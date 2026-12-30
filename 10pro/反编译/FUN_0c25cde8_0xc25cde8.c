// FUN_0c25cde8 @ 0xc25cde8  (thumb)

/* WARNING: Instruction at (ram,0x0c31f3c2) overlaps instruction at (ram,0x0c31f3c0)
    */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined ** FUN_0c25cde8(undefined **param_1,uint param_2,undefined **param_3,uint param_4)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined **ppuVar3;
  int iVar4;
  int iVar5;
  undefined *puVar6;
  uint uVar7;
  byte bVar8;
  undefined *puVar9;
  undefined *puVar10;
  uint uVar11;
  uint *puVar12;
  undefined **ppuVar13;
  int *piVar14;
  char *pcVar15;
  undefined **ppuVar16;
  byte *unaff_r6;
  int unaff_r11;
  undefined1 in_r12;
  bool bVar17;
  undefined *puStack_20;
  undefined *apuStack_1c [2];
  
  pcVar1 = pcRam200c9aec;
  ppuVar3 = &puStack_20;
  if (param_2 <= param_4) {
    if (param_2 < 0x2711) {
      if (0x13f < (param_2 - 3 & 0xffff)) {
LAB_0c25d336:
        return (undefined **)0x30;
      }
      switch(param_2 - 3) {
      case 0:
        if ((undefined *)0xffff < *param_3) {
          return (undefined **)0x2b;
        }
        *(short *)(param_1 + 0x50) = (short)*param_3;
        return (undefined **)0x0;
      default:
        goto LAB_0c25d336;
      case 10:
        if (*param_3 < (undefined *)0x20c49c) {
          param_1[0x72] = (undefined *)((int)*param_3 * 1000);
          return (undefined **)0x0;
        }
        return (undefined **)0x2b;
      case 0xb:
        puVar9 = *param_3;
        if ((int)(puVar9 + 1) < 0 == SCARRY4((int)puVar9,1)) {
          param_1[0x78] = puVar9;
          param_1[0x79] = (undefined *)((int)puVar9 >> 0x1f);
          return (undefined **)0x0;
        }
        return (undefined **)0x2b;
      case 0x10:
        if (-1 < (int)*param_3) {
          param_1[0x7a] = *param_3;
          return (undefined **)0x0;
        }
        return (undefined **)0x2b;
      case 0x11:
        if (-1 < (int)*param_3) {
          param_1[0x7b] = *param_3;
          return (undefined **)0x0;
        }
        return (undefined **)0x2b;
      case 0x12:
        puVar9 = *param_3;
        if ((int)(puVar9 + 1) < 0 == SCARRY4((int)puVar9,1)) {
          param_1[0x80] = puVar9;
          param_1[0x81] = (undefined *)((int)puVar9 >> 0x1f);
          return (undefined **)0x0;
        }
        return (undefined **)0x2b;
      case 0x18:
        puVar9 = *param_3;
        if (puVar9 != (undefined *)0x0) {
          puVar9 = (undefined *)0x1;
        }
        *(byte *)((int)param_1 + 0x65b) =
             *(byte *)((int)param_1 + 0x65b) & 0xf7 | (byte)(((uint)puVar9 & 1) << 3);
        return (undefined **)0x0;
      case 0x1d:
      case 0xf7:
        puVar9 = *param_3;
        if (param_2 == 0x20) {
          param_1 = param_1 + 0xe5;
        }
        else {
          param_1 = param_1 + 0xfd;
        }
        if (((uint)puVar9 & 0xffff) - 2 < 2) {
          return (undefined **)0x2b;
        }
        if (((uint)puVar9 & 0xfff8) != 0) {
          return (undefined **)0x2b;
        }
        if ((undefined *)((uint)puVar9 & 0xffff0000) < (undefined *)0x80000) {
          *(byte *)(param_1 + 0xe) = (byte)((uint)puVar9 & 0xffff);
          param_1[0xd] = (undefined *)((uint)puVar9 & 0xffff0000);
          return (undefined **)0x0;
        }
        return (undefined **)0x2b;
      case 0x1e:
        if (*param_3 < (undefined *)0x4) {
          *(byte *)(param_1 + 0xe4) = (byte)*param_3;
          return (undefined **)0x0;
        }
        return (undefined **)0x2b;
      case 0x1f:
        puVar9 = *param_3;
        param_1[0xe2] = puVar9;
        param_1[0xe3] = (undefined *)((int)puVar9 >> 0x1f);
        return (undefined **)0x0;
      case 0x26:
        puVar9 = *param_3;
        if (puVar9 != (undefined *)0x0) {
          puVar9 = (undefined *)0x1;
        }
        *(byte *)((int)param_1 + 0x65e) =
             *(byte *)((int)param_1 + 0x65e) & 0xf7 | (byte)(((uint)puVar9 & 1) << 3);
        return (undefined **)0x0;
      case 0x27:
        puVar9 = *param_3;
        if (puVar9 != (undefined *)0x0) {
          puVar9 = (undefined *)0x1;
        }
        *(byte *)((int)param_1 + 0x65d) =
             *(byte *)((int)param_1 + 0x65d) & 0x7f | (byte)(((uint)puVar9 & 1) << 7);
        return (undefined **)0x0;
      case 0x28:
        puVar9 = *param_3;
        if (puVar9 != (undefined *)0x0) {
          puVar9 = (undefined *)0x1;
        }
        uVar11 = *(byte *)((int)param_1 + 0x65d) & 0xfffffffd | ((uint)puVar9 & 1) << 1;
        if ((int)(uVar11 << 0x1e) < 0) {
          puVar9 = (undefined *)((uint)param_1[0x1ab] | 0x10);
        }
        else {
          puVar9 = (undefined *)((uint)param_1[0x1ab] & 0xffffffef);
        }
        *(byte *)((int)param_1 + 0x65d) = (byte)uVar11;
        param_1[0x1ab] = puVar9;
        return (undefined **)0x0;
      case 0x29:
        puVar9 = *param_3;
        if (puVar9 != (undefined *)0x0) {
          puVar9 = (undefined *)0x1;
        }
        uVar11 = *(byte *)((int)param_1 + 0x65e) & 0xfffffffb | ((uint)puVar9 & 1) << 2;
        *(byte *)((int)param_1 + 0x65e) = (byte)uVar11;
        if ((int)(uVar11 << 0x1d) < 0) {
          *(byte *)((int)param_1 + 0x391) = 5;
          return (undefined **)0x0;
        }
        if (*(byte *)((int)param_1 + 0x391) != 5) {
          return (undefined **)0x0;
        }
        break;
      case 0x2a:
        puVar9 = *param_3;
        if (puVar9 != (undefined *)0x0) {
          puVar9 = (undefined *)0x1;
        }
        *(byte *)((int)param_1 + 0x65d) =
             *(byte *)((int)param_1 + 0x65d) & 0xfb | (byte)(((uint)puVar9 & 1) << 2);
        return (undefined **)0x0;
      case 0x2b:
      case 0x33:
        if (*param_3 != (undefined *)0x0) {
          *(byte *)((int)param_1 + 0x391) = 4;
          *(byte *)((int)param_1 + 0x65e) = *(byte *)((int)param_1 + 0x65e) & 0xfb;
          return (undefined **)0x0;
        }
        break;
      case 0x2c:
        if (*param_3 != (undefined *)0x0) {
          *(byte *)((int)param_1 + 0x391) = 1;
          *(byte *)((int)param_1 + 0x65e) = *(byte *)((int)param_1 + 0x65e) & 0xfb;
          return (undefined **)0x0;
        }
        break;
      case 0x2d:
        puVar9 = *param_3;
        if (puVar9 != (undefined *)0x0) {
          puVar9 = (undefined *)0x1;
        }
        *(byte *)(param_1 + 0x197) =
             *(byte *)(param_1 + 0x197) & 0xfb | (byte)(((uint)puVar9 & 1) << 2);
        return (undefined **)0x0;
      case 0x2f:
        puVar9 = *param_3;
        if (puVar9 != (undefined *)0x0) {
          puVar9 = (undefined *)0x1;
        }
        *(byte *)(param_1 + 0x197) =
             *(byte *)(param_1 + 0x197) & 0xfd | (byte)(((uint)puVar9 & 1) << 1);
        return (undefined **)0x0;
      case 0x30:
        if (*param_3 < (undefined *)0x3) {
          *(byte *)((int)param_1 + 0x49d) = (byte)*param_3;
          return (undefined **)0x0;
        }
        return (undefined **)0x2b;
      case 0x31:
        puVar9 = *param_3;
        if (puVar9 != (undefined *)0x0) {
          puVar9 = (undefined *)0x1;
        }
        *(byte *)((int)param_1 + 0x65d) =
             *(byte *)((int)param_1 + 0x65d) & 0xef | (byte)(((uint)puVar9 & 1) << 4);
        return (undefined **)0x0;
      case 0x32:
        puVar9 = *param_3;
        if (puVar9 != (undefined *)0x0) {
          puVar9 = (undefined *)0x1;
        }
        *(byte *)(param_1 + 0x197) = *(byte *)(param_1 + 0x197) & 0xfe | (byte)puVar9 & 1;
        return (undefined **)0x0;
      case 0x37:
        puVar9 = *param_3;
        if (puVar9 != (undefined *)0x0) {
          puVar9 = (undefined *)0x1;
        }
        *(byte *)((int)param_1 + 0x65e) =
             *(byte *)((int)param_1 + 0x65e) & 0xfd | (byte)(((uint)puVar9 & 1) << 1);
        return (undefined **)0x0;
      case 0x38:
        if (*param_3 < (undefined *)0x10000) {
          *(short *)(param_1 + 0x116) = (short)*param_3;
          return (undefined **)0x0;
        }
        return (undefined **)0x2b;
      case 0x39:
        puVar9 = *param_3;
        puVar6 = (undefined *)((int)puVar9 >> 0x1f);
        if ((int)(puVar6 + (puVar9 == (undefined *)0xffffffff)) < 0 ==
            (SBORROW4((int)puVar6,-1) !=
            SBORROW4((int)(puVar6 + 1),(uint)(puVar9 != (undefined *)0xffffffff)))) {
          puVar10 = param_1[0x57];
          if (((int)(puVar10 + (-(uint)(param_1[0x56] < puVar9) - (int)puVar6)) < 0 !=
               (SBORROW4((int)puVar10,(int)puVar6) !=
               SBORROW4((int)puVar10 - (int)puVar6,(uint)(param_1[0x56] < puVar9)))) &&
             (param_1[0x54] == param_1[0x178])) {
            (*pcRam200c9aec)();
            param_1[0x178] = (undefined *)0x0;
            param_1[0x54] = (undefined *)0x0;
          }
          param_1[0x56] = puVar9;
          param_1[0x57] = puVar6;
          return (undefined **)0x0;
        }
        return (undefined **)0x2b;
      case 0x3a:
        puVar9 = *param_3;
        if (puVar9 != (undefined *)0x0) {
          puVar9 = (undefined *)0x1;
        }
        *(byte *)((int)param_1 + 0x65b) =
             *(byte *)((int)param_1 + 0x65b) & 0x7f | (byte)(((uint)puVar9 & 1) << 7);
        return (undefined **)0x0;
      case 0x3d:
        puVar9 = *param_3;
        if (puVar9 != (undefined *)0x0) {
          puVar9 = (undefined *)0x1;
        }
        puVar6 = param_1[6];
        *(byte *)((int)param_1 + 0x3cd) = *(byte *)((int)param_1 + 0x3cd) & 0xfe | (byte)puVar9 & 1;
        if (puVar6 == (undefined *)0x0) {
          return (undefined **)0x0;
        }
        puVar6[0x181] = puVar6[0x181] & 0xfe | (byte)puVar9 & 1;
        return (undefined **)0x0;
      case 0x41:
        puVar9 = *param_3;
        if ((int)(puVar9 + 1) < 0 == SCARRY4((int)puVar9,1)) {
          param_1[0x53] = puVar9;
          return (undefined **)0x0;
        }
        return (undefined **)0x2b;
      case 0x42:
        puVar9 = *param_3;
        if (puVar9 != (undefined *)0x0) {
          puVar9 = (undefined *)0x1;
        }
        *(byte *)((int)param_1 + 0x65b) =
             *(byte *)((int)param_1 + 0x65b) & 0xbf | (byte)(((uint)puVar9 & 1) << 6);
        return (undefined **)0x0;
      case 0x44:
        if (-1 < (int)*param_3) {
          param_1[0x18c] = *param_3;
          return (undefined **)0x0;
        }
        return (undefined **)0x2b;
      case 0x47:
        puVar9 = *param_3;
        if (puVar9 != (undefined *)0x0) {
          puVar9 = (undefined *)0x1;
        }
        *(byte *)((int)param_1 + 0x65e) =
             *(byte *)((int)param_1 + 0x65e) & 0xbf | (byte)(((uint)puVar9 & 1) << 6);
        return (undefined **)0x0;
      case 0x48:
        puVar9 = *param_3;
        if (puVar9 != (undefined *)0x0) {
          puVar9 = (undefined *)0x1;
        }
        *(byte *)((int)param_1 + 0x65e) =
             *(byte *)((int)param_1 + 0x65e) & 0xdf | (byte)(((uint)puVar9 & 1) << 5);
        return (undefined **)0x0;
      case 0x4b:
        if (*param_3 < (undefined *)0x20c49c) {
          param_1[0x73] = (undefined *)((int)*param_3 * 1000);
          return (undefined **)0x0;
        }
        return (undefined **)0x2b;
      case 0x4d:
        if (*param_3 == (undefined *)0x0) {
          return (undefined **)0x0;
        }
        *(byte *)((int)param_1 + 0x391) = 0;
        *(byte *)((int)param_1 + 0x65e) = *(byte *)((int)param_1 + 0x65e) & 0xfb;
        return (undefined **)0x0;
      case 0x4e:
        uVar11 = (uint)*param_3 & 3;
        if (uVar11 != 0) {
          uVar11 = 1;
        }
        puVar9 = param_1[6];
        *(byte *)((int)param_1 + 0x3cd) =
             *(byte *)((int)param_1 + 0x3cd) & 0xfd | (byte)((uVar11 & 1) << 1);
        if (puVar9 == (undefined *)0x0) {
          return (undefined **)0x0;
        }
        puVar9[0x181] = puVar9[0x181] & 0xfd | (byte)((uVar11 & 1) << 1);
        return (undefined **)0x0;
      case 0x51:
        puVar9 = *param_3;
        if (puVar9 < (undefined *)0x3) {
          *(byte *)((int)param_1 + 0x392) = (byte)puVar9;
          return (undefined **)0x0;
        }
        if ((int)puVar9 < 0) {
          return (undefined **)0x2b;
        }
        return (undefined **)0x1;
      case 0x52:
        puVar9 = *param_3;
        if (puVar9 != (undefined *)0x0) {
          puVar9 = (undefined *)0x1;
        }
        *(byte *)(param_1 + 0x197) =
             *(byte *)(param_1 + 0x197) & 0xef | (byte)(((uint)puVar9 & 1) << 4);
        return (undefined **)0x0;
      case 0x57:
        (*pcRam200c9aec)(param_1[0x152]);
        param_1[0x152] = (undefined *)0x0;
        ppuVar3 = (undefined **)FUN_0c26ca84(param_1);
        return ppuVar3;
      case 0x58:
      case 0xde:
        return (undefined **)0x0;
      case 0x59:
        puVar9 = *param_3;
        if ((int)(puVar9 + 1) < 0 == SCARRY4((int)puVar9,1)) {
          param_1[0x119] = puVar9;
          return (undefined **)0x0;
        }
        return (undefined **)0x2b;
      case 0x5d:
        puVar9 = *param_3;
        if (puVar9 != (undefined *)0x0) {
          puVar9 = (undefined *)0x1;
        }
        *(byte *)((int)param_1 + 0x65b) =
             *(byte *)((int)param_1 + 0x65b) & 0xfb | (byte)(((uint)puVar9 & 1) << 2);
        return (undefined **)0x0;
      case 0x5f:
        if (param_1[0x20e] == (undefined *)0x0) {
          puVar9 = *param_3;
          if ((int)puVar9 < 0xa00001) {
            if ((int)puVar9 < 1) {
              puVar9 = (undefined *)0x4000;
            }
            else if ((int)puVar9 < 0x400) {
              puVar9 = (undefined *)0x400;
            }
          }
          else {
            puVar9 = (undefined *)0xa00000;
          }
          param_1[0x11a] = puVar9;
          return (undefined **)0x0;
        }
        return (undefined **)0x2b;
      case 0x60:
        puVar9 = *param_3;
        if (puVar9 != (undefined *)0x0) {
          puVar9 = (undefined *)0x1;
        }
        *(byte *)((int)param_1 + 0x65e) =
             *(byte *)((int)param_1 + 0x65e) & 0x7f | (byte)(((uint)puVar9 & 1) << 7);
        return (undefined **)0x0;
      case 0x62:
        if (*param_3 < (undefined *)0x8) {
          *(byte *)((int)param_1 + 0x45a) = (byte)*param_3;
          return (undefined **)0x0;
        }
        return (undefined **)0x2b;
      case 0x66:
        puVar9 = *param_3;
        if (puVar9 != (undefined *)0x0) {
          puVar9 = (undefined *)0x1;
        }
        *(byte *)((int)param_1 + 0x65d) =
             *(byte *)((int)param_1 + 0x65d) & 0xbf | (byte)(((uint)puVar9 & 1) << 6);
        return (undefined **)0x0;
      case 0x67:
        puVar9 = *param_3;
        if (puVar9 != (undefined *)0x0) {
          puVar9 = (undefined *)0x1;
        }
        *(byte *)(param_1 + 0x197) =
             *(byte *)(param_1 + 0x197) & 0xdf | (byte)(((uint)puVar9 & 1) << 5);
        return (undefined **)0x0;
      case 0x68:
        puVar9 = *param_3;
        if (puVar9 == (undefined *)0x0) {
          param_1[0x51] = (undefined *)0x0;
          return (undefined **)0x0;
        }
        uVar11 = (uint)puVar9 >> 4;
        if ((int)puVar9 << 0x1b < 0) {
          puVar9 = (undefined *)((uint)puVar9 & 0xffffffef | 2);
        }
        uVar7 = 0;
        *(byte *)(param_1 + 0x243) = *(byte *)(param_1 + 0x243) & 0xfb | (byte)((uVar11 & 1) << 2);
        do {
          uVar11 = uVar7 & 0xff;
          uVar7 = uVar7 + 1;
          if ((int)((((uint)puVar9 & 0xffffffdb) >> uVar11) << 0x1f) < 0) {
            param_1[0x51] = (undefined *)((uint)puVar9 & 0xffffffdb);
            return (undefined **)0x0;
          }
        } while (uVar7 != 0x1f);
        return (undefined **)0x4;
      case 0x6b:
        if (*param_3 < (undefined *)0x3) {
          *(byte *)(param_1 + 0x127) = (byte)*param_3;
          return (undefined **)0x0;
        }
        return (undefined **)0x2b;
      case 0x6c:
        puVar9 = *param_3;
        if (puVar9 == (undefined *)0x0) {
          param_1[0x52] = (undefined *)0x0;
          return (undefined **)0x0;
        }
        bVar17 = (int)puVar9 << 0x1b < 0;
        uVar11 = (uint)puVar9 >> 4;
        if (bVar17) {
          puVar9 = (undefined *)((uint)puVar9 & 0xffffffef);
        }
        if (bVar17) {
          puVar9 = (undefined *)((uint)puVar9 | 2);
        }
        uVar7 = 0;
        *(byte *)(param_1 + 0x247) = *(byte *)(param_1 + 0x247) & 0xfb | (byte)((uVar11 & 1) << 2);
        do {
          uVar11 = uVar7 & 0xff;
          uVar7 = uVar7 + 1;
          if ((int)((((uint)puVar9 & 0xffffffdb) >> uVar11) << 0x1f) < 0) {
            param_1[0x52] = (undefined *)((uint)puVar9 & 0xffffffdb);
            return (undefined **)0x0;
          }
        } while (uVar7 != 0x1f);
        return (undefined **)0x4;
      case 0x6d:
        if (*param_3 < (undefined *)0x20c49c) {
          param_1[0x75] = (undefined *)((int)*param_3 * 1000);
          return (undefined **)0x0;
        }
        return (undefined **)0x2b;
      case 0x6e:
        if (*param_3 < (undefined *)0x3) {
          *(byte *)(param_1 + 0x11e) = (byte)*param_3;
          return (undefined **)0x0;
        }
        return (undefined **)0x2b;
      case 0x6f:
        puVar9 = *param_3;
        if (-1 < (int)puVar9) {
          param_1[0x120] = puVar9;
          param_1[0x121] = (undefined *)((int)puVar9 >> 0x1f);
          return (undefined **)0x0;
        }
        return (undefined **)0x2b;
      case 0x74:
        if (*param_3 < (undefined *)0x4) {
          *(byte *)((int)param_1 + 0x659) = (byte)*param_3;
          return (undefined **)0x0;
        }
        return (undefined **)0x2b;
      case 0x76:
        puVar9 = *param_3;
        if (puVar9 != (undefined *)0x0) {
          puVar9 = (undefined *)0x1;
        }
        *(byte *)((int)param_1 + 0x65f) = *(byte *)((int)param_1 + 0x65f) & 0xfe | (byte)puVar9 & 1;
        return (undefined **)0x0;
      case 0x7e:
        if (*param_3 < (undefined *)0x3) {
          *(byte *)((int)param_1 + 0x489) = (byte)*param_3;
          return (undefined **)0x0;
        }
        return (undefined **)0x2b;
      case 0x85:
        puVar9 = *param_3;
        if (puVar9 != (undefined *)0x0) {
          puVar9 = (undefined *)0x1;
        }
        *(byte *)((int)param_1 + 0x65f) =
             *(byte *)((int)param_1 + 0x65f) & 0xfd | (byte)(((uint)puVar9 & 1) << 1);
        return (undefined **)0x0;
      case 0x86:
        puVar9 = *param_3;
        if (puVar9 != (undefined *)0x0) {
          puVar9 = (undefined *)0x1;
        }
        *(byte *)(param_1 + 0x197) =
             *(byte *)(param_1 + 0x197) & 0x7f | (byte)(((uint)puVar9 & 1) << 7);
        return (undefined **)0x0;
      case 0x87:
        if (*param_3 < (undefined *)0x4) {
          *(byte *)(param_1 + 0x122) = (byte)*param_3;
          return (undefined **)0x0;
        }
        return (undefined **)0x2b;
      case 0x88:
        if (*param_3 < (undefined *)0x10000) {
          uVar2 = FUN_0c26d2e0();
          *(undefined2 *)(param_1 + 0x58) = uVar2;
          return (undefined **)0x0;
        }
        return (undefined **)0x2b;
      case 0x89:
        if (*param_3 < (undefined *)0x10000) {
          uVar2 = FUN_0c26d2e0();
          *(undefined2 *)((int)param_1 + 0x162) = uVar2;
          return (undefined **)0x0;
        }
        return (undefined **)0x2b;
      case 0x8a:
        if ((int)*param_3 < 3) {
          *(byte *)((int)param_1 + 0x65a) = (byte)*param_3;
          return (undefined **)0x0;
        }
        return (undefined **)0x2b;
      case 0x93:
        puVar9 = *param_3;
        if (puVar9 != (undefined *)0x0) {
          puVar9 = (undefined *)0x1;
        }
        *(byte *)((int)param_1 + 0x3cd) =
             *(byte *)((int)param_1 + 0x3cd) & 0xf7 | (byte)(((uint)puVar9 & 1) << 3);
        *(byte *)((int)param_1 + 0x42d) =
             *(byte *)((int)param_1 + 0x42d) & 0xf7 | (byte)(((uint)puVar9 & 1) << 3);
        return (undefined **)0x0;
      case 0x97:
        if (*param_3 < (undefined *)0x3) {
          *(byte *)((int)param_1 + 0x48a) = (byte)*param_3;
          return (undefined **)0x0;
        }
        return (undefined **)0x2b;
      case 0x98:
        param_1[0x72] = *param_3;
        return (undefined **)0x0;
      case 0x99:
        param_1[0x73] = *param_3;
        return (undefined **)0x0;
      case 0x9a:
        *(byte *)((int)param_1 + 0x65f) =
             *(byte *)((int)param_1 + 0x65f) & 0xfb | (*param_3 == (undefined *)0x0) << 2;
        return (undefined **)0x0;
      case 0x9b:
        *(byte *)((int)param_1 + 0x65f) =
             *(byte *)((int)param_1 + 0x65f) & 0xf7 | (*param_3 == (undefined *)0x0) << 3;
        return (undefined **)0x0;
      case 0x9c:
        if (*param_3 < (undefined *)0x200) {
          param_1[0x128] = *param_3;
          return (undefined **)0x0;
        }
        return (undefined **)0x2b;
      case 0x9e:
        if (-1 < (int)*param_3) {
          *(byte *)(param_1 + 0x196) = (byte)*param_3 & 7;
          return (undefined **)0x0;
        }
        return (undefined **)0x2b;
      case 0xa3:
        if (*param_3 == (undefined *)0x0) {
          *(byte *)((int)param_1 + 0x65f) = *(byte *)((int)param_1 + 0x65f) & 0xef;
          return (undefined **)0x0;
        }
        if (*param_3 == (undefined *)0x1) {
          *(byte *)((int)param_1 + 0x65f) = *(byte *)((int)param_1 + 0x65f) | 0x10;
          return (undefined **)0x0;
        }
        return (undefined **)0x2b;
      case 0xa9:
        iVar4 = FUN_0c26d148(param_1,2);
        if (iVar4 != 0) {
          puVar9 = *param_3;
          if (puVar9 != (undefined *)0x0) {
            puVar9 = (undefined *)0x1;
          }
          *(byte *)(param_1 + 0xfc) = *(byte *)(param_1 + 0xfc) & 0xfe | (byte)puVar9 & 1;
          return (undefined **)0x0;
        }
        return (undefined **)0x4;
      case 0xb2:
        param_1[0x181] = *param_3;
        return (undefined **)0x0;
      case 0xb3:
        param_1[0x182] = *param_3;
        return (undefined **)0x0;
      case 0xb9:
        puVar9 = *param_3;
        if (puVar9 != (undefined *)0x0) {
          puVar9 = (undefined *)0x1;
        }
        *(byte *)(param_1 + 0x197) =
             *(byte *)(param_1 + 0x197) & 0xbf | (byte)(((uint)puVar9 & 1) << 6);
        return (undefined **)0x0;
      case 0xc2:
        puVar9 = *param_3;
        if (puVar9 != (undefined *)0x0) {
          puVar9 = (undefined *)0x1;
        }
        *(byte *)((int)param_1 + 0x65d) = *(byte *)((int)param_1 + 0x65d) & 0xfe | (byte)puVar9 & 1;
        return (undefined **)0x0;
      case 0xcc:
        puVar9 = *param_3;
        if (puVar9 != (undefined *)0x0) {
          puVar9 = (undefined *)0x1;
        }
        *(byte *)((int)param_1 + 0x65d) =
             *(byte *)((int)param_1 + 0x65d) & 0xdf | (byte)(((uint)puVar9 & 1) << 5);
        return (undefined **)0x0;
      case 0xcf:
        *(byte *)(param_1 + 0x189) = (byte)*param_3 & 3;
        return (undefined **)0x0;
      case 0xd1:
        param_1[0x123] = *param_3;
        return (undefined **)0x0;
      case 0xd2:
        puVar9 = *param_3;
        if (puVar9 != (undefined *)0x0) {
          puVar9 = (undefined *)0x1;
        }
        *(byte *)((int)param_1 + 0x65f) =
             *(byte *)((int)param_1 + 0x65f) & 0xbf | (byte)(((uint)puVar9 & 1) << 6);
        return (undefined **)0x0;
      case 0xd3:
        if (-1 < (int)*param_3) {
          param_1[0x18a] = *param_3;
          return (undefined **)0x0;
        }
        return (undefined **)0x2b;
      case 0xd4:
        if (-1 < (int)*param_3) {
          param_1[0x18b] = *param_3;
          return (undefined **)0x0;
        }
        return (undefined **)0x2b;
      case 0xd5:
        puVar9 = *param_3;
        *(byte *)(param_1 + 0xf1) = (byte)puVar9;
        *(byte *)(param_1 + 0xfc) = *(byte *)(param_1 + 0xfc) & 3 | (byte)((int)puVar9 << 2);
        return (undefined **)0x0;
      case 0xd7:
        puVar9 = *param_3;
        if (puVar9 != (undefined *)0x0) {
          puVar9 = (undefined *)0x1;
        }
        *(byte *)((int)param_1 + 0x65f) =
             *(byte *)((int)param_1 + 0x65f) & 0xdf | (byte)(((uint)puVar9 & 1) << 5);
        return (undefined **)0x0;
      case 0xdf:
        puVar9 = *param_3;
        if (puVar9 != (undefined *)0x0) {
          puVar9 = (undefined *)0x1;
        }
        *(byte *)(param_1 + 0x198) = *(byte *)(param_1 + 0x198) & 0xfe | (byte)puVar9 & 1;
        return (undefined **)0x0;
      case 0xe0:
        if (-1 < (int)*param_3) {
          param_1[0x18d] = *param_3;
          return (undefined **)0x0;
        }
        return (undefined **)0x2b;
      case 0xe2:
        *(byte *)((int)param_1 + 0x65b) =
             *(byte *)((int)param_1 + 0x65b) & 0xfd | (byte)(((uint)*param_3 & 1) << 1);
        return (undefined **)0x0;
      case 0xe5:
        iVar4 = BQh();
        if (iVar4 == 0) {
          return (undefined **)0x4;
        }
        puVar9 = *param_3;
        if (puVar9 != (undefined *)0x0) {
          puVar9 = (undefined *)0x1;
        }
        puVar6 = param_1[6];
        *(byte *)((int)param_1 + 0x3cd) =
             *(byte *)((int)param_1 + 0x3cd) & 0xfb | (byte)(((uint)puVar9 & 1) << 2);
        if (puVar6 == (undefined *)0x0) {
          return (undefined **)0x0;
        }
        puVar6[0x181] = puVar6[0x181] & 0xfb | (byte)(((uint)puVar9 & 1) << 2);
        return (undefined **)0x0;
      case 0xe6:
        iVar4 = FUN_0c26cf20(param_1);
        if (iVar4 != 0) {
          puVar9 = *param_3;
          if (puVar9 != (undefined *)0x0) {
            puVar9 = (undefined *)0x1;
          }
          *(byte *)(param_1 + 0xfc) =
               *(byte *)(param_1 + 0xfc) & 0xfd | (byte)(((uint)puVar9 & 1) << 1);
          return (undefined **)0x0;
        }
        return (undefined **)0x4;
      case 0xe7:
        puVar9 = *param_3;
        if (puVar9 != (undefined *)0x0) {
          puVar9 = (undefined *)0x1;
        }
        *(byte *)(param_1 + 0x198) =
             *(byte *)(param_1 + 0x198) & 0xfd | (byte)(((uint)puVar9 & 1) << 1);
        return (undefined **)0x0;
      case 0xea:
        puVar9 = *param_3;
        if (puVar9 != (undefined *)0x0) {
          puVar9 = (undefined *)0x1;
        }
        *(byte *)(param_1 + 0x198) =
             *(byte *)(param_1 + 0x198) & 0xfb | (byte)(((uint)puVar9 & 1) << 2);
        return (undefined **)0x0;
      case 0xec:
      case 0xf1:
        goto LAB_0c25d336;
      case 0xf2:
        puVar9 = *param_3;
        if (puVar9 != (undefined *)0x0) {
          puVar9 = (undefined *)0x1;
        }
        *(byte *)((int)param_1 + 0x65d) =
             *(byte *)((int)param_1 + 0x65d) & 0xf7 | (byte)(((uint)puVar9 & 1) << 3);
        return (undefined **)0x0;
      case 0xf5:
        puVar9 = *param_3;
        if (puVar9 != (undefined *)0x0) {
          puVar9 = (undefined *)0x1;
        }
        puVar6 = param_1[6];
        *(byte *)((int)param_1 + 0x42d) = *(byte *)((int)param_1 + 0x42d) & 0xfe | (byte)puVar9 & 1;
        if (puVar6 == (undefined *)0x0) {
          return (undefined **)0x0;
        }
        puVar6[0x1bd] = puVar6[0x1bd] & 0xfe | (byte)puVar9 & 1;
        return (undefined **)0x0;
      case 0xf6:
        uVar11 = (uint)*param_3 & 3;
        if (uVar11 != 0) {
          uVar11 = 1;
        }
        puVar9 = param_1[6];
        *(byte *)((int)param_1 + 0x42d) =
             *(byte *)((int)param_1 + 0x42d) & 0xfd | (byte)((uVar11 & 1) << 1);
        if (puVar9 == (undefined *)0x0) {
          return (undefined **)0x0;
        }
        puVar9[0x1bd] = puVar9[0x1bd] & 0xfd | (byte)((uVar11 & 1) << 1);
        return (undefined **)0x0;
      case 0x102:
        puVar9 = *param_3;
        *(byte *)(param_1 + 0x109) = (byte)puVar9;
        *(byte *)(param_1 + 0x114) = *(byte *)(param_1 + 0x114) & 3 | (byte)((int)puVar9 << 2);
        return (undefined **)0x0;
      case 0x106:
        puVar9 = *param_3;
        if (puVar9 != (undefined *)0x0) {
          puVar9 = (undefined *)0x1;
        }
        *(byte *)(param_1 + 0x198) =
             *(byte *)(param_1 + 0x198) & 0xf7 | (byte)(((uint)puVar9 & 1) << 3);
        return (undefined **)0x0;
      case 0x108:
        puVar9 = *param_3;
        *(byte *)((int)param_1 + 0x45b) = (byte)puVar9;
        return (undefined **)((uint)(((uint)puVar9 & 0xfa) != 0) << 2);
      case 0x10c:
        param_1[0x74] = *param_3;
        return (undefined **)0x0;
      case 0x10f:
        puVar9 = *param_3;
        if (puVar9 != (undefined *)0x0) {
          puVar9 = (undefined *)0x1;
        }
        *(byte *)(param_1 + 0x198) =
             *(byte *)(param_1 + 0x198) & 0xdf | (byte)(((uint)puVar9 & 1) << 5);
        return (undefined **)0x0;
      case 0x110:
        puVar9 = *param_3;
        if (puVar9 != (undefined *)0x0) {
          puVar9 = (undefined *)0x1;
        }
        *(byte *)(param_1 + 0x198) =
             *(byte *)(param_1 + 0x198) & 0xef | (byte)(((uint)puVar9 & 1) << 4);
        return (undefined **)0x0;
      case 0x113:
        puVar9 = *param_3;
        if (puVar9 != (undefined *)0x0) {
          puVar9 = (undefined *)0x1;
        }
        *(byte *)(param_1 + 0x198) =
             *(byte *)(param_1 + 0x198) & 0x7f | (byte)(((uint)puVar9 & 1) << 7);
        return (undefined **)0x0;
      case 0x115:
        puVar9 = *param_3;
        if ((int)puVar9 < 0x4000) {
          puVar9 = (undefined *)0x4000;
        }
        if (0x1fffff < (int)puVar9) {
          puVar9 = (undefined *)0x200000;
        }
        param_1[0x11b] = puVar9;
        (*pcVar1)(param_1[0x20f]);
        param_1[0x20f] = (undefined *)0x0;
        return (undefined **)0x0;
      case 0x116:
        if (-1 < (int)*param_3) {
          param_1[400] = *param_3;
          return (undefined **)0x0;
        }
        return (undefined **)0x2b;
      case 0x11a:
        puVar9 = *param_3;
        if ((int)puVar9 < 2) {
          if (puVar9 != (undefined *)0x0) {
            puVar9 = (undefined *)0x1;
          }
          *(byte *)((int)param_1 + 0x661) =
               *(byte *)((int)param_1 + 0x661) & 0xef | (byte)(((uint)puVar9 & 1) << 4);
          return (undefined **)0x0;
        }
        return (undefined **)0x2b;
      case 0x11b:
        puVar9 = param_1[0x19c];
        if (puVar9 == (undefined *)0x0) {
          puVar9 = (undefined *)FUN_0c233bfc();
          param_1[0x19c] = puVar9;
          if (puVar9 == (undefined *)0x0) {
            return (undefined **)0x1b;
          }
        }
        ppuVar3 = (undefined **)FUN_0c233ce8(puVar9,*param_3);
        return ppuVar3;
      case 0x11d:
        if (-1 < (int)*param_3) {
          param_1[0x76] = *param_3;
          return (undefined **)0x0;
        }
        return (undefined **)0x2b;
      case 0x128:
        if (-1 < (int)*param_3 << 0x1f) goto code_r0x0c25f6e6;
        if (param_1[0x19b] != (undefined *)0x0) {
          return (undefined **)0x0;
        }
        puVar9 = (undefined *)FUN_0c249c78();
        param_1[0x19b] = puVar9;
        goto joined_r0x0c25eac0;
      case 0x12f:
        puVar9 = *param_3;
        if (puVar9 != (undefined *)0x0) {
          puVar9 = (undefined *)0x1;
        }
        *(byte *)((int)param_1 + 0x661) =
             *(byte *)((int)param_1 + 0x661) & 0xfd | (byte)(((uint)puVar9 & 1) << 1);
        return (undefined **)0x0;
      case 0x130:
        uVar11 = (uint)*param_3 & 3;
        if (uVar11 != 0) {
          uVar11 = 1;
        }
        *(byte *)((int)param_1 + 0x661) =
             *(byte *)((int)param_1 + 0x661) & 0xfb | (byte)((uVar11 & 1) << 2);
        return (undefined **)0x0;
      case 0x131:
        iVar4 = BQh();
        if (iVar4 != 0) {
          puVar9 = *param_3;
          if (puVar9 != (undefined *)0x0) {
            puVar9 = (undefined *)0x1;
          }
          *(byte *)((int)param_1 + 0x661) =
               *(byte *)((int)param_1 + 0x661) & 0xf7 | (byte)(((uint)puVar9 & 1) << 3);
          return (undefined **)0x0;
        }
        return (undefined **)0x4;
      case 0x137:
        if (-1 < (int)*param_3) {
          param_1[0x77] = *param_3;
          return (undefined **)0x0;
        }
        return (undefined **)0x2b;
      case 0x138:
        param_1[0x183] = *param_3;
        return (undefined **)0x0;
      case 0x13e:
        puVar9 = *param_3;
        if ((int)(puVar9 + 1) < 0 == SCARRY4((int)puVar9,1)) {
          param_1[0x118] = puVar9;
          return (undefined **)0x0;
        }
        return (undefined **)0x2b;
      case 0x13f:
        puVar9 = *param_3;
        if (puVar9 != (undefined *)0x0) {
          puVar9 = (undefined *)0x1;
        }
        *(byte *)((int)param_1 + 0x65b) =
             *(byte *)((int)param_1 + 0x65b) & 0xdf | (byte)(((uint)puVar9 & 1) << 5);
        return (undefined **)0x0;
      }
      *(byte *)((int)param_1 + 0x391) = 0;
      return (undefined **)0x0;
    }
    switch(param_2) {
    case 0x2711:
      param_1[0x4d] = *param_3;
      return (undefined **)0x0;
    case 0x2712:
      if ((int)((uint)*(byte *)((int)param_1 + 0xce2) << 0x1f) < 0) {
        (*pcRam200c9aec)(param_1[0x30d]);
        param_1[0x30d] = (undefined *)0x0;
        *(byte *)((int)param_1 + 0xce2) = *(byte *)((int)param_1 + 0xce2) & 0xfe;
      }
      puVar9 = *param_3;
      ppuVar3 = (undefined **)0x0;
      (*pcRam200c9aec)(param_1[0x142]);
      param_1[0x142] = (undefined *)0x0;
      if (puVar9 == (undefined *)0x0) {
        ppuVar3 = (undefined **)0x0;
        puVar9 = (undefined *)0x0;
      }
      else {
        uVar11 = func_0x0c4c85b0(puVar9);
        if (uVar11 < 0x7a1201) {
          puVar9 = (undefined *)(*pcRam200c9ae4)(puVar9);
          if (puVar9 == (undefined *)0x0) {
            ppuVar3 = (undefined **)0x1b;
          }
          param_1[0x142] = puVar9;
        }
        else {
          puVar9 = (undefined *)0x0;
          ppuVar3 = (undefined **)0x2b;
        }
      }
      param_1[0x30d] = puVar9;
      return ppuVar3;
    default:
      goto LAB_0c25d336;
    case 0x2714:
      puVar9 = *param_3;
      (*pcRam200c9aec)(param_1[0x13e]);
      param_1[0x13e] = (undefined *)0x0;
      if (puVar9 == (undefined *)0x0) {
        return (undefined **)0x0;
      }
      uVar11 = func_0x0c4c85b0(puVar9);
      if (8000000 < uVar11) {
        return (undefined **)0x2b;
      }
      puVar9 = (undefined *)(*pcRam200c9ae4)(puVar9);
      param_1[0x13e] = puVar9;
      break;
    case 0x2715:
      ppuVar3 = (undefined **)FUN_0c25cc24(*param_3,param_1 + 0x153,param_1 + 0x154);
      return ppuVar3;
    case 0x2716:
      ppuVar3 = (undefined **)FUN_0c25cc24(*param_3,param_1 + 0x156,param_1 + 0x157);
      return ppuVar3;
    case 0x2717:
      puVar9 = *param_3;
      (*pcRam200c9aec)(param_1[0x140]);
      param_1[0x140] = (undefined *)0x0;
      if (puVar9 == (undefined *)0x0) {
        return (undefined **)0x0;
      }
      uVar11 = func_0x0c4c85b0(puVar9);
      if (8000000 < uVar11) {
        return (undefined **)0x2b;
      }
      puVar9 = (undefined *)(*pcRam200c9ae4)(puVar9);
      param_1[0x140] = puVar9;
      break;
    case 0x2719:
      param_1[0x4e] = *param_3;
      return (undefined **)0x0;
    case 0x271a:
      param_1[0x4c] = *param_3;
      return (undefined **)0x0;
    case 0x271f:
      param_1[0x54] = *param_3;
      (*pcVar1)(param_1[0x178]);
      param_1[0x178] = (undefined *)0x0;
      *(byte *)((int)param_1 + 0x391) = 1;
      return (undefined **)0x0;
    case 0x2720:
      if ((int)((uint)*(byte *)((int)param_1 + 0xce2) << 0x1e) < 0) {
        (*pcRam200c9aec)(param_1[0x30e]);
        param_1[0x30e] = (undefined *)0x0;
        *(byte *)((int)param_1 + 0xce2) = *(byte *)((int)param_1 + 0xce2) & 0xfd;
      }
      puVar9 = *param_3;
      ppuVar3 = (undefined **)0x0;
      (*pcRam200c9aec)(param_1[0x141]);
      param_1[0x141] = (undefined *)0x0;
      if (puVar9 == (undefined *)0x0) {
        ppuVar3 = (undefined **)0x0;
        puVar9 = (undefined *)0x0;
      }
      else {
        uVar11 = func_0x0c4c85b0(puVar9);
        if (uVar11 < 0x7a1201) {
          puVar9 = (undefined *)(*pcRam200c9ae4)(puVar9);
          if (puVar9 == (undefined *)0x0) {
            ppuVar3 = (undefined **)0x1b;
          }
          param_1[0x141] = puVar9;
        }
        else {
          puVar9 = (undefined *)0x0;
          ppuVar3 = (undefined **)0x2b;
        }
      }
      param_1[0x30e] = puVar9;
      return ppuVar3;
    case 0x2721:
      ppuVar3 = (undefined **)0x0;
      puVar9 = *param_3;
      (*pcRam200c9aec)(param_1[0x135]);
      param_1[0x135] = (undefined *)0x0;
      if (puVar9 == (undefined *)0x0) {
        ppuVar3 = (undefined **)0x0;
        ppuVar16 = (undefined **)0x0;
      }
      else {
        uVar11 = func_0x0c4c85b0(puVar9);
        if (uVar11 < 0x7a1201) {
          puVar9 = (undefined *)(*pcRam200c9ae4)(puVar9);
          ppuVar16 = ppuVar3;
          if (puVar9 == (undefined *)0x0) {
            ppuVar16 = (undefined **)0x1b;
          }
          ppuVar3 = (undefined **)(uint)(puVar9 != (undefined *)0x0);
          param_1[0x135] = puVar9;
        }
        else {
          ppuVar16 = (undefined **)0x2b;
        }
      }
      *(byte *)(param_1 + 0x197) = *(byte *)(param_1 + 0x197) & 0xf7 | (byte)((int)ppuVar3 << 3);
      return ppuVar16;
    case 0x2722:
      puVar9 = *param_3;
      (*pcRam200c9aec)(param_1[0x14d]);
      param_1[0x14d] = (undefined *)0x0;
      if (puVar9 == (undefined *)0x0) {
        return (undefined **)0x0;
      }
      uVar11 = func_0x0c4c85b0(puVar9);
      if (8000000 < uVar11) {
        return (undefined **)0x2b;
      }
      puVar9 = (undefined *)(*pcRam200c9ae4)(puVar9);
      param_1[0x14d] = puVar9;
      break;
    case 0x2726:
      puVar9 = *param_3;
      (*pcRam200c9aec)(param_1[0x12d]);
      param_1[0x12d] = (undefined *)0x0;
      if (puVar9 == (undefined *)0x0) {
        return (undefined **)0x0;
      }
      uVar11 = func_0x0c4c85b0(puVar9);
      if (8000000 < uVar11) {
        return (undefined **)0x2b;
      }
      puVar9 = (undefined *)(*pcRam200c9ae4)(puVar9);
      param_1[0x12d] = puVar9;
      break;
    case 0x2727:
      param_1[0x82] = *param_3;
      return (undefined **)0x0;
    case 0x2728:
      param_1[0x83] = *param_3;
      *(byte *)((int)param_1 + 0x65e) = *(byte *)((int)param_1 + 0x65e) & 0xfb;
      *(byte *)((int)param_1 + 0x391) = 2;
      FUN_0c251df8(param_1[0x311]);
      (*pcRam200c9aec)(param_1[0x311]);
      param_1[0x311] = (undefined *)0x0;
      return (undefined **)0x0;
    case 0x2729:
      puVar9 = *param_3;
      (*pcRam200c9aec)(param_1[0x129]);
      param_1[0x129] = (undefined *)0x0;
      if (puVar9 == (undefined *)0x0) {
        return (undefined **)0x0;
      }
      uVar11 = func_0x0c4c85b0(puVar9);
      if (8000000 < uVar11) {
        return (undefined **)0x2b;
      }
      puVar9 = (undefined *)(*pcRam200c9ae4)(puVar9);
      param_1[0x129] = puVar9;
      break;
    case 0x272a:
      puVar9 = *param_3;
      (*pcRam200c9aec)(param_1[0x138]);
      param_1[0x138] = (undefined *)0x0;
      if (puVar9 == (undefined *)0x0) {
        return (undefined **)0x0;
      }
      uVar11 = func_0x0c4c85b0(puVar9);
      if (8000000 < uVar11) {
        return (undefined **)0x2b;
      }
      puVar9 = (undefined *)(*pcRam200c9ae4)(puVar9);
      param_1[0x138] = puVar9;
      break;
    case 0x272c:
      param_1[0x124] = *param_3;
      return (undefined **)0x0;
    case 0x272d:
      param_1[0x4f] = *param_3;
      return (undefined **)0x0;
    case 0x272f:
      puVar9 = *param_3;
      if (puVar9 == (undefined *)0x0) {
        FUN_0c25fd7c(param_1[0x6a]);
        param_1[0x6a] = (undefined *)0x0;
        if ((param_1[0x20] == (undefined *)0x0) || (*(int *)(param_1[0x20] + 0x78) == 0)) {
          FUN_0c23e0cc(param_1[0x19a]);
          FUN_0c23e178(param_1[0x19a]);
        }
        param_1[0x19a] = (undefined *)0x0;
        return (undefined **)0x0;
      }
      uVar11 = func_0x0c4c85b0(puVar9);
      if (uVar11 < 0x7a1201) {
        puVar9 = (undefined *)FUN_0c25fd30(param_1[0x6a],puVar9);
        if (puVar9 != (undefined *)0x0) {
          param_1[0x6a] = puVar9;
          return (undefined **)0x0;
        }
        FUN_0c25fd7c(param_1[0x6a]);
        param_1[0x6a] = (undefined *)0x0;
        return (undefined **)0x1b;
      }
      return (undefined **)0x2b;
    case 0x2734:
      puVar9 = *param_3;
      (*pcRam200c9aec)(param_1[0x12f]);
      param_1[0x12f] = (undefined *)0x0;
      if (puVar9 == (undefined *)0x0) {
        return (undefined **)0x0;
      }
      uVar11 = func_0x0c4c85b0(puVar9);
      if (8000000 < uVar11) {
        return (undefined **)0x2b;
      }
      puVar9 = (undefined *)(*pcRam200c9ae4)(puVar9);
      param_1[0x12f] = puVar9;
      break;
    case 0x2735:
      puVar9 = *param_3;
      param_1[0x4a] = puVar9;
      if (puVar9 != (undefined *)0x0) {
        return (undefined **)0x0;
      }
      puVar9 = (undefined *)FUN_0c12bc8c(2);
      param_1[0x4a] = puVar9;
      return (undefined **)0x0;
    case 0x2737:
      param_1[0x125] = *param_3;
      return (undefined **)0x0;
    case 0x2749:
      param_1[0x70] = *param_3;
      return (undefined **)0x0;
    case 0x274e:
      puVar9 = *param_3;
      (*pcRam200c9aec)(param_1[0x131]);
      param_1[0x131] = (undefined *)0x0;
      if (puVar9 == (undefined *)0x0) {
        return (undefined **)0x0;
      }
      uVar11 = func_0x0c4c85b0(puVar9);
      if (8000000 < uVar11) {
        return (undefined **)0x2b;
      }
      puVar9 = (undefined *)(*pcRam200c9ae4)(puVar9);
      param_1[0x131] = puVar9;
      break;
    case 0x274f:
      ppuVar3 = (undefined **)0x0;
      puVar9 = *param_3;
      (*pcRam200c9aec)(param_1[0x13c]);
      param_1[0x13c] = (undefined *)0x0;
      if (puVar9 == (undefined *)0x0) {
        ppuVar3 = (undefined **)0x0;
        ppuVar16 = (undefined **)0x0;
      }
      else {
        uVar11 = func_0x0c4c85b0(puVar9);
        if (uVar11 < 0x7a1201) {
          puVar9 = (undefined *)(*pcRam200c9ae4)(puVar9);
          ppuVar16 = ppuVar3;
          if (puVar9 == (undefined *)0x0) {
            ppuVar16 = (undefined **)0x1b;
          }
          ppuVar3 = (undefined **)(uint)(puVar9 != (undefined *)0x0);
          param_1[0x13c] = puVar9;
        }
        else {
          ppuVar16 = (undefined **)0x2b;
        }
      }
      *(byte *)((int)param_1 + 0x65e) =
           *(byte *)((int)param_1 + 0x65e) & 0xef | (byte)((int)ppuVar3 << 4);
      return ppuVar16;
    case 0x2751:
      puVar9 = *param_3;
      (*pcRam200c9aec)(param_1[0x145]);
      param_1[0x145] = (undefined *)0x0;
      if (puVar9 == (undefined *)0x0) {
        return (undefined **)0x0;
      }
      uVar11 = func_0x0c4c85b0(puVar9);
      if (8000000 < uVar11) {
        return (undefined **)0x2b;
      }
      puVar9 = (undefined *)(*pcRam200c9ae4)(puVar9);
      param_1[0x145] = puVar9;
      break;
    case 0x275c:
    case 0x275d:
      goto LAB_0c25d3a4;
    case 0x2762:
      puVar9 = *param_3;
      (*pcRam200c9aec)(param_1[0x12e]);
      param_1[0x12e] = (undefined *)0x0;
      if (puVar9 != (undefined *)0x0) {
        uVar11 = func_0x0c4c85b0(puVar9);
        if (8000000 < uVar11) {
          ppuVar3 = (undefined **)0x2b;
          goto code_r0x0c25f2bc;
        }
        puVar9 = (undefined *)(*pcRam200c9ae4)(puVar9);
        ppuVar3 = (undefined **)0x1b;
        param_1[0x12e] = puVar9;
        if (puVar9 == (undefined *)0x0) goto code_r0x0c25f2bc;
      }
      ppuVar3 = (undefined **)0x0;
code_r0x0c25f2bc:
      puVar9 = (undefined *)
               FUN_0c23d9f4(param_1,0,param_1[0x19a],
                            ((uint)*(byte *)((int)param_1 + 0x65b) << 0x1d) >> 0x1f);
      if (puVar9 == (undefined *)0x0) {
        ppuVar3 = (undefined **)0x1b;
      }
      param_1[0x19a] = puVar9;
      return ppuVar3;
    case 0x2763:
      puVar9 = *param_3;
      (*pcRam200c9aec)(param_1[0x149]);
      param_1[0x149] = (undefined *)0x0;
      if (puVar9 == (undefined *)0x0) {
        return (undefined **)0x0;
      }
      uVar11 = func_0x0c4c85b0(puVar9);
      if (8000000 < uVar11) {
        return (undefined **)0x2b;
      }
      puVar9 = (undefined *)(*pcRam200c9ae4)(puVar9);
      param_1[0x149] = puVar9;
      break;
    case 0x2766:
      puVar9 = *param_3;
      (*pcRam200c9aec)(param_1[299]);
      param_1[299] = (undefined *)0x0;
      if (puVar9 == (undefined *)0x0) {
        return (undefined **)0x0;
      }
      uVar11 = func_0x0c4c85b0(puVar9);
      if (8000000 < uVar11) {
        return (undefined **)0x2b;
      }
      puVar9 = (undefined *)(*pcRam200c9ae4)(puVar9);
      param_1[299] = puVar9;
      break;
    case 0x2767:
      puVar9 = *param_3;
      (*pcRam200c9aec)(param_1[0x136]);
      param_1[0x136] = (undefined *)0x0;
      if (puVar9 == (undefined *)0x0) {
        return (undefined **)0x0;
      }
      uVar11 = func_0x0c4c85b0(puVar9);
      if (8000000 < uVar11) {
        return (undefined **)0x2b;
      }
      puVar9 = (undefined *)(*pcRam200c9ae4)(puVar9);
      param_1[0x136] = puVar9;
      break;
    case 0x2768:
      puVar9 = *param_3;
      (*pcRam200c9aec)(param_1[0x13a]);
      param_1[0x13a] = (undefined *)0x0;
      if (puVar9 == (undefined *)0x0) {
        return (undefined **)0x0;
      }
      uVar11 = func_0x0c4c85b0(puVar9);
      if (8000000 < uVar11) {
        return (undefined **)0x2b;
      }
      puVar9 = (undefined *)(*pcRam200c9ae4)(puVar9);
      param_1[0x13a] = puVar9;
      break;
    case 0x2769:
      pcVar15 = *param_3;
      if (pcVar15 == (char *)0x0) {
        return (undefined **)0x0;
      }
      if (*pcVar15 == '\0') {
        return (undefined **)0x0;
      }
      ppuVar3 = (undefined **)FUN_0c25cd30(param_1 + 0x152,pcVar15);
      if (ppuVar3 == (undefined **)0x0) {
        ppuVar3 = (undefined **)FUN_0c26ca70(param_1,pcVar15);
        return ppuVar3;
      }
      return ppuVar3;
    case 0x276d:
      param_1[0x126] = *param_3;
      return (undefined **)0x0;
    case 0x276f:
      param_1[0x4b] = *param_3;
      return (undefined **)0x0;
    case 0x2771:
      iVar4 = FUN_0c26d148(param_1,1);
      if (iVar4 == 0) {
        return (undefined **)0x4;
      }
      puVar9 = *param_3;
      (*pcRam200c9aec)(param_1[0x143]);
      param_1[0x143] = (undefined *)0x0;
      if (puVar9 == (undefined *)0x0) {
        return (undefined **)0x0;
      }
      uVar11 = func_0x0c4c85b0(puVar9);
      if (8000000 < uVar11) {
        return (undefined **)0x2b;
      }
      puVar9 = (undefined *)(*pcRam200c9ae4)(puVar9);
      param_1[0x143] = puVar9;
      break;
    case 0x2774:
      piVar14 = (int *)*param_3;
      if (param_1[0x20] != (undefined *)0x0) {
        FUN_0c25fcb0(param_1,1,2);
        if (*(byte *)(param_1 + 0x1d) == 2) {
          param_1[0x1c] = (undefined *)0x0;
          *(byte *)(param_1 + 0x1d) = 0;
        }
        puVar6 = param_1[0x20];
        puVar9 = param_1[0x19a];
        bVar17 = *(undefined **)(puVar6 + 0x78) == puVar9;
        if (bVar17) {
          puVar9 = (undefined *)0x0;
        }
        if (bVar17) {
          param_1[0x19a] = puVar9;
        }
        puVar9 = param_1[0x19b];
        bVar17 = *(undefined **)(puVar6 + 0x7c) == puVar9;
        if (bVar17) {
          puVar9 = (undefined *)0x0;
        }
        if (bVar17) {
          param_1[0x19b] = puVar9;
        }
        puVar9 = param_1[0x216];
        bVar17 = *(undefined **)(puVar6 + 0x80) == puVar9;
        if (bVar17) {
          puVar9 = (undefined *)0x0;
        }
        if (bVar17) {
          param_1[0x216] = puVar9;
        }
        *(int *)(puVar6 + 8) = *(int *)(puVar6 + 8) + -1;
        FUN_0c25fcd8(param_1,1);
        param_1[0x20] = (undefined *)0x0;
      }
      if (piVar14 == (int *)0x0) {
        return (undefined **)0x0;
      }
      if (*piVar14 != 0x7e117a1e) {
        return (undefined **)0x0;
      }
      param_1[0x20] = (undefined *)piVar14;
      FUN_0c25fcb0(param_1,1,2);
      *(int *)(param_1[0x20] + 8) = *(int *)(param_1[0x20] + 8) + 1;
      puVar9 = param_1[0x20];
      if (*(int *)(puVar9 + 4) << 0x1c < 0) {
        param_1[0x1c] = puVar9 + 0x60;
        *(byte *)(param_1 + 0x1d) = 2;
      }
      if (*(int *)(puVar9 + 0x78) != 0) {
        FUN_0c23e178(param_1[0x19a]);
        puVar9 = param_1[0x20];
        param_1[0x19a] = *(undefined **)(puVar9 + 0x78);
      }
      if (*(int *)(puVar9 + 0x7c) != 0) {
        FUN_0c249c98(param_1 + 0x19b);
        puVar9 = param_1[0x20];
        param_1[0x19b] = *(undefined **)(puVar9 + 0x7c);
      }
      if (*(int *)(puVar9 + 0x80) != 0) {
        param_1[0x117] = *(undefined **)(puVar9 + 0x84);
        param_1[0x216] = *(undefined **)(puVar9 + 0x80);
      }
      FUN_0c25fcd8(param_1,1);
      return (undefined **)0x0;
    case 0x2776:
      pcVar15 = *param_3;
      if (pcVar15 == (char *)0x0) {
        (*pcRam200c9aec)(param_1[0x132]);
        param_1[0x132] = (undefined *)0x0;
        return (undefined **)0x0;
      }
      if (*pcVar15 == '\0') {
        iVar4 = FUN_0c23c420();
        if (iVar4 == 0) {
          return (undefined **)0x1b;
        }
        ppuVar3 = (undefined **)FUN_0c25cd30(param_1 + 0x132,iVar4);
        (*pcRam200c9aec)(iVar4);
        return ppuVar3;
      }
      (*pcRam200c9aec)(param_1[0x132]);
      param_1[0x132] = (undefined *)0x0;
      uVar11 = func_0x0c4c85b0(pcVar15);
      if (8000000 < uVar11) {
        return (undefined **)0x2b;
      }
      puVar9 = (undefined *)(*pcRam200c9ae4)(pcVar15);
      param_1[0x132] = puVar9;
      if (puVar9 == (undefined *)0x0) {
        return (undefined **)0x1b;
      }
      return (undefined **)0x0;
    case 0x2777:
      param_1[0x11c] = *param_3;
      return (undefined **)0x0;
    case 0x2778:
      param_1[0x11d] = *param_3;
      return (undefined **)0x0;
    case 0x277d:
      iVar4 = FUN_0c26d148(param_1,8);
      if (iVar4 != 0) {
        param_1[0xf6] = *param_3;
        return (undefined **)0x0;
      }
      return (undefined **)0x4;
    case 0x2786:
      puVar9 = *param_3;
      (*pcRam200c9aec)(param_1[0x13d]);
      param_1[0x13d] = (undefined *)0x0;
      if (puVar9 == (undefined *)0x0) {
        return (undefined **)0x0;
      }
      uVar11 = func_0x0c4c85b0(puVar9);
      if (8000000 < uVar11) {
        return (undefined **)0x2b;
      }
      puVar9 = (undefined *)(*pcRam200c9ae4)(puVar9);
      param_1[0x13d] = puVar9;
      break;
    case 0x2793:
      param_1[0x71] = *param_3;
      return (undefined **)0x0;
    case 0x2796:
      puVar9 = *param_3;
      (*pcRam200c9aec)(param_1[0x133]);
      param_1[0x133] = (undefined *)0x0;
      if (puVar9 == (undefined *)0x0) {
        return (undefined **)0x0;
      }
      uVar11 = func_0x0c4c85b0(puVar9);
      if (8000000 < uVar11) {
        return (undefined **)0x2b;
      }
      puVar9 = (undefined *)(*pcRam200c9ae4)(puVar9);
      param_1[0x133] = puVar9;
      break;
    case 0x2797:
      puVar9 = *param_3;
      if (puVar9 == (undefined *)0x0) {
        return (undefined **)0x0;
      }
      iVar4 = FUN_0c2611c0(puVar9,0x2cb51cec);
      if (iVar4 != 0) {
        FUN_0c25fcb0(param_1,2);
        FUN_0c23e0cc(param_1[0x19a]);
        FUN_0c25fcd8(param_1,2);
        return (undefined **)0x0;
      }
      iVar4 = FUN_0c2611c0(puVar9,0x2cb47118);
      if (iVar4 != 0) {
        FUN_0c25fcb0(param_1,2);
        FUN_0c23e118(param_1[0x19a]);
        FUN_0c25fcd8(param_1,2);
        return (undefined **)0x0;
      }
      iVar4 = FUN_0c2611c0(puVar9,0x2cb44784);
      if (iVar4 != 0) {
        FUN_0c23e2dc(param_1,0);
        return (undefined **)0x0;
      }
      iVar4 = FUN_0c2611c0(puVar9,0x2cb4478c);
      if (iVar4 != 0) {
        FUN_0c23db7c(param_1);
        return (undefined **)0x0;
      }
      if (param_1[0x19a] == (undefined *)0x0) {
        puVar6 = (undefined *)FUN_0c23d9f4(param_1,0,0,1);
        param_1[0x19a] = puVar6;
      }
      uVar11 = func_0x0c4c85b0(puVar9);
      if (uVar11 < 0x7a1201) {
        iVar4 = (*pcRam200c9ae4)(puVar9);
        if ((iVar4 != 0) && (param_1[0x19a] != (undefined *)0x0)) {
          FUN_0c25fcb0(param_1,2);
          iVar5 = FUN_0c261220(iVar4,0x2cb41748,0xb);
          if (iVar5 == 0) {
            FUN_0c23c934(param_1,param_1[0x19a],0,0,iVar4,0,0,1);
          }
          else {
            FUN_0c23c934(param_1,param_1[0x19a],1,0,iVar4 + 0xb,0,0,1);
          }
          FUN_0c25fcd8(param_1,2);
          (*pcRam200c9aec)(iVar4);
          return (undefined **)0x0;
        }
        (*pcRam200c9aec)(iVar4);
        return (undefined **)0x1b;
      }
      return (undefined **)0x2b;
    case 0x27a3:
      puVar9 = *param_3;
      (*pcRam200c9aec)(param_1[0x134]);
      param_1[0x134] = (undefined *)0x0;
      if (puVar9 == (undefined *)0x0) {
        return (undefined **)0x0;
      }
      uVar11 = func_0x0c4c85b0(puVar9);
      if (8000000 < uVar11) {
        return (undefined **)0x2b;
      }
      puVar9 = (undefined *)(*pcRam200c9ae4)(puVar9);
      param_1[0x134] = puVar9;
      break;
    case 0x27a5:
      param_1[0x62] = *param_3;
      return (undefined **)0x0;
    case 0x27b4:
      param_1[100] = *param_3;
      return (undefined **)0x0;
    case 0x27b5:
      puVar9 = *param_3;
      if (puVar9 == (undefined *)0x0) {
        (*pcRam200c9aec)(param_1[0x178]);
        param_1[0x178] = (undefined *)0x0;
code_r0x0c25f37a:
        ppuVar3 = (undefined **)0x0;
      }
      else {
        if (param_1[0x57] == (undefined *)0xffffffff && param_1[0x56] == (undefined *)0xffffffff) {
          (*pcRam200c9aec)();
          param_1[0x178] = (undefined *)0x0;
          uVar11 = func_0x0c4c85b0(puVar9);
          if (8000000 < uVar11) {
            ppuVar3 = (undefined **)0x2b;
            goto code_r0x0c25f37c;
          }
          puVar9 = (undefined *)(*pcRam200c9ae4)(puVar9);
          param_1[0x178] = puVar9;
          if (puVar9 != (undefined *)0x0) goto code_r0x0c25f37a;
        }
        else if (param_1[0x57] == (undefined *)0x0) {
          (*pcRam200c9aec)();
          param_1[0x178] = (undefined *)0x0;
          puVar6 = param_1[0x56];
          if (param_1[0x57] == (undefined *)0x0 && puVar6 == (undefined *)0x0) {
            puVar6 = (undefined *)0x1;
          }
          puVar6 = (undefined *)(*pcRam200c9af0)(puVar6);
          if (puVar6 != (undefined *)0x0) {
            if (param_1[0x57] != (undefined *)0x0 || param_1[0x56] != (undefined *)0x0) {
              func_0x0c4c8db0(puVar6,puVar9);
            }
            param_1[0x178] = puVar6;
            goto code_r0x0c25f37a;
          }
        }
        ppuVar3 = (undefined **)0x1b;
      }
code_r0x0c25f37c:
      *(byte *)((int)param_1 + 0x391) = 1;
      param_1[0x54] = param_1[0x178];
      return ppuVar3;
    case 0x27b8:
      param_1[0x69] = *param_3;
      return (undefined **)0x0;
    case 0x27b9:
      puVar9 = *param_3;
      (*pcRam200c9aec)(param_1[0x14e]);
      param_1[0x14e] = (undefined *)0x0;
      if (puVar9 == (undefined *)0x0) {
        return (undefined **)0x0;
      }
      uVar11 = func_0x0c4c85b0(puVar9);
      if (8000000 < uVar11) {
        return (undefined **)0x2b;
      }
      puVar9 = (undefined *)(*pcRam200c9ae4)(puVar9);
      param_1[0x14e] = puVar9;
      break;
    case 0x27ba:
      puVar9 = *param_3;
      (*pcRam200c9aec)(param_1[0x150]);
      param_1[0x150] = (undefined *)0x0;
      if (puVar9 == (undefined *)0x0) {
        return (undefined **)0x0;
      }
      uVar11 = func_0x0c4c85b0(puVar9);
      if (8000000 < uVar11) {
        return (undefined **)0x2b;
      }
      puVar9 = (undefined *)(*pcRam200c9ae4)(puVar9);
      param_1[0x150] = puVar9;
      break;
    case 0x27bd:
      puVar9 = *param_3;
      (*pcRam200c9aec)(param_1[0x153]);
      param_1[0x153] = (undefined *)0x0;
      if (puVar9 == (undefined *)0x0) {
        return (undefined **)0x0;
      }
      uVar11 = func_0x0c4c85b0(puVar9);
      if (8000000 < uVar11) {
        return (undefined **)0x2b;
      }
      puVar9 = (undefined *)(*pcRam200c9ae4)(puVar9);
      param_1[0x153] = puVar9;
      break;
    case 0x27be:
      puVar9 = *param_3;
      (*pcRam200c9aec)(param_1[0x154]);
      param_1[0x154] = (undefined *)0x0;
      if (puVar9 == (undefined *)0x0) {
        return (undefined **)0x0;
      }
      uVar11 = func_0x0c4c85b0(puVar9);
      if (8000000 < uVar11) {
        return (undefined **)0x2b;
      }
      puVar9 = (undefined *)(*pcRam200c9ae4)(puVar9);
      param_1[0x154] = puVar9;
      break;
    case 0x27bf:
      puVar9 = *param_3;
      (*pcRam200c9aec)(param_1[0x156]);
      param_1[0x156] = (undefined *)0x0;
      if (puVar9 == (undefined *)0x0) {
        return (undefined **)0x0;
      }
      uVar11 = func_0x0c4c85b0(puVar9);
      if (8000000 < uVar11) {
        return (undefined **)0x2b;
      }
      puVar9 = (undefined *)(*pcRam200c9ae4)(puVar9);
      param_1[0x156] = puVar9;
      break;
    case 0x27c0:
      puVar9 = *param_3;
      (*pcRam200c9aec)(param_1[0x157]);
      param_1[0x157] = (undefined *)0x0;
      if (puVar9 == (undefined *)0x0) {
        return (undefined **)0x0;
      }
      uVar11 = func_0x0c4c85b0(puVar9);
      if (8000000 < uVar11) {
        return (undefined **)0x2b;
      }
      puVar9 = (undefined *)(*pcRam200c9ae4)(puVar9);
      param_1[0x157] = puVar9;
      break;
    case 0x27c1:
      puVar9 = *param_3;
      (*pcRam200c9aec)(param_1[0x158]);
      param_1[0x158] = (undefined *)0x0;
      if (puVar9 == (undefined *)0x0) {
        return (undefined **)0x0;
      }
      uVar11 = func_0x0c4c85b0(puVar9);
      if (8000000 < uVar11) {
        return (undefined **)0x2b;
      }
      puVar9 = (undefined *)(*pcRam200c9ae4)(puVar9);
      param_1[0x158] = puVar9;
      break;
    case 0x27c3:
    case 0x27fb:
      puVar9 = *param_3;
      (*pcRam200c9aec)(param_1[0x161]);
      param_1[0x161] = (undefined *)0x0;
      if (puVar9 == (undefined *)0x0) {
        return (undefined **)0x0;
      }
      uVar11 = func_0x0c4c85b0(puVar9);
      if (8000000 < uVar11) {
        return (undefined **)0x2b;
      }
      puVar9 = (undefined *)(*pcRam200c9ae4)(puVar9);
      param_1[0x161] = puVar9;
      break;
    case 0x27d9:
      param_1[0x188] = *param_3;
      return (undefined **)0x0;
    case 0x27da:
      param_1[0x187] = *param_3;
      return (undefined **)0x0;
    case 0x27db:
      puVar9 = *param_3;
      param_1[0xe0] = puVar9;
      param_1[0x30f] = puVar9;
      return (undefined **)0x0;
    case 0x27e1:
      param_1[0x66] = *param_3;
      return (undefined **)0x0;
    case 0x27ec:
      puVar9 = *param_3;
      (*pcRam200c9aec)(param_1[0x169]);
      param_1[0x169] = (undefined *)0x0;
      if (puVar9 == (undefined *)0x0) {
        return (undefined **)0x0;
      }
      uVar11 = func_0x0c4c85b0(puVar9);
      if (8000000 < uVar11) {
        return (undefined **)0x2b;
      }
      puVar9 = (undefined *)(*pcRam200c9ae4)(puVar9);
      param_1[0x169] = puVar9;
      break;
    case 0x27f0:
      puVar9 = *param_3;
      (*pcRam200c9aec)(param_1[0x155]);
      param_1[0x155] = (undefined *)0x0;
      if (puVar9 == (undefined *)0x0) {
        return (undefined **)0x0;
      }
      uVar11 = func_0x0c4c85b0(puVar9);
      if (8000000 < uVar11) {
        return (undefined **)0x2b;
      }
      puVar9 = (undefined *)(*pcRam200c9ae4)(puVar9);
      param_1[0x155] = puVar9;
      break;
    case 0x27f4:
      param_1[0x115] = *param_3;
      return (undefined **)0x0;
    case 0x27f6:
      iVar4 = FUN_0c26d148(param_1,4);
      if (iVar4 == 0) {
        return (undefined **)0x4;
      }
      puVar9 = *param_3;
      (*pcRam200c9aec)(param_1[0x147]);
      param_1[0x147] = (undefined *)0x0;
      if (puVar9 == (undefined *)0x0) {
        return (undefined **)0x0;
      }
      uVar11 = func_0x0c4c85b0(puVar9);
      if (8000000 < uVar11) {
        return (undefined **)0x2b;
      }
      puVar9 = (undefined *)(*pcRam200c9ae4)(puVar9);
      param_1[0x147] = puVar9;
      break;
    case 0x27f7:
      bVar8 = *(byte *)(param_1 + 0x198) & 0xbf;
      goto code_r0x0c25e5ba;
    case 0x27fc:
      puVar9 = *param_3;
      (*pcRam200c9aec)(param_1[0x162]);
      param_1[0x162] = (undefined *)0x0;
      if (puVar9 == (undefined *)0x0) {
        return (undefined **)0x0;
      }
      uVar11 = func_0x0c4c85b0(puVar9);
      if (8000000 < uVar11) {
        return (undefined **)0x2b;
      }
      puVar9 = (undefined *)(*pcRam200c9ae4)(puVar9);
      param_1[0x162] = puVar9;
      break;
    case 0x27fe:
      puVar9 = *param_3;
      (*pcRam200c9aec)(param_1[0x130]);
      param_1[0x130] = (undefined *)0x0;
      if (puVar9 == (undefined *)0x0) {
        return (undefined **)0x0;
      }
      uVar11 = func_0x0c4c85b0(puVar9);
      if (8000000 < uVar11) {
        return (undefined **)0x2b;
      }
      puVar9 = (undefined *)(*pcRam200c9ae4)(puVar9);
      param_1[0x130] = puVar9;
      break;
    case 0x2800:
    case 0x2801:
      if ((int *)*param_3 != (int *)0x0) {
        return (undefined **)((uint)(*(int *)*param_3 == -0x3f212453) << 2);
      }
LAB_0c25d336:
      return (undefined **)0x4;
    case 0x2803:
      param_1[0xe1] = *param_3;
      return (undefined **)0x0;
    case 0x2806:
      puVar9 = *param_3;
      (*pcRam200c9aec)(param_1[0x146]);
      param_1[0x146] = (undefined *)0x0;
      if (puVar9 == (undefined *)0x0) {
        return (undefined **)0x0;
      }
      uVar11 = func_0x0c4c85b0(puVar9);
      if (8000000 < uVar11) {
        return (undefined **)0x2b;
      }
      puVar9 = (undefined *)(*pcRam200c9ae4)(puVar9);
      param_1[0x146] = puVar9;
      break;
    case 0x2807:
      iVar4 = FUN_0c26d148(param_1,1);
      if (iVar4 == 0) {
        return (undefined **)0x4;
      }
      puVar9 = *param_3;
      (*pcRam200c9aec)(param_1[0x144]);
      param_1[0x144] = (undefined *)0x0;
      if (puVar9 == (undefined *)0x0) {
        return (undefined **)0x0;
      }
      uVar11 = func_0x0c4c85b0(puVar9);
      if (8000000 < uVar11) {
        return (undefined **)0x2b;
      }
      puVar9 = (undefined *)(*pcRam200c9ae4)(puVar9);
      param_1[0x144] = puVar9;
      break;
    case 0x280e:
      puVar9 = *param_3;
      (*pcRam200c9aec)(param_1[0x12a]);
      param_1[0x12a] = (undefined *)0x0;
      if (puVar9 == (undefined *)0x0) {
        return (undefined **)0x0;
      }
      uVar11 = func_0x0c4c85b0(puVar9);
      if (8000000 < uVar11) {
        return (undefined **)0x2b;
      }
      puVar9 = (undefined *)(*pcRam200c9ae4)(puVar9);
      param_1[0x12a] = puVar9;
      break;
    case 0x280f:
      puVar9 = *param_3;
      (*pcRam200c9aec)(param_1[300]);
      param_1[300] = (undefined *)0x0;
      if (puVar9 == (undefined *)0x0) {
        return (undefined **)0x0;
      }
      uVar11 = func_0x0c4c85b0(puVar9);
      if (8000000 < uVar11) {
        return (undefined **)0x2b;
      }
      puVar9 = (undefined *)(*pcRam200c9ae4)(puVar9);
      param_1[300] = puVar9;
      break;
    case 0x2810:
      puVar9 = *param_3;
      (*pcRam200c9aec)(param_1[0x137]);
      param_1[0x137] = (undefined *)0x0;
      if (puVar9 == (undefined *)0x0) {
        return (undefined **)0x0;
      }
      uVar11 = func_0x0c4c85b0(puVar9);
      if (8000000 < uVar11) {
        return (undefined **)0x2b;
      }
      puVar9 = (undefined *)(*pcRam200c9ae4)(puVar9);
      param_1[0x137] = puVar9;
      break;
    case 0x2811:
      puVar9 = *param_3;
      (*pcRam200c9aec)(param_1[0x13b]);
      param_1[0x13b] = (undefined *)0x0;
      if (puVar9 == (undefined *)0x0) {
        return (undefined **)0x0;
      }
      uVar11 = func_0x0c4c85b0(puVar9);
      if (8000000 < uVar11) {
        return (undefined **)0x2b;
      }
      puVar9 = (undefined *)(*pcRam200c9ae4)(puVar9);
      param_1[0x13b] = puVar9;
      break;
    case 0x2812:
      puVar9 = *param_3;
      (*pcRam200c9aec)(param_1[0x139]);
      param_1[0x139] = (undefined *)0x0;
      if (puVar9 == (undefined *)0x0) {
        return (undefined **)0x0;
      }
      uVar11 = func_0x0c4c85b0(puVar9);
      if (8000000 < uVar11) {
        return (undefined **)0x2b;
      }
      puVar9 = (undefined *)(*pcRam200c9ae4)(puVar9);
      param_1[0x139] = puVar9;
      break;
    case 0x2813:
      puVar9 = *param_3;
      (*pcRam200c9aec)(param_1[0x14a]);
      param_1[0x14a] = (undefined *)0x0;
      if (puVar9 == (undefined *)0x0) {
        return (undefined **)0x0;
      }
      uVar11 = func_0x0c4c85b0(puVar9);
      if (8000000 < uVar11) {
        return (undefined **)0x2b;
      }
      puVar9 = (undefined *)(*pcRam200c9ae4)(puVar9);
      param_1[0x14a] = puVar9;
      break;
    case 0x2814:
      puVar9 = *param_3;
      (*pcRam200c9aec)(param_1[0x14f]);
      param_1[0x14f] = (undefined *)0x0;
      if (puVar9 == (undefined *)0x0) {
        return (undefined **)0x0;
      }
      uVar11 = func_0x0c4c85b0(puVar9);
      if (8000000 < uVar11) {
        return (undefined **)0x2b;
      }
      puVar9 = (undefined *)(*pcRam200c9ae4)(puVar9);
      param_1[0x14f] = puVar9;
      break;
    case 0x2816:
      puVar9 = *param_3;
      (*pcRam200c9aec)(param_1[0x13f]);
      param_1[0x13f] = (undefined *)0x0;
      if (puVar9 == (undefined *)0x0) {
        return (undefined **)0x0;
      }
      uVar11 = func_0x0c4c85b0(puVar9);
      if (8000000 < uVar11) {
        return (undefined **)0x2b;
      }
      puVar9 = (undefined *)(*pcRam200c9ae4)(puVar9);
      param_1[0x13f] = puVar9;
      break;
    case 0x2817:
      iVar4 = FUN_0c26d148(param_1,4);
      if (iVar4 == 0) {
        return (undefined **)0x4;
      }
      puVar9 = *param_3;
      (*pcRam200c9aec)(param_1[0x148]);
      param_1[0x148] = (undefined *)0x0;
      if (puVar9 == (undefined *)0x0) {
        return (undefined **)0x0;
      }
      uVar11 = func_0x0c4c85b0(puVar9);
      if (8000000 < uVar11) {
        return (undefined **)0x2b;
      }
      puVar9 = (undefined *)(*pcRam200c9ae4)(puVar9);
      param_1[0x148] = puVar9;
      break;
    case 0x2818:
      bVar8 = *(byte *)(param_1 + 0x198) | 0x40;
code_r0x0c25e5ba:
      *(byte *)(param_1 + 0x198) = bVar8;
      puVar9 = *param_3;
      (*pcRam200c9aec)(param_1[0x16a]);
      param_1[0x16a] = (undefined *)0x0;
      if (puVar9 == (undefined *)0x0) {
        return (undefined **)0x0;
      }
      uVar11 = func_0x0c4c85b0(puVar9);
      if (8000000 < uVar11) {
        return (undefined **)0x2b;
      }
      puVar9 = (undefined *)(*pcRam200c9ae4)(puVar9);
      param_1[0x16a] = puVar9;
      break;
    case 0x281a:
      puVar9 = *param_3;
      (*pcRam200c9aec)(param_1[0x16b]);
      param_1[0x16b] = (undefined *)0x0;
      if (puVar9 == (undefined *)0x0) {
        return (undefined **)0x0;
      }
      uVar11 = func_0x0c4c85b0(puVar9);
      if (8000000 < uVar11) {
        return (undefined **)0x2b;
      }
      puVar9 = (undefined *)(*pcRam200c9ae4)(puVar9);
      param_1[0x16b] = puVar9;
      break;
    case 0x281d:
      ppuVar3 = (undefined **)FUN_0c2523e4(param_1 + 0x84,*param_3,0);
      if (ppuVar3 == (undefined **)0x0) {
        *(byte *)((int)param_1 + 0x65e) = *(byte *)((int)param_1 + 0x65e) & 0xfb;
        *(byte *)((int)param_1 + 0x391) = 3;
        FUN_0c251df8(param_1[0x311]);
        (*pcRam200c9aec)(param_1[0x311]);
        param_1[0x311] = (undefined *)0x0;
        return (undefined **)0x0;
      }
      return ppuVar3;
    case 0x2821:
      param_1[399] = *param_3;
      return (undefined **)0x0;
    case 0x2824:
      iVar4 = FUN_0c26d148(param_1,0x20);
      if (iVar4 == 0) {
        return (undefined **)0x4;
      }
      puVar9 = *param_3;
      (*pcRam200c9aec)(param_1[0x14b]);
      param_1[0x14b] = (undefined *)0x0;
      if (puVar9 == (undefined *)0x0) {
        return (undefined **)0x0;
      }
      uVar11 = func_0x0c4c85b0(puVar9);
      if (8000000 < uVar11) {
        return (undefined **)0x2b;
      }
      puVar9 = (undefined *)(*pcRam200c9ae4)(puVar9);
      param_1[0x14b] = puVar9;
      break;
    case 0x2825:
      iVar4 = FUN_0c26d148(param_1,0x20);
      if (iVar4 == 0) {
        return (undefined **)0x4;
      }
      puVar9 = *param_3;
      (*pcRam200c9aec)(param_1[0x14c]);
      param_1[0x14c] = (undefined *)0x0;
      if (puVar9 == (undefined *)0x0) {
        return (undefined **)0x0;
      }
      uVar11 = func_0x0c4c85b0(puVar9);
      if (8000000 < uVar11) {
        return (undefined **)0x2b;
      }
      puVar9 = (undefined *)(*pcRam200c9ae4)(puVar9);
      param_1[0x14c] = puVar9;
      break;
    case 0x2827:
      ppuVar3 = (undefined **)0x0;
      puVar9 = *param_3;
      (*pcRam200c9aec)(param_1[0x16c]);
      param_1[0x16c] = (undefined *)0x0;
      if (puVar9 == (undefined *)0x0) {
        ppuVar3 = (undefined **)0x0;
        ppuVar16 = (undefined **)0x0;
      }
      else {
        uVar11 = func_0x0c4c85b0(puVar9);
        if (uVar11 < 0x7a1201) {
          puVar9 = (undefined *)(*pcRam200c9ae4)(puVar9);
          ppuVar16 = ppuVar3;
          if (puVar9 == (undefined *)0x0) {
            ppuVar16 = (undefined **)0x1b;
          }
          ppuVar3 = (undefined **)(uint)(puVar9 != (undefined *)0x0);
          param_1[0x16c] = puVar9;
        }
        else {
          ppuVar16 = (undefined **)0x2b;
        }
      }
      *(byte *)((int)param_1 + 0x661) = *(byte *)((int)param_1 + 0x661) & 0xfe | (byte)ppuVar3;
      return ppuVar16;
    case 0x282a:
      param_1[0x193] = *param_3;
      return (undefined **)0x0;
    case 0x282c:
      param_1[0x194] = *param_3;
      return (undefined **)0x0;
    case 0x282f:
      if (param_1[0x19c] == (undefined *)0x0) {
        puVar9 = (undefined *)FUN_0c233bfc();
        param_1[0x19c] = puVar9;
        if (puVar9 == (undefined *)0x0) {
          return (undefined **)0x1b;
        }
      }
      puVar9 = *param_3;
      (*pcRam200c9aec)(param_1[0x16d]);
      param_1[0x16d] = (undefined *)0x0;
      if (puVar9 == (undefined *)0x0) {
        return (undefined **)0x0;
      }
      uVar11 = func_0x0c4c85b0(puVar9);
      if (8000000 < uVar11) {
        return (undefined **)0x2b;
      }
      puVar6 = (undefined *)(*pcRam200c9ae4)(puVar9);
      param_1[0x16d] = puVar6;
      if (puVar6 != (undefined *)0x0) {
        FUN_0c233c24(param_1[0x19c],puVar9);
        return (undefined **)0x0;
      }
      return (undefined **)0x1b;
    case 0x2831:
      puVar9 = *param_3;
      (*pcRam200c9aec)(param_1[0x16f]);
      param_1[0x16f] = (undefined *)0x0;
      if (puVar9 == (undefined *)0x0) {
        return (undefined **)0x0;
      }
      uVar11 = func_0x0c4c85b0(puVar9);
      if (8000000 < uVar11) {
        return (undefined **)0x2b;
      }
      puVar9 = (undefined *)(*pcRam200c9ae4)(puVar9);
      param_1[0x16f] = puVar9;
      break;
    case 0x2838:
      puVar9 = *param_3;
      (*pcRam200c9aec)(param_1[0x151]);
      param_1[0x151] = (undefined *)0x0;
      if (puVar9 == (undefined *)0x0) {
        return (undefined **)0x0;
      }
      uVar11 = func_0x0c4c85b0(puVar9);
      if (8000000 < uVar11) {
        return (undefined **)0x2b;
      }
      puVar9 = (undefined *)(*pcRam200c9ae4)(puVar9);
      param_1[0x151] = puVar9;
      break;
    case 0x283a:
      puVar9 = *param_3;
      (*pcRam200c9aec)(param_1[0x174]);
      param_1[0x174] = (undefined *)0x0;
      if (puVar9 == (undefined *)0x0) {
        return (undefined **)0x0;
      }
      uVar11 = func_0x0c4c85b0(puVar9);
      if (8000000 < uVar11) {
        return (undefined **)0x2b;
      }
      puVar9 = (undefined *)(*pcRam200c9ae4)(puVar9);
      param_1[0x174] = puVar9;
      break;
    case 0x283c:
      if (param_1[0x19b] == (undefined *)0x0) {
        puVar9 = (undefined *)FUN_0c249c78();
        param_1[0x19b] = puVar9;
        if (puVar9 == (undefined *)0x0) {
          return (undefined **)0x1b;
        }
      }
      puVar9 = *param_3;
      if (puVar9 != (undefined *)0x0) {
        (*pcRam200c9aec)(param_1[0x16e]);
        param_1[0x16e] = (undefined *)0x0;
        uVar11 = func_0x0c4c85b0(puVar9);
        if (8000000 < uVar11) {
          return (undefined **)0x2b;
        }
        puVar6 = (undefined *)(*pcRam200c9ae4)(puVar9);
        param_1[0x16e] = puVar6;
        if (puVar6 == (undefined *)0x0) {
          return (undefined **)0x1b;
        }
        puVar9 = (undefined *)FUN_0c25fd30(param_1[0x6b],puVar9);
        if (puVar9 == (undefined *)0x0) {
          FUN_0c25fd7c(param_1[0x6b]);
          param_1[0x6b] = (undefined *)0x0;
          return (undefined **)0x1b;
        }
        param_1[0x6b] = puVar9;
        return (undefined **)0x0;
      }
      FUN_0c25fd7c(param_1[0x6b]);
      param_1[0x6b] = (undefined *)0x0;
      if ((param_1[0x20] != (undefined *)0x0) && (*(int *)(param_1[0x20] + 0x7c) != 0)) {
        return (undefined **)0x0;
      }
code_r0x0c25f6e6:
      FUN_0c249c98(param_1 + 0x19b);
      return (undefined **)0x0;
    case 0x283e:
      param_1[0x6d] = *param_3;
      return (undefined **)0x0;
    case 0x2840:
      param_1[0x6f] = *param_3;
      return (undefined **)0x0;
    case 0x2841:
      puVar9 = *param_3;
      (*pcRam200c9aec)(param_1[0x175]);
      param_1[0x175] = (undefined *)0x0;
      if (puVar9 == (undefined *)0x0) {
        return (undefined **)0x0;
      }
      uVar11 = func_0x0c4c85b0(puVar9);
      if (uVar11 < 0x7a1201) {
        puVar9 = (undefined *)(*pcRam200c9ae4)(puVar9);
        param_1[0x175] = puVar9;
        if (puVar9 != (undefined *)0x0) {
          param_1[0x51] = (undefined *)0x80;
          return (undefined **)0x0;
        }
        return (undefined **)0x1b;
      }
      return (undefined **)0x2b;
    case 0x2849:
      param_1[0x68] = *param_3;
      return (undefined **)0x0;
    case 0x284e:
      ppuVar3 = (undefined **)FUN_0c25ccb4(*param_3,apuStack_1c);
      if (ppuVar3 == (undefined **)0x0) {
        param_1[0x181] = apuStack_1c[0];
        return (undefined **)0x0;
      }
      return ppuVar3;
    case 0x284f:
      ppuVar3 = (undefined **)FUN_0c25ccb4(*param_3,apuStack_1c);
      if (ppuVar3 == (undefined **)0x0) {
        param_1[0x182] = apuStack_1c[0];
        return (undefined **)0x0;
      }
      return ppuVar3;
    case 0x2853:
      puVar9 = *param_3;
      (*pcRam200c9aec)(param_1[0x176]);
      param_1[0x176] = (undefined *)0x0;
      if (puVar9 != (undefined *)0x0) {
        uVar11 = func_0x0c4c85b0(puVar9);
        if (8000000 < uVar11) {
          ppuVar3 = (undefined **)0x2b;
          goto code_r0x0c25e088;
        }
        puVar9 = (undefined *)(*pcRam200c9ae4)(puVar9);
        ppuVar3 = (undefined **)0x1b;
        param_1[0x176] = puVar9;
        if (puVar9 == (undefined *)0x0) goto code_r0x0c25e088;
      }
      ppuVar3 = (undefined **)0x0;
code_r0x0c25e088:
      *(byte *)(param_1 + 0x198) = *(byte *)(param_1 + 0x198) | 0x20;
      return ppuVar3;
    }
joined_r0x0c25eac0:
    if (puVar9 == (undefined *)0x0) {
      return (undefined **)0x1b;
    }
LAB_0c25d3a4:
    return (undefined **)0x0;
  }
  if (0x4f58 < param_2) {
    if (0x9d76 < param_2) {
      return (undefined **)0x30;
    }
    if (0x9d62 < param_2) {
      param_2 = param_2 - 0x9d63;
      puVar9 = &UNK_0c25d3c8;
      ppuVar16 = param_3;
      ppuVar13 = param_1;
      switch(param_2) {
      case 0:
        goto FUN_0c31d660;
      case 1:
        goto code_r0x0c31d64a;
      case 2:
        goto FUN_0c31d644;
      case 3:
        goto FUN_0c31d636;
      case 5:
      case 7:
      case 8:
      case 9:
      case 10:
      case 0xb:
      case 0xc:
      case 0xd:
      case 0xe:
      case 0xf:
      case 0x10:
      case 0x11:
        goto FUN_0c31d334;
      case 6:
        puStack_20 = &UNK_0c25d3c8;
        apuStack_1c[0] = (undefined *)CONCAT31(apuStack_1c[0]._1_3_,200);
        FUN_0c172578(0xfe,1);
        puVar9 = (undefined *)(uint)*unaff_r6;
      case 4:
        if (puVar9 == (undefined *)0x0) {
          FUN_0c130d20(7,0x2cb5fc2c,0xfe,1,(uint)puStack_20 & 0xff,(uint)puStack_20 >> 8 & 0xff,
                       (uint)puStack_20 >> 0x10 & 0xff,(uint)puStack_20 >> 0x18);
        }
        puVar9 = (undefined *)0x0;
        in_r12 = 0x20;
        puStack_20 = (undefined *)0x0;
        ppuVar16 = ppuVar3;
        param_1 = ppuVar3;
        goto FUN_0c31d636;
      case 0x12:
        goto FUN_0c31d600;
      case 0x13:
        goto FUN_0c31d5e6;
      default:
        goto LAB_0c25d336;
      }
    }
    if (0x75c2 < param_2) {
      if (param_2 != 0x763e) {
        return (undefined **)0x30;
      }
      puVar12 = (uint *)((uint)((int)param_3 + 7) & 0xfffffff8);
      puVar9 = (undefined *)puVar12[1];
      param_1[0xe2] = (undefined *)*puVar12;
      param_1[0xe3] = puVar9;
      return (undefined **)0x0;
    }
    if (param_2 < 0x75a3) {
      return (undefined **)0x30;
    }
    iVar4 = param_2 - 0x75a3;
    puVar9 = &UNK_0c25d43c;
    ppuVar16 = param_3;
    switch(iVar4) {
    case 0:
      goto FUN_0c31f426;
    case 1:
      goto FUN_0c31f40c;
    case 2:
      goto FUN_0c31f3f2;
    case 3:
    case 4:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
      goto FUN_0c31d334;
    case 5:
      goto FUN_0c31f46c;
    case 0x1e:
      goto FUN_0c31f440;
    case 0x1f:
      goto code_r0x0c31f3e0;
    default:
      goto LAB_0c25d336;
    }
  }
  if (0x4f3a < param_2) {
    iVar4 = param_2 - 0x4f3b;
    puVar9 = &UNK_0c25f4b8;
    ppuVar16 = param_3;
    ppuVar13 = param_1;
    switch(iVar4) {
    case 0:
      goto FUN_0c31f54e;
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x13:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
      goto FUN_0c31d334;
    case 0x12:
      goto FUN_0c31f544;
    case 0x1d:
      apuStack_1c[0] = (undefined *)CONCAT31(apuStack_1c[0]._1_3_,0xb8);
      FUN_0c172578();
      puVar9 = (undefined *)(uint)*(byte *)param_3;
      param_1 = ppuVar3;
    case 0x14:
      if (puVar9 == (undefined *)0x0) {
        FUN_0c130d20(7,0x2cb5fc2c,0xfe,1,(uint)puStack_20 & 0xff,(uint)puStack_20 >> 8 & 0xff,
                     (uint)puStack_20 >> 0x10 & 0xff,(uint)puStack_20 >> 0x18);
      }
      puVar9 = (undefined *)0x0;
      unaff_r6 = (byte *)0x5a;
      goto FUN_0c31f544;
    default:
      goto LAB_0c25d336;
    }
  }
  if (param_2 == 0x4ec3) {
    param_1[99] = *param_3;
    return (undefined **)0x0;
  }
  if (param_2 < 0x4ec4) {
    if (param_2 == 0x4e7e) {
      param_1[0x5f] = *param_3;
      return (undefined **)0x0;
    }
    if (0x4e7e < param_2) {
      if (param_2 == 0x4ea2) {
        param_1[0x60] = *param_3;
        return (undefined **)0x0;
      }
      if (param_2 == 0x4eb4) {
        param_1[0x61] = *param_3;
        return (undefined **)0x0;
      }
      if (param_2 != 0x4e8c) {
        return (undefined **)0x30;
      }
      iVar4 = FUN_0c26d148(param_1,8);
      if (iVar4 != 0) {
        param_1[0xf5] = *param_3;
        return (undefined **)0x0;
      }
      return (undefined **)0x4;
    }
    if (param_2 == 0x4e58) {
      puVar9 = *param_3;
      param_1[0x5d] = puVar9;
      if (puVar9 == (undefined *)0x0) {
        *(byte *)(param_1 + 0x1ff) = *(byte *)(param_1 + 0x1ff) & 0xfe;
        return (undefined **)0x0;
      }
      *(byte *)(param_1 + 0x1ff) = *(byte *)(param_1 + 0x1ff) | 1;
      return (undefined **)0x0;
    }
    if (0x4e58 < param_2) {
      if (param_2 == 0x4e6f) {
        param_1[0x5a] = *param_3;
        return (undefined **)0x0;
      }
      return (undefined **)0x30;
    }
    if (param_2 == 0x4e2b) {
      if (*param_3 != (undefined *)0x0) {
        param_1[0x59] = *param_3;
        return (undefined **)0x0;
      }
      param_1[0x59] = _J2;
      return (undefined **)0x0;
    }
    if (param_2 == 0x4e2c) {
      puVar9 = *param_3;
      param_1[0x5c] = puVar9;
      if (puVar9 != (undefined *)0x0) {
        *(byte *)((int)param_1 + 0x65b) = *(byte *)((int)param_1 + 0x65b) | 1;
        return (undefined **)0x0;
      }
      *(byte *)((int)param_1 + 0x65b) = *(byte *)((int)param_1 + 0x65b) & 0xfe;
      param_1[0x5c] = &UNK_0c1eafd1;
      return (undefined **)0x0;
    }
    return (undefined **)0x30;
  }
  if (0x4efb < param_2) {
    if (param_2 != 0x4f30) {
      return (undefined **)0x30;
    }
    param_1[0x18e] = *param_3;
    return (undefined **)0x0;
  }
  if (param_2 < 0x4ee6) {
    if (param_2 != 0x4ec7) {
      return (undefined **)0x30;
    }
    param_1[0x55] = *param_3;
    return (undefined **)0x0;
  }
  iVar4 = param_2 - 0x4ee6;
  puVar9 = &UNK_0c25d4e4;
  ppuVar3 = param_1;
  ppuVar16 = param_3;
  switch(iVar4) {
  case 1:
    *(byte *)(param_1 + 1) = 0xe4;
    iVar4 = 1;
    ppuVar3 = (undefined **)0x33;
    puStack_20 = (undefined *)CONCAT31(puStack_20._1_3_,(char)unaff_r6);
    ppuVar16 = param_1;
  case 0:
    FUN_0c172578(ppuVar3,iVar4,ppuVar16);
    if (*(byte *)param_3 == 0) {
      FUN_0c130d20(7,0x2cb5fc2c,0x33,1,(uint)puStack_20 & 0xff,(uint)puStack_20 >> 8 & 0xff,
                   (uint)puStack_20 >> 0x10 & 0xff,(uint)puStack_20 >> 0x18);
    }
code_r0x0c31f3ae:
    puVar9 = (undefined *)0x0;
    unaff_r6 = (byte *)0x20;
    puStack_20 = (undefined *)0x0;
    ppuVar16 = param_1;
  case 2:
    *(byte *)(param_1 + 1) = (byte)puVar9;
    puStack_20 = (undefined *)CONCAT31(puStack_20._1_3_,(char)unaff_r6);
    FUN_0c172578(0xfe,1,ppuVar16);
    puVar9 = (undefined *)(uint)*(byte *)param_3;
  case 0x15:
    ppuVar3 = *(undefined ***)(unaff_r11 + 0x82b);
    if (puVar9 == (undefined *)0x0) {
      FUN_0c130d20(7,0x2cb5fc2c,0xfe,1,*(byte *)ppuVar3,*(byte *)((int)ppuVar3 + 1),
                   *(byte *)((int)ppuVar3 + 2),*(byte *)((int)ppuVar3 + 3));
    }
    *ppuVar3 = (undefined *)0x0;
    *(byte *)(param_1 + 1) = 0;
    *(byte *)ppuVar3 = 0xa5;
    FUN_0c172578(0xf4,1,param_1);
    puVar9 = (undefined *)(uint)*(byte *)param_3;
    break;
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
FUN_0c31d334:
    return param_1;
  case 10:
    *(short *)(param_1 + 3) = (short)param_3;
    goto code_r0x0c31f3ae;
  default:
    goto LAB_0c25d336;
  }
