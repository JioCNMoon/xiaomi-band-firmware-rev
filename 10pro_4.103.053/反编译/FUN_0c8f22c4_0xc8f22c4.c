// FUN_0c8f22c4 @ 0xc8f22c4  (thumb)

int FUN_0c8f22c4(int param_1,undefined4 param_2)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_38 [32];
  
  iVar2 = FUN_0c8f3030();
  if (iVar2 == 0) {
    FUN_0ca4ef40(6,0,0x2ccd2a04,0x2ccd25dc,0x2ce036a0,param_2);
  }
  else {
    if (cRam20118740 != '\0') {
      FUN_0ca4ef40(6,0,0x2ccd2a40,0x2ccd25dc,0x2ce036a0,cRam20118740,param_2);
      return iVar2;
    }
    iVar3 = FUN_0c8f2c84();
    if (iVar3 != 0) {
      iVar3 = FUN_0c8f2cc4();
      if (iVar3 != 0) {
        if ((param_1 == 0) && (cRam20118724 == '\0')) {
          iVar3 = FUN_0c8f2d84();
          if (iVar3 == 0) goto LAB_0c8f22ea;
        }
        uRam20118725 = (undefined1)param_2;
        uRam20118728 = FUN_0c8fadf4();
        iVar3 = FUN_0ca46f2c(0x2ccd2690,0x2cc4f8ec);
        if (iVar3 == 0) {
LAB_0c8f23b8:
          iVar3 = FUN_0ca46f2c(0x2ccd2690,0x2cc4f8ec);
          if (iVar3 != 0) {
            func_0x0c596e18(auStack_38,0,0x20);
            FUN_0ca475c8(auStack_38,0x20,iVar3);
            FUN_0ca47014(iVar3);
            iVar3 = func_0x0c597140(auStack_38,0x2ccd26f0);
            if (iVar3 == 0) {
              cRam20118740 = '\x02';
              FUN_0c8f2018();
              uVar1 = uRam20118728;
              goto LAB_0c8f22ec;
            }
          }
          iVar3 = FUN_0c8f2a38();
          if (iVar3 == 0) {
            cRam20118740 = '\x01';
            iVar3 = FUN_0c8f29a8();
            if (iVar3 == 0) {
              cRam20118740 = '\0';
            }
            else {
              iVar3 = FUN_0c8fabac(100,0x2000,0x2ccd2afc,0xc8f1ff1,0);
              uVar1 = uRam20118728;
              if (iVar3 == 0) goto LAB_0c8f22ec;
              FUN_0ca4ef40(3,0,0x2ccd2b08,0x2ccd25dc,0x2ce036a0);
              cRam20118740 = '\0';
            }
            goto LAB_0c8f22ea;
          }
          FUN_0ca4ef40(6,0,0x2ccd2ac0,0x2ccd25dc,0x2ce036a0);
        }
        else {
          func_0x0c596e18(auStack_38,0,0x20);
          FUN_0ca475c8(auStack_38,0x20,iVar3);
          FUN_0ca47014(iVar3);
          iVar3 = func_0x0c597140(auStack_38,0x2ccd26f0);
          if (iVar3 == 0) goto LAB_0c8f23b8;
        }
        cRam20118740 = '\x01';
        iVar3 = FUN_0c8fabac(100,0x2000,0x2ccd2a84,0xc8f18d9,0);
        uVar1 = uRam20118728;
        if (iVar3 == 0) goto LAB_0c8f22ec;
        FUN_0ca4ef40(3,0,0x2ccd2a90,0x2ccd25dc,0x2ce035d8);
        cRam20118740 = '\0';
      }
    }
  }
LAB_0c8f22ea:
  iVar2 = 0;
  uVar1 = uRam20118728;
LAB_0c8f22ec:
  uRam20118728._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam20118728._0_4_ = (undefined4)uVar1;
  return iVar2;
}


