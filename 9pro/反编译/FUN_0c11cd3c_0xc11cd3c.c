// FUN_0c11cd3c @ 0xc11cd3c  (thumb)

void FUN_0c11cd3c(int *param_1)

{
  ushort uVar1;
  uint uVar2;
  byte abStack_20 [4];
  int iStack_1c;
  
  if (*param_1 != 0) {
    while( true ) {
      if ((param_1[4] == 0) ||
         ((((uVar2 = (uint)*(ushort *)(param_1[4] + 6), (int)(uVar2 << 0x1f) < 0 &&
            (-1 < (int)(uVar2 << 0x1c))) &&
           (*(char *)((int)param_1 + 0x1f) != '\0' || cRam200bc879 != '\0')) ||
          (iStack_1c = FUN_0c10e6cc(param_1 + 4), iStack_1c == 0)))) break;
      *(short *)(iStack_1c + 4) = *(short *)(iStack_1c + 4) + 3;
      *(short *)(iStack_1c + 2) = *(short *)(iStack_1c + 2) + -3;
      if (*(short *)(iStack_1c + 6) == 0) {
        cRam200bc879 = '\x01';
        abStack_20[0] = 0;
      }
      else {
        abStack_20[0] = 0xe5;
      }
      if (((*(char *)((int)param_1 + 0x1f) == '\0') && (*(byte *)((int)param_1 + 0x1e) - 1 < 3)) &&
         (((param_1[7] & 0xffff00U) != 0x28000 || (*(char *)((int)param_1 + 0x23) != '\x01')))) {
        uVar1 = *(short *)(iStack_1c + 2) - 1;
        *(ushort *)(iStack_1c + 2) = uVar1;
        abStack_20[0] = *(byte *)(iStack_1c + (uint)uVar1 + (uint)*(ushort *)(iStack_1c + 4) + 8);
        if (((cRam200bc940 == ' ') && ((param_1[7] & 0xffff00U) == 0x20100)) &&
           (abStack_20[0] - 0x11 < 7)) {
          abStack_20[0] = 0;
        }
      }
      (*(code *)*param_1)(*(undefined1 *)((int)param_1 + 0x1f),0x6003,abStack_20);
    }
  }
  return;
}


