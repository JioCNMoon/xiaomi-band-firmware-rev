// FUN_0c0414ee @ 0xc0414ee  (thumb)

undefined4 FUN_0c0414ee(int param_1,int *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == 0) {
    uVar1 = 1;
  }
  else {
    iVar2 = *param_2 + 1;
    *param_2 = iVar2;
    if (iVar2 == *(int *)(param_1 + 0x10)) {
      iVar2 = 0;
    }
    *param_2 = iVar2;
    uVar1 = 0;
    *param_3 = *(undefined4 *)(*(int *)(param_1 + 0xc) + iVar2 * 4);
  }
  return uVar1;
}


