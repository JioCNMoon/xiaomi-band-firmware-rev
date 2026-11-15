//  @ 0xc3869c6  (thumb)

void FUN_0c3869c6(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c38ed44(param_2);
  if (iVar1 == 0) {
    iVar1 = func_0x0c38fb80(param_2);
    if (iVar1 == 0) {
      iVar2 = func_0x0c38f1c4(param_1,param_2);
      *(int *)(param_1 + 0xbc) = iVar2;
      iVar1 = *(int *)(param_1 + 100);
      if ((*(int *)(param_1 + 100) <= iVar2) &&
         (iVar1 = *(int *)(param_1 + 0x6c), iVar2 <= *(int *)(param_1 + 0x6c))) {
        iVar1 = iVar2;
      }
      func_0x0c1b916c(*(undefined4 *)(param_1 + 0x14),(int)(short)iVar1);
      func_0x0c38e5a6(param_1,0x42,iVar2,0);
      uVar3 = 0;
    }
    else {
      iVar2 = func_0x0c065b16(param_2);
      func_0x0c38e5a6(param_1,0x42,iVar2,1);
      uVar3 = 1;
    }
  }
  else {
    uVar3 = 2;
    iVar2 = 0;
  }
  func_0x0c469070(param_1 + 0x224,0x42,iVar2,uVar3);
  return;
}


