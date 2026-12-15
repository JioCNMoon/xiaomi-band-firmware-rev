// FUN_0c9a0ae4 @ 0xc9a0ae4  (thumb)

void FUN_0c9a0ae4(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  byte abStack_1c [4];
  
  abStack_1c[0] = 1;
  abStack_1c[1] = 2;
  abStack_1c[2] = 4;
  abStack_1c[3] = 0x10;
  if (param_1 != 1) {
    *param_2 = 0;
    return;
  }
  puVar4 = (undefined1 *)((int)param_2 + -1);
  pbVar5 = abStack_1c;
  do {
    puVar4 = puVar4 + 1;
    *puVar4 = 0;
    uVar1 = (uint)bRam2011eb47;
    if (uVar1 != 0) {
      iVar2 = 0;
      iVar3 = (uVar1 - 1) * 0x3c + 0x2011e9c8;
      do {
        iVar2 = iVar2 + 1;
        if ((*(char *)(iVar3 + 0x55) == '\0') &&
           ((*(ushort *)(iVar3 + 0x3c) & (ushort)*pbVar5) != 0)) {
          *puVar4 = *(undefined1 *)(iVar3 + 0x54);
          uVar1 = (uint)bRam2011eb47;
        }
        iVar3 = iVar3 + -0x3c;
      } while (iVar2 < (int)uVar1);
    }
    pbVar5 = pbVar5 + 1;
  } while (puVar4 != (undefined1 *)((int)param_2 + 3));
  return;
}


