// FUN_0c197b72 @ 0xc197b72  (thumb)

undefined4 FUN_0c197b72(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 4);
  if ((((*(ushort *)(piVar2[0x13] + 8) - 1 < 3) || (*(ushort *)(piVar2[0x13] + 8) == 6)) &&
      (*piVar2 + 100U < *(uint *)(piVar2[0x15] + 0x34))) && (*(char *)(param_1 + 8) == '\0')) {
    *(undefined1 *)(piVar2 + 0x17) = 0;
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x68) =
         *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x54) + 0x34);
    *(undefined1 *)(param_1 + 8) = 1;
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


