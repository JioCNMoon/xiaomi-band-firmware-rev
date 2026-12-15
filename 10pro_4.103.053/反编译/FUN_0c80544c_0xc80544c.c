// FUN_0c80544c @ 0xc80544c  (thumb)

void FUN_0c80544c(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0c804e54(*(undefined4 *)(param_1 + 0x58),param_1);
  *(undefined4 *)(param_1 + 0x188) = param_2;
  func_0x0c596508(param_1 + 0x5c,0);
  func_0x0c596508(param_1 + 0x7c,0);
  if (*(int *)(param_1 + 0x170) == 0) {
    iVar1 = FUN_0ca58054(0x60);
    *(int *)(param_1 + 0x170) = iVar1;
    if (iVar1 != 0) {
      uVar2 = FUN_0c9012d4();
      FUN_0c2809d0(uVar2,*(undefined4 *)(param_1 + 0x170));
      **(int **)(param_1 + 0x170) = param_1;
      return;
    }
    FUN_0ca4ef40(3,0,0x2ccaacb8,0x2ccaadec,0x2cdea920);
  }
  return;
}


