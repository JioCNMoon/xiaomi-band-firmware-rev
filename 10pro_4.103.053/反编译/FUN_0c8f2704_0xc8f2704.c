// FUN_0c8f2704 @ 0xc8f2704  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f2304) */
/* WARNING: Removing unreachable block (ram,0x0c8f2420) */
/* WARNING: Removing unreachable block (ram,0x0c8f242a) */

int FUN_0c8f2704(void)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  undefined1 auStack_38 [16];
  undefined4 uStack_28;
  uint uStack_24;
  undefined4 uStack_20;
  
  iVar3 = FUN_0c54c948(0x2ccd2c64,0);
  if (iVar3 < 1) {
    if (iVar3 == 0) {
      lVar5 = 0;
    }
    else {
      uStack_28 = 0x2ce03748;
      lVar5 = 0;
      uStack_24 = iVar3;
      FUN_0ca4ef40(3,0,0x2ccd2c88,0x2ccd25dc);
    }
  }
  else {
    lVar5 = (longlong)iVar3 * 0x3c;
  }
  if (lVar5 != CONCAT44(lRam201188c8._4_4_,(int)lRam201188c8)) {
    uStack_24 = (int)lRam201188c8;
    uStack_28 = 0x2ce036dc;
    uStack_20 = (int)lVar5;
    FUN_0ca4ef40(6,0,0x2ccd2cc0,0x2ccd25dc);
    lRam201188c8 = lVar5;
    FUN_0c8f2668();
  }
  iVar3 = FUN_0c8a60b8();
  lVar5 = lRam201188c8;
  if ((((iVar3 == 0) || (cRam20118711 == '\0')) || (cRam20118712 == '\0')) || (cRam20118740 != '\0')
     ) {
LAB_0c8f2762:
    lRam201188c8._4_4_ = (undefined4)((ulonglong)lVar5 >> 0x20);
    lRam201188c8._0_4_ = (int)lVar5;
    return iVar3;
  }
  uVar4 = FUN_0c8a60d0();
  if (uVar4 < 5) {
    uStack_28 = 0x2ce03834;
    uStack_20 = 5;
    uStack_24 = uVar4;
    iVar3 = FUN_0ca4ef40(6,0,0x2ccd2cf8,0x2ccd25dc);
    lVar5 = lRam201188c8;
    goto LAB_0c8f2762;
  }
  if (cRam20118725 == '\x05') {
    lVar5 = FUN_0c8fadf4();
    lVar5 = lVar5 - CONCAT44(uRam20118728._4_4_,(undefined4)uRam20118728);
    uVar4 = (uint)lVar5;
    if ((int)((ulonglong)lVar5 >> 0x20) < (int)(uint)(uVar4 < 0x708)) {
      uStack_28 = 0x2ce037bc;
      uStack_20 = 0x708;
      uStack_24 = uVar4;
      iVar3 = FUN_0ca4ef40(6,0,0x2ccd2d24,0x2ccd25dc);
      lVar5 = lRam201188c8;
      goto LAB_0c8f2762;
    }
  }
  uStack_28 = 0x2ce036f8;
  FUN_0ca4ef40(6,0,0x2ccd2d50,0x2ccd25dc);
  iVar3 = FUN_0c8f3030();
  if (iVar3 == 0) {
    FUN_0ca4ef40(6,0,0x2ccd2a04,0x2ccd25dc,0x2ce036a0,5);
  }
  else {
    if (cRam20118740 != '\0') {
      FUN_0ca4ef40(6,0,0x2ccd2a40,0x2ccd25dc,0x2ce036a0,cRam20118740,5);
      return iVar3;
    }
    iVar2 = FUN_0c8f2c84();
    if (iVar2 != 0) {
      iVar2 = FUN_0c8f2cc4();
      if (iVar2 != 0) {
        cRam20118725 = '\x05';
        uRam20118728 = FUN_0c8fadf4();
        iVar2 = FUN_0ca46f2c(0x2ccd2690,0x2cc4f8ec);
        if (iVar2 == 0) {
LAB_0c8f23b8:
          iVar2 = FUN_0ca46f2c(0x2ccd2690,0x2cc4f8ec);
          if (iVar2 != 0) {
            func_0x0c596e18(auStack_38,0,0x20);
            FUN_0ca475c8(auStack_38,0x20,iVar2);
            FUN_0ca47014(iVar2);
            iVar2 = func_0x0c597140(auStack_38,0x2ccd26f0);
            if (iVar2 == 0) {
              cRam20118740 = '\x02';
              FUN_0c8f2018();
              lVar5 = lRam201188c8;
              uVar1 = uRam20118728;
              goto LAB_0c8f22ec;
            }
          }
          iVar2 = FUN_0c8f2a38();
          if (iVar2 == 0) {
            cRam20118740 = '\x01';
            iVar2 = FUN_0c8f29a8();
            if (iVar2 == 0) {
              cRam20118740 = '\0';
            }
            else {
              iVar2 = FUN_0c8fabac(100,0x2000,0x2ccd2afc,0xc8f1ff1,0);
              lVar5 = lRam201188c8;
              uVar1 = uRam20118728;
              if (iVar2 == 0) goto LAB_0c8f22ec;
              FUN_0ca4ef40(3,0,0x2ccd2b08,0x2ccd25dc,0x2ce036a0);
              cRam20118740 = '\0';
            }
            goto LAB_0c8f22ea;
          }
          FUN_0ca4ef40(6,0,0x2ccd2ac0,0x2ccd25dc,0x2ce036a0);
        }
        else {
          func_0x0c596e18(auStack_38,0,0x20);
          FUN_0ca475c8(auStack_38,0x20,iVar2);
          FUN_0ca47014(iVar2);
          iVar2 = func_0x0c597140(auStack_38,0x2ccd26f0);
          if (iVar2 == 0) goto LAB_0c8f23b8;
        }
        cRam20118740 = '\x01';
        iVar2 = FUN_0c8fabac(100,0x2000,0x2ccd2a84,0xc8f18d9,0);
        lVar5 = lRam201188c8;
        uVar1 = uRam20118728;
        if (iVar2 == 0) goto LAB_0c8f22ec;
        FUN_0ca4ef40(3,0,0x2ccd2a90,0x2ccd25dc,0x2ce035d8);
        cRam20118740 = '\0';
      }
    }
  }
LAB_0c8f22ea:
  iVar3 = 0;
  lVar5 = lRam201188c8;
  uVar1 = uRam20118728;
LAB_0c8f22ec:
  uRam20118728._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam20118728._0_4_ = (undefined4)uVar1;
  lRam201188c8._4_4_ = (undefined4)((ulonglong)lVar5 >> 0x20);
  lRam201188c8._0_4_ = (int)lVar5;
  return iVar3;
}


