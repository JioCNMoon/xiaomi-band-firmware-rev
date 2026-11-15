//  @ 0xc1e80b0  (thumb)

void FUN_0c1e80b0(void)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  ushort *unaff_r4;
  int unaff_r5;
  int *unaff_r7;
  char in_ZR;
  
  if (in_ZR == '\0') {
    iVar5 = func_0x0c1c1780();
    if (iVar5 == 2) {
      FUN_0c1d9f40();
      iVar5 = (unaff_r4[2] + 1) - (uint)*unaff_r4;
      sVar3 = (*unaff_r4 - (short)*unaff_r7 / 2) +
              (short)((int)(short)iVar5 - (iVar5 * 0x10000 >> 0x1f) >> 1);
      *(short *)(unaff_r7 + 3) = sVar3;
      *(short *)(unaff_r7 + 4) = sVar3 + (short)*unaff_r7 + -1;
      iVar5 = (unaff_r4[3] + 1) - (uint)unaff_r4[1];
      sVar3 = (unaff_r4[1] - *(short *)((int)unaff_r7 + 2) / 2) +
              (short)((int)(short)iVar5 - (iVar5 * 0x10000 >> 0x1f) >> 1);
      *(short *)((int)unaff_r7 + 0xe) = sVar3;
      *(short *)((int)unaff_r7 + 0x12) = sVar3 + *(short *)((int)unaff_r7 + 2) + -1;
      func_0x0c1c3e1c(unaff_r7 + 5);
      unaff_r7[6] = *(int *)(unaff_r5 + 0x20);
      unaff_r7[9] = *(int *)(unaff_r5 + 0x24);
      *(undefined1 *)(unaff_r7 + 0xe) = *(undefined1 *)(unaff_r5 + 0x28);
      func_0x0c1c5d14();
    }
    else {
      iVar5 = func_0x0c1c4020();
      if (iVar5 == 1) {
        func_0x0c1c3df4(unaff_r7 + 5);
        uVar1 = *(ushort *)((int)unaff_r7 + 2);
        *(byte *)((int)unaff_r7 + 0x22) =
             *(byte *)((int)unaff_r7 + 0x22) & 0xf0 | *(byte *)(unaff_r5 + 2) & 0xf;
        unaff_r7[7] = *(int *)(unaff_r5 + 0x24);
        *(ushort *)(unaff_r7 + 8) =
             (ushort)((*(ushort *)(unaff_r5 + 0x28) & 0xff) << 8) |
             *(ushort *)(unaff_r5 + 0x28) >> 8;
        if (*(char *)(unaff_r5 + 0x2a) == '\0') {
          iVar5 = (unaff_r4[2] + 1) - (uint)*unaff_r4;
          sVar3 = (*unaff_r4 - (ushort)((uint)(*unaff_r7 << 0xb) >> 0x16)) +
                  (short)((int)(short)iVar5 - (iVar5 * 0x10000 >> 0x1f) >> 1);
          iVar5 = (unaff_r4[3] + 1) - (uint)unaff_r4[1];
          sVar4 = (unaff_r4[1] - (uVar1 >> 6)) +
                  (short)((int)(short)iVar5 - (iVar5 * 0x10000 >> 0x1f) >> 1);
          *(short *)(unaff_r7 + 3) = sVar3;
          *(short *)((int)unaff_r7 + 0xe) = sVar4;
          *(ushort *)(unaff_r7 + 4) = sVar3 + ((ushort)((uint)(*unaff_r7 << 0xb) >> 0x15) - 1);
          *(ushort *)((int)unaff_r7 + 0x12) = sVar4 + ((uVar1 >> 5) - 1);
          func_0x0c1c6378();
        }
        else {
          uVar2 = unaff_r4[1];
          *(ushort *)((int)unaff_r7 + 0xe) = uVar2;
          iVar5 = (int)(short)uVar2 + ((((uint)uVar1 << 0x10) >> 0x15) - 1);
          while (*(short *)((int)unaff_r7 + 0x12) = (short)iVar5,
                *(short *)((int)unaff_r7 + 0xe) <= (short)unaff_r4[3]) {
            uVar7 = (uint)(short)*unaff_r4;
            *(ushort *)(unaff_r7 + 3) = *unaff_r4;
            uVar6 = ((uint)(*unaff_r7 << 0xb) >> 0x15) - 1;
            while (*(short *)(unaff_r7 + 4) = (short)uVar7 + (short)uVar6,
                  (short)unaff_r7[3] <= (short)unaff_r4[2]) {
              func_0x0c1c6378();
              uVar7 = (uint)(*unaff_r7 << 0xb) >> 0x15;
              *(ushort *)(unaff_r7 + 3) =
                   (short)unaff_r7[3] + (ushort)((uint)(*unaff_r7 << 0xb) >> 0x15);
              uVar6 = (uint)*(ushort *)(unaff_r7 + 4);
            }
            *(ushort *)((int)unaff_r7 + 0xe) =
                 *(short *)((int)unaff_r7 + 0xe) + (*(ushort *)((int)unaff_r7 + 2) >> 5);
            iVar5 = (((uint)*(ushort *)((int)unaff_r7 + 2) << 0x10) >> 0x15) +
                    (uint)*(ushort *)((int)unaff_r7 + 0x12);
          }
        }
      }
      else {
        func_0x0c1d97ec(2,0x2c68531e,0x9a,0x2c689251);
      }
    }
  }
  return;
}


