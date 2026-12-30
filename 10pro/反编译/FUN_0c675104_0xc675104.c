// FUN_0c675104 @ 0xc675104  (thumb)

undefined4 FUN_0c675104(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  iVar2 = param_1 + 0x1c;
  func_0x0c4c7f10(iVar2,param_2 + -0x39);
  uStack_28 = 0x16;
  uStack_24 = 0xc;
  uStack_20 = 0;
  if (*(char *)(param_1 + 0x4e) == '\0') {
    iVar1 = FUN_0c107084(iVar2,0x407,0x1b6,&uStack_28);
  }
  else {
    iVar1 = FUN_0c107084(iVar2,0x403,&uStack_28);
  }
  *(int *)(param_1 + 0x18) = iVar1;
  if (-1 < iVar1) {
    iVar1 = FUN_0c12a288(param_1,0);
    if (iVar1 == 0) {
      uVar3 = FUN_0c12a288(param_1 + 0xc,0,1);
      if ((int)uVar3 == 0) {
        iVar1 = FUN_0c12a288(0x20128b24,0);
        if (iVar1 == 0) {
          return 0;
        }
        Bd_BB(param_1);
        Bd_BB(param_1 + 0xc);
        FUN_0c1071d4(iVar2);
      }
      else {
        Bd_BB(param_1,(int)((ulonglong)uVar3 >> 0x20),(int)uVar3);
        FUN_0c1071d4(iVar2);
      }
    }
    else {
      FUN_0c1071d4(iVar2,iVar1);
    }
  }
  return 0xffffffff;
}


