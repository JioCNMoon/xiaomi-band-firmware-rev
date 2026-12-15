// FUN_0c151e1e @ 0xc151e1e  (thumb)

void FUN_0c151e1e(void)

{
  short sVar1;
  uint uVar2;
  byte *unaff_r4;
  int iVar3;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  byte *unaff_r11;
  byte *pbVar4;
  int in_lr;
  
  for (; unaff_r6 = unaff_r6 + *(int *)(unaff_r7 + 0x10), *(int *)(unaff_r7 + 0x1c) != in_lr;
      in_lr = in_lr + 1) {
    if (0 < unaff_r8) {
      iVar3 = 0;
      *(byte **)(unaff_r7 + 0x28) = unaff_r11;
      *(int *)(unaff_r7 + 0x2c) = unaff_r6;
      *(int *)(unaff_r7 + 0x20) = in_lr;
      *(byte **)(unaff_r7 + 0x24) = unaff_r4;
      pbVar4 = (byte *)(unaff_r6 + -1);
      do {
        pbVar4 = pbVar4 + 1;
        uVar2 = (uint)*pbVar4;
        if (uVar2 != 0) {
          if (uVar2 < 0xfd) {
            sVar1 = (short)(~uVar2 & 0xff);
            *unaff_r11 = (byte)((uint)*unaff_r11 * (~uVar2 & 0xff) +
                                (int)(short)(ushort)*unaff_r4 * (int)(short)(ushort)*pbVar4 >> 8);
            unaff_r11[1] = (byte)(unaff_r4[1] * uVar2 +
                                  (int)(short)(ushort)unaff_r11[1] * (int)sVar1 >> 8);
            unaff_r11[2] = (byte)(unaff_r4[2] * uVar2 +
                                  (int)(short)(ushort)unaff_r11[2] * (int)sVar1 >> 8);
          }
          else {
            *unaff_r11 = *unaff_r4;
            unaff_r11[1] = unaff_r4[1];
            unaff_r11[2] = unaff_r4[2];
          }
        }
        iVar3 = iVar3 + unaff_r9;
        unaff_r11 = unaff_r11 + unaff_r9;
        unaff_r4 = unaff_r4 + unaff_r10;
      } while (iVar3 < unaff_r8);
      unaff_r11 = *(byte **)(unaff_r7 + 0x28);
      unaff_r6 = *(int *)(unaff_r7 + 0x2c);
      in_lr = *(int *)(unaff_r7 + 0x20);
      unaff_r4 = *(byte **)(unaff_r7 + 0x24);
    }
    unaff_r11 = unaff_r11 + *(int *)(unaff_r7 + 0x18);
    unaff_r4 = unaff_r4 + *(int *)(unaff_r7 + 0x14);
  }
  return;
}


