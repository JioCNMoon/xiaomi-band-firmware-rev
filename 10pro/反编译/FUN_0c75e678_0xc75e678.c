// FUN_0c75e678 @ 0xc75e678  (thumb)

void FUN_0c75e678(short *param_1)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  
  FUN_0c72af30(*piRam2013c3bc + 8,param_1);
  FUN_0c75e230(param_1);
  for (iVar3 = *(int *)*piRam2013c3bc; (iVar3 != 0 && (*(short *)(iVar3 + 0x28) != *param_1));
      iVar3 = *(int *)(iVar3 + -4)) {
  }
  for (psVar2 = (short *)((int *)*piRam2013c3bc)[2]; psVar2 != (short *)0x0;
      psVar2 = *(short **)(psVar2 + -2)) {
    if (*psVar2 == *param_1) goto LAB_0c75e6c2;
  }
  iVar1 = FUN_0c779b4c(iVar3 + 0x20,8,0);
  if (iVar1 << 0x1c < 0) {
    *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) | 0x40;
  }
  FUN_0c72af0c(iVar3);
LAB_0c75e6c2:
  FUN_0c75fb0c(iVar3,param_1,0xca,0,0);
  if (-1 < (int)((uint)*(byte *)(param_1 + 4) << 0x19)) {
    status_init(param_1 + -2);
    return;
  }
  FUN_0c72af30(*piRam2013c3bc,iVar3);
  while (iVar1 = FUN_0c7600c8(0,*(undefined2 *)(iVar3 + 0x28)), iVar1 != 0) {
    FUN_0c7601c8(iVar1,0,0,0xc3);
  }
  FUN_0c72af0c(iVar3);
  FUN_0c72af0c(iVar3 + 8);
  FUN_0c72af0c(iVar3 + 0x10);
  FUN_0c72af0c(iVar3 + 0x18);
  status_init(iVar3 + -4);
  status_init(param_1 + -2);
  return;
}


