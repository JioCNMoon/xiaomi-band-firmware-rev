// FUN_0c07bb10 @ 0xc07bb10  (thumb)

void FUN_0c07bb10(int param_1)

{
  int iVar1;
  
  if ((-1 < *(int *)(param_1 + 0x460)) && (*(int *)(param_1 + 0x460) != 1)) {
    FUN_0c2fdba4();
  }
  iVar1 = *(int *)(param_1 + 0x464);
  if (((-1 < iVar1) && (iVar1 != 2)) && (iVar1 != *(int *)(param_1 + 0x460))) {
    FUN_0c2fdba4();
  }
  *(undefined4 *)(param_1 + 0x464) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x460) = 0xffffffff;
  return;
}


