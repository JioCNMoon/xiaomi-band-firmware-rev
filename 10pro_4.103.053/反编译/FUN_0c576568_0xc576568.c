// FUN_0c576568 @ 0xc576568  (thumb)

void FUN_0c576568(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0xf) == '\0') {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc32a28,0x2cc32d6c,param_2);
  iVar1 = *(int *)(param_1 + 0x40);
  if (((iVar1 == 0) || (*(int *)(iVar1 + 8) == 0)) || (*(int *)(iVar1 + 0x14) == 0)) {
    FUN_0ca4ef40(4,0,0x2cc32fc4,0x2cc32d6c,param_2);
  }
  else {
    FUN_0c5700d4(param_1,param_1 + 0x18);
    iVar1 = FUN_0c576410(param_1);
    if ((iVar1 != 0) && (-1 < *(int *)(param_1 + 0x10))) {
      FUN_0c287554(*(int *)(param_1 + 0x10),param_1 + 0x78,uRam2ce06868);
    }
  }
  *(undefined1 *)(param_1 + 0xf) = 0;
  return;
}


