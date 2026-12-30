// FUN_0c354c7c @ 0xc354c7c  (thumb)

void FUN_0c354c7c(uint param_1,uint param_2,ushort *param_3,uint param_4)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int *unaff_r7;
  uint uVar8;
  int iVar9;
  uint in_r12;
  uint in_lr;
  
  do {
    *(uint *)(unaff_r5 + ((param_4 & 0xe0) + in_lr) * 4) = param_2;
    do {
      if (unaff_r6 == in_r12) {
        unaff_r7[0x10] = in_lr & 0xff;
        unaff_r7[0xb] =
             (uint)((ulonglong)*(byte *)((int)unaff_r7 + 99) * 0x666666668 >> 0x23) * 1000;
        *unaff_r7 = (uint)((ulonglong)*(byte *)((int)unaff_r7 + 0x5e) * 0x666666668 >> 0x23) * 1000;
        unaff_r7[7] = (uint)((ulonglong)*(byte *)(unaff_r7 + 0x15) * 0x666666668 >> 0x23) * 1000;
        unaff_r7[0xd] = (uint)*(byte *)((int)unaff_r7 + 0x55);
        unaff_r7[3] = (uint)((ulonglong)*(byte *)((int)unaff_r7 + 0x59) * 0x666666668 >> 0x23) *
                      1000;
        bVar1 = *(byte *)(unaff_r4 + 0x71);
        unaff_r7[10] = unaff_r7[0xd] * 13000;
        unaff_r7[0x13] = (uint)bVar1;
        unaff_r7[2] = (uint)*(byte *)((int)unaff_r7 + 0x5a);
        unaff_r7[0x12] = (uint)*(byte *)(unaff_r4 + 0xad);
        unaff_r7[8] = (uint)*(byte *)((int)unaff_r7 + 0x56);
        unaff_r7[0xf] = (uint)*(byte *)((int)unaff_r7 + 0x52);
        unaff_r7[9] = (uint)*(byte *)((int)unaff_r7 + 0x56) * 13000;
        unaff_r7[1] = (uint)*(byte *)((int)unaff_r7 + 0x5f);
        bVar1 = *(byte *)(unaff_r4 + 0xe9);
        unaff_r7[0xc] = (uint)*(byte *)(unaff_r7 + 0x19);
        cVar2 = *(char *)(unaff_r4 + 0x35);
        bVar3 = *(byte *)(unaff_r7 + 0x14);
        unaff_r7[0x11] = (uint)bVar1;
        unaff_r7[6] = unaff_r7[0x10] + 0xe0;
        piVar6 = (int *)0x201088dc;
        unaff_r7[0xe] = (uint)*(byte *)((int)unaff_r7 + 0x53);
        unaff_r7[5] = unaff_r7[0x10] + 0xc0;
        unaff_r7[0x10] = (uint)*(byte *)((int)unaff_r7 + 0x51);
        unaff_r7[4] = unaff_r5;
        uVar4 = uRam20108fe4 + 1;
        uVar8 = uRam20108fe4;
        while( true ) {
          uVar7 = uVar4;
          if ((cVar2 != '\0') && (uVar8 == (uint)bVar3 * (uVar8 / bVar3))) {
            if (0x27 < *(byte *)(unaff_r4 + 0x1082)) {
              *(undefined1 *)(unaff_r4 + 0x1082) = 0x27;
            }
            bVar1 = *(byte *)(unaff_r4 + 0x1082);
            iVar9 = unaff_r4 + (uint)bVar1 * 0x18;
            *(int *)(iVar9 + 0x16c) =
                 ((piVar6[0x60] - piVar6[0x40]) + unaff_r7[9]) * 0x10 + 0x7fffff;
            *(int *)(iVar9 + 0x168) = ((piVar6[0x20] - *piVar6) + unaff_r7[10]) * 0x10 + 0x7fffff;
            *(int *)(iVar9 + 0x170) = unaff_r7[7];
            *(short *)(iVar9 + 0x176) = (short)unaff_r7[8];
            *(short *)(iVar9 + 0x174) = (short)unaff_r7[0xd];
            *(byte *)(unaff_r4 + 0x1082) = bVar1 + 1;
          }
          if ((unaff_r7[0x13] != 0) && (uVar8 == unaff_r7[0x10] * (uVar8 / (uint)unaff_r7[0x10]))) {
            if (0x27 < *(byte *)(unaff_r4 + 0x1083)) {
              *(undefined1 *)(unaff_r4 + 0x1083) = 0x27;
            }
            bVar1 = *(byte *)(unaff_r4 + 0x1083);
            iVar9 = unaff_r4 + (uint)bVar1 * 0x18;
            *(int *)(iVar9 + 0x528) = piVar6[0x80];
            *(int *)(iVar9 + 0x530) = unaff_r7[3];
            *(short *)(iVar9 + 0x534) = (short)unaff_r7[2];
            *(byte *)(unaff_r4 + 0x1083) = bVar1 + 1;
          }
          if ((unaff_r7[0x12] != 0) && (uVar8 == unaff_r7[0xf] * (uVar8 / (uint)unaff_r7[0xf]))) {
            if (0x27 < *(byte *)(unaff_r4 + 0x1084)) {
              *(undefined1 *)(unaff_r4 + 0x1084) = 0x27;
            }
            bVar1 = *(byte *)(unaff_r4 + 0x1084);
            iVar9 = unaff_r4 + (uint)bVar1 * 0x18;
            *(int *)(iVar9 + 0x8e8) = piVar6[0xa0];
            *(int *)(iVar9 + 0x8f0) = *unaff_r7;
            *(short *)(iVar9 + 0x8f4) = (short)unaff_r7[1];
            *(byte *)(unaff_r4 + 0x1084) = bVar1 + 1;
          }
          if ((unaff_r7[0x11] != 0) && (uVar8 == unaff_r7[0xe] * (uVar8 / (uint)unaff_r7[0xe]))) {
            iVar9 = unaff_r7[4];
            if (0x27 < *(byte *)(unaff_r4 + 0x1085)) {
              *(undefined1 *)(unaff_r4 + 0x1085) = 0x27;
            }
            bVar1 = *(byte *)(unaff_r4 + 0x1085);
            if (*(int *)(iVar9 + unaff_r7[5] * 4) < *(int *)(iVar9 + unaff_r7[6] * 4)) {
              iVar9 = (piVar6[0xe0] - piVar6[0xc0]) * 0x28 + 0x7fffff;
            }
            else {
              iVar9 = 0x800063;
            }
            iVar5 = unaff_r4 + (uint)bVar1 * 0x18;
            *(int *)(iVar5 + 0xca8) = iVar9;
            *(int *)(iVar5 + 0xcb0) = unaff_r7[0xb];
            *(short *)(iVar5 + 0xcb4) = (short)unaff_r7[0xc];
            *(byte *)(unaff_r4 + 0x1085) = bVar1 + 1;
          }
          piVar6 = piVar6 + 1;
          if (uVar7 == uRam20108fe4 + 1 + (in_lr & 0xff)) break;
          uVar4 = uVar7 + 1;
          uVar8 = uVar7;
        }
        uRam20108fe4 = uVar7;
        return;
      }
      in_lr = in_r12 / param_1;
      param_4 = (uint)(byte)param_3[1];
      if (((byte)param_3[1] & 0x10) == 0) {
        param_2 = param_4 << 0x10 & 0x1f0000 | (uint)*param_3;
      }
      else {
        param_2 = (param_4 << 0x10 & 0xf0000 | (uint)*param_3) - 0x100000;
      }
      in_r12 = in_r12 + 1;
      param_3 = (ushort *)((int)param_3 + 3);
    } while (0x1f < in_lr);
  } while( true );
}


