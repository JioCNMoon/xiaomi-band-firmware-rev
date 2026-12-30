// FUN_0c307a14 @ 0xc307a14  (thumb)

void FUN_0c307a14(int param_1)

{
  byte *pbVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 * 8 + 0x200d4b24) + -1;
  *(int *)(param_1 * 8 + 0x200d4b24) = iVar2;
  if (iVar2 < 1) {
    pbVar1 = *(byte **)(param_1 * 8 + 0x200d4b28);
    pbVar1[0x74] = 0;
    pbVar1[0x75] = 0;
    pbVar1[0x76] = 0;
    pbVar1[0x77] = 0;
    *(undefined4 *)(param_1 * 8 + 0x200d4b28) = 0;
    if ((int)((uint)*pbVar1 << 0x1d) < 0) {
      FUN_0c46e854();
    }
    *(undefined4 *)(param_1 * 8 + 0x200d4b24) = 0;
  }
  return;
}


