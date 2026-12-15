// FUN_0ca2fb28 @ 0xca2fb28  (thumb)

void FUN_0ca2fb28(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined1 *apuStack_24 [2];
  
  if (-1 < (int)((uint)*(byte *)(param_2 + 3) << 0x1d)) {
    *(byte *)(param_2 + 3) = *(byte *)(param_2 + 3) | 4;
    *(undefined4 *)(param_1 + 0xd88) = 1;
    uVar3 = (((uint)*(byte *)(param_2 + 3) << 0x1a) >> 0x1d) + 1 & 7;
    bVar1 = *(byte *)(param_2 + 3) & 199 | (byte)(uVar3 << 3);
    *(byte *)(param_2 + 3) = bVar1;
    if (3 < uVar3) {
      *(byte *)(param_2 + 3) = bVar1 | 1;
      if (0xfffffff < uRam200ee68c) {
        iVar2 = FUN_0ca4efc4();
        if (iVar2 != 0) {
          apuStack_24[0] = &stack0xfffffffc;
          FUN_0c9fbb04(6,0,0x2ccfa814,apuStack_24);
        }
        return;
      }
    }
  }
  return;
}


