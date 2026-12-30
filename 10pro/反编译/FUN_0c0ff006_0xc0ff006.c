// FUN_0c0ff006 @ 0xc0ff006  (thumb)

int FUN_0c0ff006(undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint unaff_r4;
  uint uVar4;
  code *pcVar5;
  uint unaff_r6;
  uint uVar6;
  uint *unaff_r7;
  uint *puVar7;
  uint *unaff_r8;
  uint unaff_r9;
  uint uVar8;
  uint uVar9;
  
code_r0x0c0ff006:
  uVar9 = 0x600ffc00;
  unaff_r6 = unaff_r6 + 1;
  unaff_r7[7] = param_2;
  unaff_r7[6] = param_3;
  puVar7 = unaff_r8;
LAB_0c0fed66:
  do {
    while( true ) {
      do {
        uVar4 = unaff_r4;
        if ((int)(unaff_r4 << 0x16) >> 0x16 == -1) {
          uVar4 = unaff_r4 + 1;
        }
        uVar4 = (uVar4 & 0x3ff) + param_4 + 4;
        if (uVar4 < puVar7[3]) {
          uVar3 = unaff_r7[4];
          if (*(uint *)(*(int *)(uVar3 + 0x68) + 0x20) <= *puVar7) {
            return -0x54;
          }
          uVar6 = *(uint *)(*(int *)(uVar3 + 0x68) + 0x1c);
          unaff_r7[3] = uVar4 + 4;
          if (uVar6 < uVar4 + 4) {
            return -0x54;
          }
          iVar1 = FUN_0c0fe014(uVar3,0,uVar3);
          if (iVar1 != 0) {
            return iVar1;
          }
          uVar3 = unaff_r7[9];
          unaff_r4 = (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                     uVar3 >> 0x18) ^ unaff_r4 | 0x80000000;
          unaff_r7[9] = unaff_r4;
          unaff_r7[10] = *puVar7;
          unaff_r7[0xb] = unaff_r7[3];
          unaff_r8 = unaff_r7 + 10;
          param_4 = uVar4;
          uVar4 = unaff_r4;
        }
        else {
          if ((int)unaff_r7[0x35] < 1) {
            iVar1 = 0;
            goto LAB_0c0fedf4;
          }
          unaff_r7[0x35] = unaff_r7[0x35] - 1;
          puVar2 = (uint *)unaff_r7[0x34];
          uVar4 = *puVar2;
          unaff_r8 = (uint *)puVar2[1];
          unaff_r7[9] = uVar4;
          unaff_r7[0x34] = (uint)(puVar2 + 2);
        }
      } while (((unaff_r9 ^ uVar4) & uVar9 & 0x7ff00000) != 0);
      if ((uVar9 << 0xc) >> 0x16 == 0) break;
      if (2 < unaff_r6) {
        FUN_0c124180(0x2cb25a00,0x395);
        return -0x54;
      }
      unaff_r7[unaff_r6 * 0xf + 0xc] = (uint)puVar7;
      unaff_r7[unaff_r6 * 0xf + 0xd] = param_4;
      unaff_r7[unaff_r6 * 0xf + 0xe] = unaff_r4;
      unaff_r7[unaff_r6 * 0xf + 0x11] = uVar9;
      unaff_r7[unaff_r6 * 0xf + 0x12] = unaff_r9;
      uVar3 = unaff_r7[0x34];
      *(short *)(unaff_r7 + unaff_r6 * 0xf + 0x13) = (short)unaff_r7[7];
      uVar9 = unaff_r7[6];
      unaff_r7[unaff_r6 * 0xf + 0xf] = uVar3;
      *(short *)((int)unaff_r7 + unaff_r6 * 0x3c + 0x4e) = (short)uVar9;
      uVar3 = unaff_r7[0x35];
      *(short *)(unaff_r7 + unaff_r6 * 0xf + 0x14) = (short)unaff_r7[5];
      uVar9 = unaff_r7[0x3a];
      unaff_r7[unaff_r6 * 0xf + 0x10] = uVar3;
      unaff_r7[unaff_r6 * 0xf + 0x15] = uVar9;
      unaff_r7[unaff_r6 * 0xf + 0x16] = unaff_r7[0x3b];
      unaff_r7[unaff_r6 * 0xf + 0x17] = uVar4;
      unaff_r7[unaff_r6 * 0xf + 0x18] = (uint)unaff_r8;
      unaff_r7[0x3b] = (uint)(unaff_r7 + unaff_r6 * 0xf + 0x17);
      uVar9 = unaff_r7[0xb];
      unaff_r7[unaff_r6 * 0xf + 0x19] = unaff_r7[10];
      unaff_r7[unaff_r6 * 0xf + 0x1a] = uVar9;
      unaff_r7[5] = 0;
      unaff_r7[6] = 0;
      unaff_r6 = unaff_r6 + 1;
      unaff_r7[0x3a] = (uint)&UNK_0c1bdd65;
      unaff_r7[7] = 0;
      unaff_r9 = 0;
      uVar9 = 0;
    }
    while (uVar3 = (uVar4 << 1) >> 0x15, uVar3 != 0) {
      if (uVar3 == 0x101) {
        if ((undefined *)unaff_r7[0x3a] != &UNK_0c1bdd65) {
          unaff_r7[1] = param_4;
          unaff_r7[3] = unaff_r6 * 0x3c;
          unaff_r7[2] = (uint)(unaff_r7 + unaff_r6 * 0xf + 0x2a);
          func_0x0c4c8980(unaff_r7 + unaff_r6 * 0xf + 0x2a + -0x1e,0,0x3c);
          uVar6 = unaff_r7[3];
          uVar3 = unaff_r7[2];
          uVar8 = unaff_r7[1];
          *(uint **)(uVar3 - 0x78) = puVar7;
          *(uint *)((int)unaff_r7 + uVar6 + 0x34) = uVar8;
          *(uint *)((int)unaff_r7 + uVar6 + 0x38) = unaff_r4;
          uVar6 = unaff_r7[6];
          *(short *)(uVar3 - 0x5c) = (short)unaff_r7[7];
          uVar8 = unaff_r7[0x34];
          *(short *)(uVar3 - 0x5a) = (short)uVar6;
          *(uint *)(uVar3 - 0x6c) = uVar8;
          uVar6 = unaff_r7[0x3a];
          *(uint *)(uVar3 - 0x68) = unaff_r7[0x35];
          *(uint *)(uVar3 - 100) = uVar9;
          param_4 = 0;
          uVar9 = unaff_r7[5];
          *(uint *)(uVar3 - 0x54) = uVar6;
          uVar6 = unaff_r7[0x3b];
          *(uint *)(uVar3 - 0x60) = unaff_r9;
          *(uint *)(uVar3 - 0x50) = uVar6;
          *(short *)(uVar3 - 0x58) = (short)uVar9;
          param_2 = uVar4 & 0x3ff;
          unaff_r7[5] = (int)(short)(((ushort)((uVar4 << 0xc) >> 0x16) -
                                     (ushort)((uVar4 << 0x16) >> 0x16)) + (short)uVar9);
          param_3 = param_2 + 1;
          unaff_r4 = 0xffffffff;
          unaff_r9 = 0x20000000;
          unaff_r7[0x34] = 0;
          unaff_r7[0x35] = 0;
          goto code_r0x0c0ff006;
        }
        break;
      }
      if (uVar3 == 0x102) {
        if ((uVar4 & 0x3ff) != 0) {
          unaff_r7[2] = unaff_r6;
          unaff_r7[3] = unaff_r9;
          pcVar5 = (code *)unaff_r7[0x3a];
          uVar8 = unaff_r7[0x3b];
          *unaff_r7 = unaff_r4;
          unaff_r7[1] = param_4;
          uVar6 = unaff_r7[5];
          uVar3 = 0;
          goto LAB_0c0ff05a;
        }
        break;
      }
      unaff_r7[3] = param_4;
      iVar1 = (*(code *)unaff_r7[0x3a])(unaff_r7[0x3b],uVar4 + unaff_r7[5] * 0x400,unaff_r8);
      if (iVar1 < 0) {
        return iVar1;
      }
      param_4 = unaff_r7[3];
      if (iVar1 == 0) break;
LAB_0c0fedf4:
      if (unaff_r6 == 0) {
        return iVar1;
      }
      unaff_r6 = unaff_r6 - 1;
      param_4 = unaff_r7[unaff_r6 * 0xf + 0xd];
      unaff_r4 = unaff_r7[unaff_r6 * 0xf + 0xe];
      uVar9 = unaff_r7[unaff_r6 * 0xf + 0x1a];
      unaff_r7[10] = unaff_r7[unaff_r6 * 0xf + 0x19];
      unaff_r7[0xb] = uVar9;
      uVar9 = unaff_r7[unaff_r6 * 0xf + 0x11];
      unaff_r7[0x34] = unaff_r7[unaff_r6 * 0xf + 0xf];
      uVar4 = unaff_r7[unaff_r6 * 0xf + 0x17];
      unaff_r7[0x35] = unaff_r7[unaff_r6 * 0xf + 0x10];
      unaff_r7[7] = (uint)(ushort)unaff_r7[unaff_r6 * 0xf + 0x13];
      puVar7 = (uint *)unaff_r7[unaff_r6 * 0xf + 0xc];
      unaff_r7[6] = (uint)*(ushort *)((int)unaff_r7 + unaff_r6 * 0x3c + 0x4e);
      unaff_r9 = unaff_r7[unaff_r6 * 0xf + 0x12];
      unaff_r7[5] = (int)(short)unaff_r7[unaff_r6 * 0xf + 0x14];
      unaff_r8 = (uint *)unaff_r7[unaff_r6 * 0xf + 0x18];
      unaff_r7[0x3a] = unaff_r7[unaff_r6 * 0xf + 0x15];
      uVar3 = unaff_r7[unaff_r6 * 0xf + 0x16];
      unaff_r7[9] = uVar4;
      unaff_r7[0x3b] = uVar3;
      if (((uVar9 << 0xc) >> 0x16 != 0) &&
         ((uVar3 = (uVar4 << 0xc) >> 0x16, uVar3 < unaff_r7[7] || (unaff_r7[6] <= uVar3)))) break;
    }
  } while( true );
  while( true ) {
    uVar4 = unaff_r7[9];
    uVar3 = uVar3 + 1;
    unaff_r8 = unaff_r8 + 3;
    if ((uVar4 & 0x3ff) <= uVar3) break;
LAB_0c0ff05a:
    iVar1 = (*pcVar5)(uVar8,unaff_r8[2] | ((byte)*unaff_r8 + 0x300) * 0x100000 |
                            (((uVar4 << 0xc) >> 0x16) + uVar6) * 0x400,unaff_r8[1]);
    if (iVar1 < 0) {
      return iVar1;
    }
    if (iVar1 != 0) break;
  }
  unaff_r6 = unaff_r7[2];
  unaff_r9 = unaff_r7[3];
  unaff_r4 = *unaff_r7;
  param_4 = unaff_r7[1];
  goto LAB_0c0fed66;
}


