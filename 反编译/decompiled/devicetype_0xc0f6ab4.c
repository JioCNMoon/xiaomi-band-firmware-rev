/* devicetype @ 0xc0f6ab4 */

int devicetype(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int iVar2;
  int unaff_r8;
  int *unaff_r9;
  
  do {
    iVar2 = unaff_r6 + 1;
    if (unaff_r4 == 5) break;
    if (-1 < (int)(param_4 << 0x1a)) {
      iVar2 = unaff_r6 + 2;
    }
    if (unaff_r4 == 6) break;
    if (-1 < (int)(param_4 << 0x19)) {
      iVar2 = iVar2 + 1;
    }
    if (unaff_r4 == 7) break;
    if (param_4 >> 7 == 0) {
      iVar2 = iVar2 + 1;
    }
    unaff_r4 = unaff_r4 + -8;
    param_1 = (param_1 + 1U) -
              (uint)*(ushort *)(unaff_r5 + 0xc) *
              ((param_1 + 1U) / (uint)*(ushort *)(unaff_r5 + 0xc));
    if (unaff_r4 == 0) break;
    if (param_1 == 0) {
      iVar1 = func_0x0c0f1c78();
      if (iVar1 != 0) {
        return iVar1;
      }
      param_4 = (uint)*(byte *)(unaff_r5 + 0x60);
      if (unaff_r4 == 0) break;
      if (-1 < (int)(param_4 << 0x1f)) {
        iVar2 = iVar2 + 1;
      }
      param_1 = 0;
    }
    else {
      param_4 = (uint)*(byte *)(unaff_r5 + param_1 + 0x60);
      if (-1 < (int)(param_4 << 0x1f)) {
        iVar2 = iVar2 + 1;
      }
    }
    if (unaff_r4 == 1) break;
    if (-1 < (int)(param_4 << 0x1e)) {
      iVar2 = iVar2 + 1;
    }
    if (unaff_r4 == 2) break;
    if (-1 < (int)(param_4 << 0x1d)) {
      iVar2 = iVar2 + 1;
    }
    if (unaff_r4 == 3) break;
    if (-1 < (int)(param_4 << 0x1c)) {
      iVar2 = iVar2 + 1;
    }
    unaff_r6 = iVar2;
  } while (unaff_r4 != 4);
  *unaff_r9 = iVar2;
  *(int *)(unaff_r5 + 0x1c) = iVar2;
  *(byte *)(unaff_r5 + 4) = *(byte *)(unaff_r5 + 4) | 1;
  return unaff_r8;
}