code_r0x0c31f3e0:
  if (puVar9 == (undefined *)0x0) {
    FUN_0c130d20(7,0x2cb5fc2c,0xf4,1,*(byte *)ppuVar3,*(byte *)((int)ppuVar3 + 1),
                 *(byte *)((int)ppuVar3 + 2),*(byte *)((int)ppuVar3 + 3));
  }
  unaff_r6 = (byte *)0xa5;
  *ppuVar3 = (undefined *)0x0;
  *(byte *)(param_1 + 1) = 0;
  iVar4 = 1;
  ppuVar16 = param_1;
FUN_0c31f3f2:
  *(byte *)ppuVar3 = (byte)unaff_r6;
  FUN_0c172578(0xf5,iVar4,ppuVar16);
  if (*(byte *)param_3 != 0) goto code_r0x0c31f2aa;
  puVar9 = (undefined *)0x1;
  param_3 = (undefined **)0xf5;
FUN_0c31f40c:
code_r0x0c31f460:
  param_1 = (undefined **)0x7;
  iVar4 = 0x2cb5fc2c;
FUN_0c31f46c:
  FUN_0c130d20(param_1,iVar4,param_3,puVar9);
code_r0x0c31f2aa:
  ppuVar3 = (undefined **)FUN_0c130d20(1,0x2cb5fc90);
  uRam201054ff = 1;
  return ppuVar3;
