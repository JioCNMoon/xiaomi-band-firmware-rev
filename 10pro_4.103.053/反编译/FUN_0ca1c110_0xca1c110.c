// FUN_0ca1c110 @ 0xca1c110  (thumb)

int FUN_0ca1c110(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = *(undefined4 *)(iRam200b8060 + 8);
  iVar1 = FUN_0ca67154();
  iVar1 = *(int *)(iVar1 + 8);
  if (iVar1 != 0) {
    iVar1 = FUN_0ca67154();
    iVar1 = *(int *)(iVar1 + 8) + 0x8c;
  }
  if (param_2 == 0) {
    iVar2 = -0x16;
  }
  else {
    iVar2 = FUN_0ca54d5c();
    if (iVar2 == 0) {
      iVar2 = FUN_0ca54ea0(iVar1,param_1,param_2);
      if (iVar2 == 0) {
LAB_0ca1c0f4:
        iVar3 = -0x16;
      }
      else {
        do {
          if (*(code **)(iVar2 + 0x28) == (code *)0x0) {
            FUN_0ca3dfe4(0x2ccf8b30,0x57,0);
            goto LAB_0ca1c0f4;
          }
          iVar3 = (**(code **)(iVar2 + 0x28))(uVar4,iVar2,param_1,param_2);
        } while ((iVar3 == 0) && (iVar2 = FUN_0ca54ea0(iVar1,param_1,param_2), iVar2 != 0));
      }
      FUN_0ca54d84();
      return iVar3;
    }
  }
  return iVar2;
}


