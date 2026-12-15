// FUN_0c8f2230 @ 0xc8f2230  (thumb)

void FUN_0c8f2230(undefined4 param_1,int param_2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_a0 [32];
  undefined1 auStack_80 [8];
  uint uStack_78;
  int iStack_60;
  int iStack_5c;
  undefined4 uStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined *puStack_1c;
  undefined4 uStack_18;
  
  if (param_2 == 0xc9) {
    if (cRam20118740 != '\x01') {
      return;
    }
  }
  else {
    if (param_2 != 200) {
      uStack_18 = 0x2ce035bc;
      FUN_0ca4ef40(4,0,0x2ccd29b8,0x2ccd25dc);
      if (cRam20118740 != '\x02') {
        cRam20118740 = '\0';
      }
      if (uRam20118718._4_4_ != 0 || uRam20118718._4_4_ < (5 < (uint)uRam20118718)) {
        FUN_0c8edbd8();
        uRam20118718._0_4_ = 0;
        uRam20118718._4_4_ = 0;
      }
      iStack_24 = iRam201188cc;
      iVar6 = iRam201188c8;
      if (iRam201188cc < (int)(uint)(iRam201188c8 == 0)) {
        iVar6 = 0xa8c0;
        iStack_24 = 0;
      }
      uStack_20 = 0;
      puStack_1c = &UNK_0c8f2831;
      uStack_18 = 0;
      iStack_28 = iVar6;
      uRam20118718 = FUN_0c8ed49c(&iStack_28);
      uVar5 = (uint)((ulonglong)uRam20118718 >> 0x20);
      if (uVar5 != 0 || uVar5 < (5 < (uint)uRam20118718)) {
        uStack_30 = 0x2ce038e0;
        iStack_2c = iVar6;
        FUN_0ca4ef40(6,0,0x2ccd2c34,0x2ccd25dc);
        return;
      }
      uStack_30 = 0x2ce038e0;
      FUN_0ca4ef40(3,0,0x2ccd2c08,0x2ccd25dc);
      return;
    }
    uStack_18 = 0x2ce035bc;
    FUN_0ca4ef40(6,0,0x2ccd29d8,0x2ccd25dc);
    if (cRam20118740 == '\x02') {
      return;
    }
  }
  cRam20118740 = 2;
  iVar6 = FUN_0ca3e3b0(0x2ccd27a4);
  if (iVar6 == 0) {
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
    iVar6 = FUN_0ca29d0c(0x201187bc,auStack_80);
    if (((iVar6 != 0) || ((uStack_78 & 0xf000) != 0x8000)) ||
       (iStack_5c < (int)(uint)(iStack_60 == 0))) {
      iVar6 = FUN_0ca46f2c(0x2ccd2690,0x2cc4f8ec);
      if (iVar6 == 0) {
        cRam20118740 = 1;
        return;
      }
      func_0x0c596e18(auStack_a0,0,0x20);
      FUN_0ca475c8(auStack_a0,0x20,iVar6);
      FUN_0ca47014(iVar6);
      iVar6 = func_0x0c597140(auStack_a0,0x2ccd26f0);
      if (iVar6 != 0) {
        cRam20118740 = 1;
        return;
      }
      cRam20118740 = 0;
      FUN_0ca46c70(0x2ccd2690);
      FUN_0ca4ef40(6,0,0x2ccd298c,0x2ccd25dc,0x2ce035f0);
      uRam20118730 = FUN_0c8fadf4();
      cRam20118724 = '\0';
      iVar6 = ps_record_2(1,0x44);
      uVar2 = uRam20118714;
      if (iVar6 == 0) {
        FUN_0c8f2668();
        uVar1 = uRam20118730;
      }
      else {
        *(undefined1 *)(iVar6 + 0x40) = 1;
        iVar4 = FUN_0c27e734(uVar2,iVar6,&UNK_0c8f2df5,0xc8f17f1);
        uVar1 = uRam20118730;
        if (iVar4 != 0) {
          FUN_0ca57f88(iVar6);
          FUN_0c8f2668();
          uVar1 = uRam20118730;
        }
      }
      goto LAB_0c8f2104;
    }
    FUN_0ca4ef40(6,0,0x2ccd2958,0x2ccd25dc,0x2ce03604,0x201187bc);
    iVar6 = FUN_0c8ee7a8(0x201187bc,0,0xb,1,0,0,0);
    uVar1 = CONCAT44(uRam20118730._4_4_,(undefined4)uRam20118730);
  }
  else {
    do {
      iVar4 = norflash_calib_magic_word_valid_2(iVar6);
      if (iVar4 == 0) {
        FUN_0ca3e3ec(iVar6);
        goto LAB_0c8f2052;
      }
      iVar3 = FUN_0ca4eea8(iVar4 + 1,0x2ccd27f0,8);
    } while (iVar3 != 0);
    FUN_0ca46938(0x201187bc,0x100,0x2cc2c19c,0x2ccd27a4,iVar4 + 1);
    FUN_0ca3e3ec(iVar6);
    FUN_0ca4ef40(6,0,0x2ccd2928,0x2ccd25dc,0x2ce03604,0x201187bc);
    iVar6 = FUN_0c8ee7a8(0x201187bc,0,10,1,0,0,0);
    uVar1 = CONCAT44(uRam20118730._4_4_,(undefined4)uRam20118730);
  }
  if (iVar6 != 0) {
    uVar1 = CONCAT44(uRam20118730._4_4_,(undefined4)uRam20118730);
    if (cRam20118724 == '\0') {
      cRam20118740 = 0;
      cRam20118724 = '\x01';
    }
    else {
      cRam20118740 = 0;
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


