// FUN_0c09119a @ 0xc09119a  (thumb)

undefined4 FUN_0c09119a(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  
  if (*(int *)(param_1 + 0x2c) << 0x1d < 0) {
    iVar2 = *(int *)(param_1 + 0x34);
    **(int **)(param_1 + 0x38) = iVar2;
    *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(param_1 + 0x38);
    uVar3 = *(uint *)(param_1 + 0x2c);
    if ((int)(uVar3 << 0x1d) < 0) {
      uVar1 = uVar3 & 0xfffffffb;
      iVar2 = uVar3 << 0x1c;
      bVar4 = iVar2 < 0;
      *(uint *)(param_1 + 0x2c) = uVar1;
      if (bVar4) {
        uVar1 = *(uint *)(param_1 + 4);
        iVar2 = *(int *)(uVar1 + 4) + -1;
      }
      if (bVar4) {
        *(int *)(uVar1 + 4) = iVar2;
      }
    }
  }
  return 0;
}


