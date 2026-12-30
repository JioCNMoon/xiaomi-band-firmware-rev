// FUN_0c2a1868 @ 0xc2a1868  (thumb)

undefined4 FUN_0c2a1868(int param_1)

{
  longlong lVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = *(int **)(param_1 + 8);
  iVar4 = *piVar3;
  if (*(char *)(iVar4 + 0x2dc) == '\0') {
    *(undefined1 *)(piVar3 + 0x1c) = 0;
    piVar3[0xc] = piVar3[3];
    piVar3[0xd] = piVar3[4];
    piVar3[0xe] = piVar3[5];
    piVar3[0xf] = piVar3[6];
    piVar3[0x10] = piVar3[7];
    piVar3[0x11] = piVar3[8];
    piVar3[0x12] = piVar3[9];
    if (((short)piVar3[0xc] != 0) && (*(short *)((int)piVar3 + 0x32) != 0)) {
      if ((int)((uint)*(ushort *)(iVar4 + 0xb0) << 0x1c) < 0) {
        iVar2 = piVar3[0xe];
        lVar1 = (longlong)iVar2 * (longlong)(int)*(short *)(iVar4 + 0x46);
        lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
        piVar3[0xf] = ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000) + 0x20 &
                      0xffffffc0;
        lVar1 = (longlong)iVar2 * (longlong)(int)*(short *)(iVar4 + 0x48);
        lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
        piVar3[0x10] = ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000) + 0x20 &
                       0xffffffc0;
        lVar1 = (longlong)iVar2 * (longlong)(int)*(short *)(iVar4 + 0x4a);
        lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
        piVar3[0x11] = ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000) + 0x20 &
                       0xffffffc0;
      }
      *(undefined1 *)(piVar3 + 0x1c) = 1;
    }
  }
  return 0;
}


