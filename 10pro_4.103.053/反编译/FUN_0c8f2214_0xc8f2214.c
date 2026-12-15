// FUN_0c8f2214 @ 0xc8f2214  (thumb)

void FUN_0c8f2214(void)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_a0 [32];
  undefined1 auStack_80 [8];
  uint uStack_78;
  int iStack_60;
  int iStack_5c;
  
  uRam201188c0 = 0;
  uRam201188c4 = 0;
  iVar3 = FUN_0ca3e3b0(0x2ccd27a4);
  if (iVar3 == 0) {
LAB_0c8f2052:
    uRam201187bc = uRam2ccd28ac;
    uRam201187c0 = uRam2ccd28b0;
    uRam201187c4 = uRam2ccd28b4;
    uRam201187c8 = uRam2ccd28b8;
    uRam201187cc = uRam2ccd28bc;
    uRam201187d0 = uRam2ccd28c0;
    uRam201187d4 = uRam2ccd28c4;
    uRam201187d8 = uRam2ccd28c8;
    uRam201187dc = uRam2ccd28cc;
    uRam201187e0 = uRam2ccd28d0;
    uRam201187e4 = uRam2ccd28d4;
    uRam201187e8 = uRam2ccd28d8;
    iVar3 = FUN_0ca29d0c(0x201187bc,auStack_80);
    if (((iVar3 != 0) || ((uStack_78 & 0xf000) != 0x8000)) ||
       (iStack_5c < (int)(uint)(iStack_60 == 0))) {
      iVar3 = FUN_0ca46f2c(0x2ccd2690,0x2cc4f8ec);
      if (iVar3 == 0) {
        uRam20118740 = 1;
        return;
      }
      func_0x0c596e18(auStack_a0,0,0x20);
      FUN_0ca475c8(auStack_a0,0x20,iVar3);
      FUN_0ca47014(iVar3);
      iVar3 = func_0x0c597140(auStack_a0,0x2ccd26f0);
      if (iVar3 != 0) {
        uRam20118740 = 1;
        return;
      }
      uRam20118740 = 0;
      FUN_0ca46c70(0x2ccd2690);
      FUN_0ca4ef40(6,0,0x2ccd298c,0x2ccd25dc,0x2ce035f0);
      uRam20118730 = FUN_0c8fadf4();
      cRam20118724 = '\0';
      iVar3 = ps_record_2(1,0x44);
      uVar2 = uRam20118714;
      if (iVar3 == 0) {
        FUN_0c8f2668();
        uVar1 = uRam20118730;
      }
      else {
        *(undefined1 *)(iVar3 + 0x40) = 1;
        iVar5 = FUN_0c27e734(uVar2,iVar3,&UNK_0c8f2df5,0xc8f17f1);
        uVar1 = uRam20118730;
        if (iVar5 != 0) {
          FUN_0ca57f88(iVar3);
          FUN_0c8f2668();
          uVar1 = uRam20118730;
        }
      }
      goto LAB_0c8f2104;
    }
    FUN_0ca4ef40(6,0,0x2ccd2958,0x2ccd25dc,0x2ce03604,0x201187bc);
    iVar3 = FUN_0c8ee7a8(0x201187bc,0,0xb,1,0,0,0);
    uVar1 = CONCAT44(uRam20118730._4_4_,(undefined4)uRam20118730);
  }
  else {
    do {
      iVar5 = norflash_calib_magic_word_valid_2(iVar3);
      if (iVar5 == 0) {
        FUN_0ca3e3ec(iVar3);
        goto LAB_0c8f2052;
      }
      iVar4 = FUN_0ca4eea8(iVar5 + 1,0x2ccd27f0,8);
    } while (iVar4 != 0);
    FUN_0ca46938(0x201187bc,0x100,0x2cc2c19c,0x2ccd27a4,iVar5 + 1);
    FUN_0ca3e3ec(iVar3);
    FUN_0ca4ef40(6,0,0x2ccd2928,0x2ccd25dc,0x2ce03604,0x201187bc);
    iVar3 = FUN_0c8ee7a8(0x201187bc,0,10,1,0,0,0);
    uVar1 = CONCAT44(uRam20118730._4_4_,(undefined4)uRam20118730);
  }
  if (iVar3 != 0) {
    uVar1 = CONCAT44(uRam20118730._4_4_,(undefined4)uRam20118730);
    if (cRam20118724 == '\0') {
      uRam20118740 = 0;
      cRam20118724 = '\x01';
    }
    else {
      uRam20118740 = 0;
      cRam20118724 = '\0';
      FUN_0c8f2668();
      uVar1 = CONCAT44(uRam20118730._4_4_,(undefined4)uRam20118730);
    }
  }
LAB_0c8f2104:
  uRam20118730._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam20118730._0_4_ = (undefined4)uVar1;
  return;
}


