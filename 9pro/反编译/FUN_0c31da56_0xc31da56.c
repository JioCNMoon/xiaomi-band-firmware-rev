//  @ 0xc31da56  (thumb)

void FUN_0c31da56(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 != 0) && (iVar1 = func_0x0c317350(*(undefined2 *)(param_3 + 0x6c)), iVar1 != 0)) {
    if (*(short *)(param_3 + 0x72) == 0) {
      *(undefined2 *)(iVar1 + 0x1e) = *(undefined2 *)(param_3 + 0x48);
      *(undefined2 *)(iVar1 + 0x20) = *(undefined2 *)(param_3 + 0x1c);
      *(byte *)(iVar1 + 0x2a) = *(byte *)(iVar1 + 0x2a) | 1;
      if (*(int *)(iVar1 + 0x14) != 0) {
        refreshPage();
      }
      iVar2 = func_0x0c071170(8);
      func_0x0c4349f0(iVar2,iVar1 + 0x24,6);
      *(undefined2 *)(iVar2 + 6) = *(undefined2 *)(param_3 + 0x6c);
      func_0x0c31771c(*(undefined4 *)(iVar1 + 0x14),*(undefined4 *)(iVar1 + 0x18),5,iVar2);
    }
    else {
      FUN_0c31d9b4();
    }
  }
  func_0x0c070790(param_3);
  return;
}


