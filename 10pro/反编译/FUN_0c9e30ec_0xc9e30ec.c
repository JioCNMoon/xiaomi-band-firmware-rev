// FUN_0c9e30ec @ 0xc9e30ec  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c9e30ec(int param_1,undefined4 param_2)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_38 [32];
  
  iVar2 = FUN_0c9e3d90();
  if (iVar2 == 0) {
    FUN_0c130d20(6,0x2ccb833c,0x2ccb7f08,0x2cdc0784,param_2);
  }
  else {
    if (cRam20140880 != '\0') {
      FUN_0c130d20(6,0x2ccb8378,0x2ccb7f08,0x2cdc0784,cRam20140880,param_2);
      return iVar2;
    }
    iVar3 = FUN_0c9e3a14();
    if (iVar3 != 0) {
      iVar3 = FUN_0c9e3a50();
      if (iVar3 != 0) {
        if ((param_1 == 0) && (cRam20140864 == '\0')) {
          iVar3 = FUN_0c9e3b08();
          if (iVar3 == 0) goto LAB_0c9e3112;
        }
        uRam20140865 = (undefined1)param_2;
        uRam20140868 = FUN_0c9e4aec();
        iVar3 = aKz(_FUN_0c9e3270,0x2cc97100);
        if (iVar3 == 0) {
LAB_0c9e31d2:
          iVar3 = aKz(_FUN_0c9e3270,0x2cc97100);
          if (iVar3 != 0) {
            func_0x0ca00c08(auStack_38,0,0x20);
            FUN_0c12b410(auStack_38,0x20,iVar3);
            FUN_0c12aea0(iVar3);
            iVar3 = func_0x0ca00a48(auStack_38,0x2ccb7ff0);
            if (iVar3 == 0) {
              cRam20140880 = '\x02';
              FUN_0c9e2e74();
              uVar1 = uRam20140868;
              goto LAB_0c9e3114;
            }
          }
          iVar3 = FUN_0c9e37e0();
          if (iVar3 == 0) {
            cRam20140880 = '\x01';
            iVar3 = FUN_0c9e3758();
            if (iVar3 == 0) {
              cRam20140880 = '\0';
            }
            else {
              iVar3 = FUN_0c9e48b0(100,0x2000,0x2ccb8434,&UNK_0caa2e4d,0);
              uVar1 = uRam20140868;
              if (iVar3 == 0) goto LAB_0c9e3114;
              FUN_0c130d20(3,0x2ccb8440,0x2ccb7f08,0x2cdc0784);
              cRam20140880 = '\0';
            }
            goto LAB_0c9e3112;
          }
          FUN_0c130d20(6,0x2ccb83f8,0x2ccb7f08,0x2cdc0784);
        }
        else {
          func_0x0ca00c08(auStack_38,0,0x20);
          FUN_0c12b410(auStack_38,0x20,iVar3);
          FUN_0c12aea0(iVar3);
          iVar3 = func_0x0ca00a48(auStack_38,0x2ccb7ff0);
          if (iVar3 == 0) goto LAB_0c9e31d2;
        }
        cRam20140880 = '\x01';
        iVar3 = FUN_0c9e48b0(100,0x2000,0x2ccb83bc,&UNK_0caa2769,0);
        uVar1 = uRam20140868;
        if (iVar3 == 0) goto LAB_0c9e3114;
        FUN_0c130d20(3,0x2ccb83c8,0x2ccb7f08,0x2cdc06bc);
        cRam20140880 = '\0';
      }
    }
  }
LAB_0c9e3112:
  iVar2 = 0;
  uVar1 = uRam20140868;
LAB_0c9e3114:
  uRam20140868._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam20140868._0_4_ = (undefined4)uVar1;
  return iVar2;
}