FUN_0c31f426:
  apuStack_1c[0] = (undefined *)CONCAT31(apuStack_1c[0]._1_3_,0x3c);
  FUN_0c172578(0x66,1);
  if (*(byte *)param_3 == 0) {
    FUN_0c130d20(7,0x2cb5fc2c,0x66,1,(uint)puStack_20 & 0xff,(uint)puStack_20 >> 8 & 0xff,
                 (uint)puStack_20 >> 0x10 & 0xff,(uint)puStack_20 >> 0x18);
  }
  puVar9 = (undefined *)0x0;
  unaff_r6 = (byte *)0xff;
  puStack_20 = (undefined *)0x0;
  ppuVar16 = ppuVar3;
  param_1 = ppuVar3;
FUN_0c31f440:
  *(byte *)(param_1 + 1) = (byte)puVar9;
  puStack_20 = (undefined *)CONCAT31(puStack_20._1_3_,(char)unaff_r6);
  FUN_0c172578(99,1,ppuVar16);
  if (*(byte *)param_3 != 0) goto code_r0x0c31f2aa;
  puVar9 = (undefined *)0x1;
  param_3 = (undefined **)0x63;
  goto code_r0x0c31f460;
FUN_0c31f544:
  ppuVar16 = param_1;
  *(byte *)(ppuVar16 + 1) = (byte)puVar9;
  iVar4 = 1;
  param_1 = (undefined **)0xf4;
  ppuVar13 = ppuVar16;
  puStack_20 = puVar9;
