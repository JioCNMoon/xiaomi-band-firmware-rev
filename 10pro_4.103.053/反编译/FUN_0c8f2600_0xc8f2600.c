// FUN_0c8f2600 @ 0xc8f2600  (thumb)

int FUN_0c8f2600(int param_1)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined1 auStack_38 [32];
  undefined4 uStack_18;
  uint uStack_14;
  
  if ((((param_1 == 0) || (pcVar4 = *(char **)(param_1 + 0x114), pcVar4 == (char *)0x0)) ||
      (*(int *)(param_1 + 0x118) < 0x48)) || (*pcVar4 != '\x01')) {
    return param_1;
  }
  uStack_14 = (uint)(byte)pcVar4[4];
  if (uStack_14 != 0) {
    uStack_14 = 1;
  }
  uStack_18 = 0x2ce0370c;
  cRam20118738 = (char)uStack_14;
  iVar3 = FUN_0ca4ef40(6,0,0x2ccd2be8,0x2ccd25dc);
  if (cRam20118738 == '\0') {
    return iVar3;
  }
  iVar3 = FUN_0c8f3030();
  if (iVar3 == 0) {
    FUN_0ca4ef40(6,0,0x2ccd2a04,0x2ccd25dc,0x2ce036a0,4);
  }
  else {
    if (cRam20118740 != '\0') {
      FUN_0ca4ef40(6,0,0x2ccd2a40,0x2ccd25dc,0x2ce036a0,cRam20118740,4);
      return iVar3;
    }
    iVar2 = FUN_0c8f2c84();
    if (iVar2 != 0) {
      iVar2 = FUN_0c8f2cc4();
      if (iVar2 != 0) {
        if (cRam20118724 == '\0') {
          iVar2 = FUN_0c8f2d84();
          if (iVar2 == 0) goto LAB_0c8f22ea;
        }
        uRam20118725 = 4;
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
        uVar1 = uRam20118728;
        if (iVar2 == 0) goto LAB_0c8f22ec;
        FUN_0ca4ef40(3,0,0x2ccd2a90,0x2ccd25dc,0x2ce035d8);
        cRam20118740 = '\0';
      }
    }
  }
LAB_0c8f22ea:
  iVar3 = 0;
  uVar1 = uRam20118728;
LAB_0c8f22ec:
  uRam20118728._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam20118728._0_4_ = (undefined4)uVar1;
  return iVar3;
}


