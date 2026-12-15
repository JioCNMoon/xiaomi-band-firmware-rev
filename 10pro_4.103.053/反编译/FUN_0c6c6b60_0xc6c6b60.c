// FUN_0c6c6b60 @ 0xc6c6b60  (thumb)

int FUN_0c6c6b60(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1 + 0x1c;
  if (param_2 == 0) {
    return iVar2;
  }
  for (iVar1 = func_0x0c597308(iVar2); iVar1 != 0; iVar1 = func_0x0c597628(iVar2,iVar1)) {
    while (*(int *)(iVar1 + 4) == 0) {
      iVar1 = func_0x0c597628(iVar2,iVar1);
      if (iVar1 == 0) goto LAB_0c6c6b9c;
    }
    func_0x0c596b38();
    *(undefined4 *)(iVar1 + 4) = 0;
  }
LAB_0c6c6b9c:
  func_0x0c596ba8(iVar2,0);
  FUN_0c6c6730(param_1,param_1 + 4,0);
  FUN_0c6c6730(param_1,param_1 + 4,1);
  return iVar2;
}