FUN_0c31f54e:
  puStack_20 = (undefined *)CONCAT31(puStack_20._1_3_,(char)unaff_r6);
  FUN_0c172578(param_1,iVar4,ppuVar16);
  if (*(byte *)param_3 == 0) {
    FUN_0c130d20(7,0x2cb5fc2c,0xf4,1,(uint)puStack_20 & 0xff,(uint)puStack_20 >> 8 & 0xff,
                 (uint)puStack_20 >> 0x10 & 0xff,(uint)puStack_20 >> 0x18);
  }
  *(byte *)(ppuVar13 + 1) = 0;
  puStack_20 = (undefined *)0x59;
  FUN_0c172578(0xf5,1,ppuVar13);
  if (*(byte *)param_3 == 0) {
    FUN_0c130d20(7,0x2cb5fc2c,0xf5,1,(uint)puStack_20 & 0xff,(uint)puStack_20 >> 8 & 0xff,
                 (uint)puStack_20 >> 0x10 & 0xff,(uint)puStack_20 >> 0x18);
  }
  puStack_20 = (undefined *)0x0;
  *(byte *)(ppuVar13 + 1) = 0;
  FUN_0c172578(0xfe,1,ppuVar13);
  if (*(byte *)param_3 == 0) {
    FUN_0c130d20(7,0x2cb5fc2c,0xfe,1,(uint)puStack_20 & 0xff,(uint)puStack_20 >> 8 & 0xff,
                 (uint)puStack_20 >> 0x10 & 0xff,(uint)puStack_20 >> 0x18);
  }
  *(byte *)(ppuVar13 + 1) = 0;
  puStack_20 = (undefined *)0x2;
  FUN_0c172578(0x66,1,ppuVar13);
  if (*(byte *)param_3 == 0) {
    FUN_0c130d20(7,0x2cb5fc2c,0x66,1,(uint)puStack_20 & 0xff,(uint)puStack_20 >> 8 & 0xff,
                 (uint)puStack_20 >> 0x10 & 0xff,(uint)puStack_20 >> 0x18);
  }
  *(byte *)(ppuVar13 + 1) = 0;
  puStack_20 = (undefined *)0xff;
  FUN_0c172578(99,1,ppuVar13);
  if (*(byte *)param_3 == 0) {
    FUN_0c130d20(7,0x2cb5fc2c,99,1,(uint)puStack_20 & 0xff,(uint)puStack_20 >> 8 & 0xff,
                 (uint)puStack_20 >> 0x10 & 0xff,(uint)puStack_20 >> 0x18);
  }
  *(byte *)(ppuVar13 + 1) = 0;
  puStack_20 = (undefined *)0xe0;
  FUN_0c172578(0xfe,1,ppuVar13);
  if (*(byte *)param_3 == 0) {
    FUN_0c130d20(7,0x2cb5fc2c,0xfe,1,(uint)puStack_20 & 0xff,(uint)puStack_20 >> 8 & 0xff,
                 (uint)puStack_20 >> 0x10 & 0xff,(uint)puStack_20 >> 0x18);
  }
  *(byte *)(ppuVar13 + 1) = 0;
  puStack_20 = (undefined *)0xd6;
  FUN_0c172578(0x32,1,ppuVar13);
  if (*(byte *)param_3 == 0) {
    FUN_0c130d20(7,0x2cb5fc2c,0x32,1,(uint)puStack_20 & 0xff,(uint)puStack_20 >> 8 & 0xff,
                 (uint)puStack_20 >> 0x10 & 0xff,(uint)puStack_20 >> 0x18);
  }
  *(byte *)(ppuVar13 + 1) = 0;
  puStack_20 = (undefined *)0x40;
  FUN_0c172578(0xfe,1,ppuVar13);
  if (*(byte *)param_3 == 0) {
    FUN_0c130d20(7,0x2cb5fc2c,0xfe,1,(uint)puStack_20 & 0xff,(uint)puStack_20 >> 8 & 0xff,
                 (uint)puStack_20 >> 0x10 & 0xff,(uint)puStack_20 >> 0x18);
  }
  *(byte *)(ppuVar13 + 1) = 0;
  puStack_20 = (undefined *)0x30;
  FUN_0c172578(0x33,1,ppuVar13);
  if (*(byte *)param_3 == 0) {
    FUN_0c130d20(7,0x2cb5fc2c,0x33,1,(uint)puStack_20 & 0xff,(uint)puStack_20 >> 8 & 0xff,
                 (uint)puStack_20 >> 0x10 & 0xff,(uint)puStack_20 >> 0x18);
  }
  *(byte *)(ppuVar13 + 1) = 0;
  puStack_20 = (undefined *)0x33;
  FUN_0c172578(0xab,1,ppuVar13);
  if (*(byte *)param_3 == 0) {
    FUN_0c130d20(7,0x2cb5fc2c,0xab,1,(uint)puStack_20 & 0xff,(uint)puStack_20 >> 8 & 0xff,
                 (uint)puStack_20 >> 0x10 & 0xff,(uint)puStack_20 >> 0x18);
  }
  puStack_20 = (undefined *)0x0;
  *(byte *)(ppuVar13 + 1) = 0;
  FUN_0c172578(0xfe,1,ppuVar13);
  if (*(byte *)param_3 != 0) goto code_r0x0c31f2aa;
  puVar9 = (undefined *)0x1;
  param_3 = (undefined **)0xfe;
  goto code_r0x0c31f460;
