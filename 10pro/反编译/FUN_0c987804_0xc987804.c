// FUN_0c987804 @ 0xc987804  (thumb)

void FUN_0c987804(int param_1,int param_2,uint param_3,int param_4)

{
  ushort uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  byte bVar13;
  uint uVar14;
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *puVar15;
  int iVar16;
  int unaff_r6;
  int iVar17;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  int iVar18;
  undefined4 *unaff_r10;
  uint uVar19;
  int in_r12;
  int iVar20;
  int iVar21;
  uint in_lr;
  float fVar22;
  
  do {
    *(char *)(unaff_r7 + 0xba) = (char)((in_lr * param_3 + param_1 + 0x80) * 0x10102 >> 0x18);
    *(char *)(unaff_r7 + 0xb9) =
         (char)((*(byte *)(unaff_r7 + 0xb9) * param_3 + param_2 + 0x80) * 0x10102 >> 0x18);
    *(char *)(unaff_r7 + 0xb8) =
         (char)((*(byte *)(unaff_r7 + 0xb8) * param_3 + in_r12 * param_4 + 0x80) * 0x8081 >> 0x17);
    puVar15 = unaff_r5;
    do {
      iVar9 = *(int *)(unaff_r4 + 0x34);
      *(float *)(unaff_r7 + 0xc0) = (float)(longlong)(int)((uint)*(ushort *)(puVar15 + -1) + iVar9);
      uVar1 = *(ushort *)((int)puVar15 + -2);
      *(undefined2 *)(unaff_r7 + 0xd0) = *(undefined2 *)(unaff_r7 + 0x90);
      uVar10 = unaff_r8[1];
      *unaff_r9 = *unaff_r8;
      unaff_r9[1] = uVar10;
      unaff_r5 = puVar15 + 3;
      *(float *)(unaff_r7 + 0xc4) = (float)(longlong)(int)((uint)uVar1 + iVar9);
      func_0x0ca00168();
      if (unaff_r5 == unaff_r10) {
        iVar17 = *(int *)(unaff_r7 + 4);
        iVar4 = func_0x0ca00e08();
        *(int *)(unaff_r7 + 0xe0) = iVar4;
        iVar9 = func_0x0ca00e08();
        *(int *)(unaff_r7 + 0xe0) = iVar9;
        iVar5 = func_0x0ca00e08();
        *(int *)(unaff_r7 + 0xe0) = iVar5;
        iVar6 = func_0x0ca00e08();
        if (iVar9 < iVar4) {
          iVar9 = iVar4;
        }
        if (iVar9 < iVar5) {
          iVar9 = iVar5;
        }
        uVar3 = (uint)*(ushort *)(unaff_r7 + 0x90);
        if (iVar9 < iVar6) {
          iVar9 = iVar6;
        }
        *(int *)(unaff_r7 + 0xe0) = iVar6;
        if (0 < (int)(uVar3 - iVar9)) {
          uVar11 = (uint)*(byte *)(unaff_r7 + 0x98);
          if (uVar11 != 0) {
            *(undefined1 *)(unaff_r7 + 0x98) = 0xff;
            iVar4 = 0xff - uVar11;
            *(char *)(unaff_r7 + 0x7a) =
                 (char)((*(byte *)(unaff_r7 + 0x7a) * uVar11 + iVar4 * *(int *)(unaff_r7 + 0x10) +
                        0x80) * 0x10102 >> 0x18);
            *(char *)(unaff_r7 + 0x79) =
                 (char)((*(byte *)(unaff_r7 + 0x79) * uVar11 + iVar4 * *(int *)(unaff_r7 + 8) + 0x80
                        ) * 0x10102 >> 0x18);
            *(char *)(unaff_r7 + 0x78) =
                 (char)((*(byte *)(unaff_r7 + 0x78) * uVar11 + *(int *)(unaff_r7 + 0xc) * iVar4 +
                        0x80) * 0x8081 >> 0x17);
          }
          *(byte *)(unaff_r7 + 0xd9) =
               *(byte *)(unaff_r7 + 0xd9) & 0xfe |
               (byte)((byte)(((uint)*(byte *)(unaff_r7 + 0xdc) << 0x1e) >> 0x18) |
                     (byte)(((uint)*(byte *)(unaff_r7 + 0xdc) << 0x1f) >> 0x18)) >> 7;
          iVar4 = *(int *)(unaff_r4 + 0x34);
          fVar22 = *(float *)(unaff_r4 + 0x38);
          *(float *)(unaff_r7 + 0xc4) = *(float *)(unaff_r4 + 0x3c) + (float)(longlong)iVar4;
          *(float *)(unaff_r7 + 0xc0) = fVar22 + (float)(longlong)iVar4;
          func_0x0ca00168(*(undefined4 *)(unaff_r7 + 0x14),unaff_r7 + 0x5c);
          iVar4 = *(int *)(unaff_r4 + 0x6c) + iVar17 * 0xc + -0xc;
          uVar11 = (uint)(0.0 < *(float *)(unaff_r4 + 0x38)) * (int)*(float *)(unaff_r4 + 0x38) &
                   0xffff;
          uVar19 = (uint)(0.0 < *(float *)(unaff_r4 + 0x3c)) * (int)*(float *)(unaff_r4 + 0x3c) &
                   0xffff;
          if (iVar17 != 0) {
            iVar5 = iVar4 + -0xc;
            do {
              if ((uVar11 < *(ushort *)(iVar5 + 0x16)) && (*(ushort *)(iVar5 + 0x14) < uVar19)) {
                uVar7 = func_0x0ca00e08();
                *(uint *)(unaff_r7 + 0xe0) = uVar7;
                if (uVar7 != 0) {
                  uVar7 = 1;
                }
                func_0x0ca00c08(unaff_r7 + 0x9c,0,0x44);
                func_0x0ca00f70();
                uVar10 = *(undefined4 *)(iVar5 + 0xc);
                *(short *)(unaff_r7 + 0xb8) = (short)uVar10;
                *(char *)(unaff_r7 + 0xba) = (char)((uint)uVar10 >> 0x10);
                uVar8 = func_0x0ca00e08();
                *(uint *)(unaff_r7 + 0xe0) = uVar8;
                fVar22 = *(float *)(unaff_r4 + 0x44);
                if (uVar8 != 0) {
                  uVar8 = 1;
                }
                if (((uint)(0.0 < *(float *)(unaff_r4 + 0x40)) * (int)*(float *)(unaff_r4 + 0x40) &
                    0xffff) == (uint)*(ushort *)(iVar5 + 0x14)) {
                  *(byte *)(unaff_r7 + 0xdc) = *(byte *)(unaff_r7 + 0xdc) & 0xfe | (byte)uVar8 & 1;
                }
                if ((uint)*(ushort *)(iVar5 + 0x16) == ((uint)(0.0 < fVar22) * (int)fVar22 & 0xffff)
                   ) {
                  *(byte *)(unaff_r7 + 0xdc) =
                       *(byte *)(unaff_r7 + 0xdc) & 0xfd | (byte)((uVar8 & 1) << 1);
                }
                uVar8 = (uint)*(byte *)(unaff_r7 + 0xd8);
                if (uVar8 != 0) {
                  iVar6 = 0xff - uVar8;
                  *(undefined1 *)(unaff_r7 + 0xd8) = 0xff;
                  *(char *)(unaff_r7 + 0xba) =
                       (char)((*(byte *)(unaff_r7 + 0xba) * uVar8 +
                               iVar6 * *(int *)(unaff_r7 + 0x10) + 0x80) * 0x10102 >> 0x18);
                  *(char *)(unaff_r7 + 0xb9) =
                       (char)((*(byte *)(unaff_r7 + 0xb9) * uVar8 + iVar6 * *(int *)(unaff_r7 + 8) +
                              0x80) * 0x10102 >> 0x18);
                  *(char *)(unaff_r7 + 0xb8) =
                       (char)((*(byte *)(unaff_r7 + 0xb8) * uVar8 + iVar6 * *(int *)(unaff_r7 + 0xc)
                              + 0x80) * 0x8081 >> 0x17);
                }
                uVar14 = (uint)*(ushort *)(iVar5 + 0x14);
                uVar1 = *(ushort *)(iVar5 + 0x16);
                uVar8 = (uint)uVar1;
                if (uVar14 <= uVar11) {
                  *(byte *)(unaff_r7 + 0xdc) = *(byte *)(unaff_r7 + 0xdc) & 0xfe | (byte)uVar7 & 1;
                  uVar8 = (uint)*(ushort *)(iVar5 + 0x16);
                  uVar14 = uVar11;
                }
                uVar12 = (uint)uVar1;
                if (uVar19 <= uVar8) {
                  *(byte *)(unaff_r7 + 0xdc) =
                       *(byte *)(unaff_r7 + 0xdc) & 0xfd | (byte)((uVar7 & 1) << 1);
                  uVar12 = uVar19;
                }
                iVar6 = *(int *)(unaff_r4 + 0x34);
                *(short *)(unaff_r7 + 0xd0) = (short)(uVar3 - iVar9);
                *(undefined4 *)(unaff_r7 + 200) = *(undefined4 *)(unaff_r7 + 0x88);
                *(undefined4 *)(unaff_r7 + 0xcc) = *(undefined4 *)(unaff_r7 + 0x8c);
                *(float *)(unaff_r7 + 0xc0) = (float)(longlong)(int)(uVar14 + iVar6);
                *(float *)(unaff_r7 + 0xc4) = (float)(longlong)(int)(uVar12 + iVar6);
                func_0x0ca00168(*(undefined4 *)(unaff_r7 + 0x14),unaff_r7 + 0x9c);
              }
              iVar5 = iVar5 + -0xc;
            } while (iVar5 != iVar4 + iVar17 * -0xc + -0xc);
          }
          uVar3 = (uint)*(ushort *)(unaff_r7 + 0x90);
        }
        iVar5 = *(int *)(unaff_r7 + 0x88);
        iVar4 = *(int *)(unaff_r7 + 0x8c);
        iVar9 = func_0x0ca00e08();
        *(int *)(unaff_r7 + 0xe0) = iVar9;
        if (iVar9 == 0) {
          return;
        }
        iVar6 = func_0x0ca00e08();
        *(int *)(unaff_r7 + 0xe0) = iVar6;
        iVar17 = func_0x0ca00e08();
        *(int *)(unaff_r7 + 0xe0) = iVar17;
        if (iVar17 == 0x7fff) {
          iVar17 = uVar3 - iVar6;
        }
        iVar6 = func_0x0ca00e08();
        *(int *)(unaff_r7 + 0xe0) = iVar6;
        uVar10 = func_0x0ca00e08();
        *(undefined4 *)(unaff_r7 + 0xe0) = uVar10;
        bVar2 = *(byte *)(unaff_r4 + 0x54) & 6;
        uVar11 = *(uint *)(unaff_r4 + 0x34) & 0xffff;
        if ((*(byte *)(unaff_r4 + 0x54) & 6) == 0) {
          fVar22 = (float)(longlong)(int)uVar11;
LAB_0c987c30:
          fVar22 = fVar22 + *(float *)(unaff_r4 + 0x3c);
          uVar11 = (uint)(0.0 < fVar22) * (int)fVar22 & 0xffff;
        }
        else {
          if (bVar2 == 4) {
            fVar22 = (float)(longlong)(int)uVar11;
          }
          else {
            if (bVar2 != 2) goto LAB_0c987c42;
            fVar22 = (float)(longlong)(int)uVar11;
            if ((*(int *)(unaff_r4 + 0x4c) + *(int *)(unaff_r4 + 0x50)) / 2 <=
                *(int *)(unaff_r4 + 0x48)) goto LAB_0c987c30;
          }
          fVar22 = fVar22 + *(float *)(unaff_r4 + 0x38);
          uVar11 = (uint)(0.0 < fVar22) * (int)fVar22 & 0xffff;
        }
LAB_0c987c42:
        *(undefined4 *)(unaff_r7 + 0xc) = uVar10;
        *(uint *)(unaff_r7 + 0x10) = uVar11;
        func_0x0ca00420(iVar9,unaff_r7 + 0x20);
        iVar17 = iVar17 + uVar3;
        iVar16 = *(int *)(unaff_r7 + 0x10) * 10;
        uVar1 = *(ushort *)(unaff_r7 + 0x26);
        iVar18 = (iVar4 - (*(int *)(unaff_r7 + 0xc) + *(int *)(unaff_r4 + 0x20))) -
                 (uint)(uVar1 >> 1);
        iVar4 = *(int *)(unaff_r4 + 0x20) + iVar18;
        iVar20 = *(int *)(unaff_r4 + 0x1c);
        iVar21 = iVar20 + iVar17;
        *(undefined4 *)(unaff_r7 + 0x2c) = 0;
        *(undefined4 *)(unaff_r7 + 0x30) = 0;
        *(undefined4 *)(unaff_r7 + 0x34) = 0;
        *(undefined4 *)(unaff_r7 + 0x38) = 0;
        *(int *)(unaff_r7 + 0x18) = (iVar5 - (iVar6 + iVar20)) - iVar17;
        *(int *)(unaff_r7 + 0x3c) = iVar21;
        *(int *)(unaff_r7 + 0x40) = iVar4;
        *(uint *)(unaff_r7 + 0x44) = iVar21 + (uint)*(ushort *)(unaff_r7 + 0x24) + -1;
        *(uint *)(unaff_r7 + 0x48) = iVar4 + (uint)uVar1 + -1;
        *(uint *)(unaff_r7 + 0x1c) = (uint)(uVar1 >> 1);
        func_0x0ca00478(unaff_r7 + 0x2c,(uint)*(ushort *)(unaff_r7 + 0x24),(uint)uVar1,iVar16);
        iVar17 = iVar17 + *(int *)(unaff_r4 + 0x1c);
        iVar18 = iVar18 + *(int *)(unaff_r4 + 0x20);
        *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) + iVar17;
        *(int *)(unaff_r7 + 0x34) = *(int *)(unaff_r7 + 0x34) + iVar17;
        *(int *)(unaff_r7 + 0x30) = *(int *)(unaff_r7 + 0x30) + iVar18;
        *(int *)(unaff_r7 + 0x38) = *(int *)(unaff_r7 + 0x38) + iVar18;
        func_0x0ca00df8(unaff_r7 + 0xe0);
        func_0x0ca00fe8();
        *(undefined4 *)(unaff_r7 + 0x50) = *(undefined4 *)(unaff_r7 + 0x30);
        iVar4 = *(int *)(unaff_r7 + 0x14);
        *(undefined4 *)(unaff_r7 + 0x124) = *(undefined4 *)(unaff_r7 + 0x1c);
        *(undefined4 *)(unaff_r7 + 0x120) = *(undefined4 *)(unaff_r7 + 0x18);
        *(undefined4 *)(unaff_r7 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x2c);
        *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 0x34);
        *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(unaff_r7 + 0x38);
        *(int *)(unaff_r7 + 0x10c) = iVar16;
        *(int *)(unaff_r7 + 0xfc) = iVar9;
        func_0x0ca00eb0((undefined4 *)(unaff_r7 + 0x4c),iVar4 + 0x18);
        func_0x0ca00eb8(iVar4,unaff_r7 + 0xe0,unaff_r7 + 0x3c);
        return;
      }
      func_0x0ca00c08(unaff_r7 + 0x9c,0,0x44);
      func_0x0ca00f70();
      uVar10 = *puVar15;
      *(short *)(unaff_r7 + 0xb8) = (short)uVar10;
      *(char *)(unaff_r7 + 0xba) = (char)((uint)uVar10 >> 0x10);
      *(undefined1 *)(unaff_r7 + 0xd8) = *(undefined1 *)((int)puVar15 + 3);
      uVar3 = func_0x0ca00e08();
      *(uint *)(unaff_r7 + 0xe0) = uVar3;
      if (uVar3 != 0) {
        uVar3 = 1;
      }
      bVar2 = (byte)uVar3;
      uVar11 = (uint)(0.0 < *(float *)(unaff_r4 + 0x44)) * (int)*(float *)(unaff_r4 + 0x44) & 0xffff
      ;
      if (((uint)(0.0 < *(float *)(unaff_r4 + 0x40)) * (int)*(float *)(unaff_r4 + 0x40) & 0xffff) ==
          (uint)*(ushort *)(puVar15 + 2)) {
        *(byte *)(unaff_r7 + 0xdc) = *(byte *)(unaff_r7 + 0xdc) & 0xfe | bVar2 & 1;
        bVar13 = bVar2;
        if (*(ushort *)((int)puVar15 + 10) != uVar11) goto LAB_0c9877ce;
LAB_0c987916:
        *(byte *)(unaff_r7 + 0xdc) = *(byte *)(unaff_r7 + 0xdc) & 0xfd | (byte)((uVar3 & 1) << 1);
      }
      else {
        bVar13 = *(byte *)(unaff_r7 + 0xdc) & 1;
        if (*(ushort *)((int)puVar15 + 10) == uVar11) goto LAB_0c987916;
LAB_0c9877ce:
        bVar2 = (byte)(((uint)*(byte *)(unaff_r7 + 0xdc) << 0x1e) >> 0x1f);
      }
      param_3 = (uint)*(byte *)(unaff_r7 + 0xd8);
      *(byte *)(unaff_r7 + 0xd9) = *(byte *)(unaff_r7 + 0xd9) & 0xfe | (bVar13 | bVar2) & 1;
      puVar15 = unaff_r5;
    } while (param_3 == 0);
    in_r12 = 0xff - param_3;
    param_1 = in_r12 * *(int *)(unaff_r7 + 0x10);
    in_lr = (uint)*(byte *)(unaff_r7 + 0xba);
    param_4 = *(int *)(unaff_r7 + 0xc);
    *(undefined1 *)(unaff_r7 + 0xd8) = 0xff;
    param_2 = in_r12 * unaff_r6;
  } while( true );
}


