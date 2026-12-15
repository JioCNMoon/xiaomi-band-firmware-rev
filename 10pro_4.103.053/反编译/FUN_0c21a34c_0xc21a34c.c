// FUN_0c21a34c @ 0xc21a34c  (thumb)

undefined8 FUN_0c21a34c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x10);
  if (0xfffffff4 < *(uint *)(iVar2 + 0x84)) {
    iVar1 = **(int **)(iVar2 + 0x80) + -1;
    **(int **)(iVar2 + 0x80) = iVar1;
    if (iVar1 < 1) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
      *(undefined4 *)(iVar2 + 0x80) = param_3;
      *(undefined4 *)(iVar2 + 0x84) = param_4;
      return 0x600000000;
    }
  }
  *(undefined4 *)(iVar2 + 0x80) = param_3;
  *(undefined4 *)(iVar2 + 0x84) = param_4;
  return 0x600000000;
}