FUN_0c31d636:
  *(byte *)(param_1 + 1) = (byte)puVar9;
  puStack_20 = (undefined *)CONCAT31(puStack_20._1_3_,in_r12);
  FUN_0c172578(0x53,1,ppuVar16);
FUN_0c31d644:
  ppuVar13 = param_1;
  if (*unaff_r6 == 0) {
code_r0x0c31d64a:
    puVar9 = (undefined *)0x1;
    param_1 = (undefined **)0x7;
    ppuVar16 = (undefined **)0x53;
FUN_0c31d660:
    FUN_0c130d20(param_1,0x2cb5fc2c,ppuVar16,puVar9);
  }
  *(byte *)(ppuVar13 + 1) = 0;
  puStack_20 = (undefined *)0xff;
  FUN_0c172578(0x51,1,ppuVar13);
  if (*unaff_r6 == 0) {
    param_2 = (uint)puStack_20 >> 8 & 0xff;
FUN_0c31d600:
    FUN_0c130d20(7,0x2cb5fc2c,0x51,1,(uint)puStack_20 & 0xff,param_2);
  }
  puStack_20 = (undefined *)0x0;
  *(byte *)(ppuVar13 + 1) = 0;
  FUN_0c172578(0x66,1,ppuVar13);
  if (*unaff_r6 == 0) {
    ppuVar13 = (undefined **)((uint)puStack_20 >> 8 & 0xff);
    param_1 = (undefined **)((uint)puStack_20 & 0xff);
    puVar9 = (undefined *)0x1;
FUN_0c31d5e6:
    FUN_0c130d20(7,0x2cb5fc2c,0x66,puVar9,param_1,ppuVar13);
  }
  *(byte *)param_3 = 0;
  FUN_0c130d20(5,0x2cb5fc48);
  return (undefined **)0x0;
}


