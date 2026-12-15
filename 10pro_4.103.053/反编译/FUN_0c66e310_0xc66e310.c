// FUN_0c66e310 @ 0xc66e310  (thumb)

void FUN_0c66e310(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    iVar2 = *(int *)(param_1 + 0xc);
    if (iVar2 != 0) {
      uVar1 = func_0x0c595db0(param_2);
      *(undefined4 *)(iVar2 + 0xc) = uVar1;
    }
    return;
  }
  return;
}


