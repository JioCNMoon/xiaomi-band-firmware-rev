// FUN_0c3e5748 @ 0xc3e5748  (thumb)

void FUN_0c3e5748(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0c3e5658(param_2,0xffffffff,param_3,param_4,param_4);
  iVar2 = *(int *)(param_1 + 0xc);
  if (*(int *)(iVar2 + 4) != -2) {
    FUN_0c0ffcbc(param_2,0xfff0b9d8);
  }
  *(undefined4 *)(iVar2 + 4) = uVar1;
  return;
}


