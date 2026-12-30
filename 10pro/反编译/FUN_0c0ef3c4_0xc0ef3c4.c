// FUN_0c0ef3c4 @ 0xc0ef3c4  (thumb)

/* WARNING: Instruction at (ram,0x0c1af70c) overlaps instruction at (ram,0x0c1af70a)
    */

byte * FUN_0c0ef3c4(uint param_1,uint param_2,uint param_3,uint *param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  uint *unaff_r4;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  uint uVar13;
  uint *puVar14;
  uint *unaff_r7;
  uint unaff_r8;
  byte bVar15;
  byte *unaff_r9;
  int iVar16;
  uint *unaff_r10;
  int unaff_r11;
  uint *in_r12;
  byte in_lr;
  byte bVar17;
  bool bVar18;
  undefined8 uVar19;
  
  uVar10 = (uint)*(ushort *)((int)unaff_r7 + 2);
  uVar13 = (uint)*(byte *)((int)unaff_r7 + 0x1b);
  *unaff_r4 = uVar10;
  unaff_r4[1] = param_1;
  unaff_r4[4] = param_2;
  pbVar1 = (byte *)unaff_r7[10];
  pbVar2 = (byte *)unaff_r7[7];
  unaff_r4[6] = uVar13;
  unaff_r4[5] = (uint)pbVar1;
  unaff_r4[2] = (uint)pbVar2;
  unaff_r4[7] = param_3;
  bVar18 = param_4 == (uint *)0x15;
  pbVar5 = &UNK_0c0ef3e4;
  switch(param_4) {
  case (uint *)0x0:
    pbVar2 = (byte *)((int)pbVar1 << 0x10);
    break;
  case (uint *)0x1:
  case (uint *)0x2:
  case (uint *)0x4:
  case (uint *)0x5:
  case (uint *)0x6:
  case (uint *)0x7:
  case (uint *)0x8:
  case (uint *)0x9:
  case (uint *)0xe:
  case (uint *)0xf:
  case (uint *)0x10:
  case (uint *)0x11:
  case (uint *)0x12:
  case (uint *)0x13:
  case (uint *)0x14:
    unaff_r7[0xc] = (uint)param_4;
    unaff_r7[0x11] = uVar13;
    unaff_r7[0xb] = (uint)(&UNK_0c0ef3e4 + unaff_r7[0xe]);
    pbVar5 = &UNK_0c0ef3e4;
    do {
      puVar14 = unaff_r10;
      if ((int)unaff_r7[7] <= (int)pbVar2) {
        puVar14 = (uint *)((int)unaff_r10 + 1);
      }
      pbVar5 = (byte *)func_0x0c4c8980(pbVar5,0,unaff_r7[10]);
      if (0 < (int)puVar14) {
        unaff_r7[5] = (uint)puVar14;
        unaff_r7[6] = (uint)unaff_r10;
        pbVar1 = (byte *)(unaff_r7[9] - 1);
        unaff_r7[3] = (uint)unaff_r9;
        unaff_r7[4] = (uint)pbVar2;
        unaff_r7[2] = (uint)pbVar1;
        unaff_r7[0xd] = (uint)(pbVar1 + (int)puVar14);
        unaff_r7[1] = unaff_r8;
        do {
          uVar10 = (uint)(pbVar1[1] ^ *pbVar5);
          pbVar5 = (byte *)func_0x0c4c7d80(pbVar5,unaff_r7[0xc],unaff_r7[0xe]);
          unaff_r7[0xf] = (uint)pbVar5;
          unaff_r7[0x10] = (uint)(pbVar1 + 1);
          *(undefined1 *)unaff_r7[0xb] = 0;
          unaff_r7[0x13] = (int)(uVar10 << 0x18) >> 0x1f;
          unaff_r7[0x12] = (int)(uVar10 << 0x1e) >> 0x1f;
          puVar14 = unaff_r7 + 0x14;
          do {
            uVar8 = (uint)(byte)*puVar14;
            uVar13 = ((uVar8 & unaff_r7[0x13]) >> 7) * 0x1d ^ (uVar8 & unaff_r7[0x13]) << 1 ^
                     uVar8 & (int)(uVar10 << 0x19) >> 0x1f;
            uVar13 = (((int)(uVar13 << 0x18) >> 0x1f) * -0x1d ^ uVar13 << 1) & 0xff ^
                     uVar8 & (int)(uVar10 << 0x1a) >> 0x1f;
            uVar13 = ((uVar13 >> 7) * 0x1d ^ uVar13 << 1) & 0xff ^
                     uVar8 & (int)(uVar10 << 0x1b) >> 0x1f;
            uVar13 = ((uVar13 >> 7) * 0x1d ^ uVar13 << 1) & 0xff ^
                     uVar8 & (int)(uVar10 << 0x1c) >> 0x1f;
            uVar13 = ((uVar13 >> 7) * 0x1d ^ uVar13 << 1) & 0xff ^
                     uVar8 & (int)(uVar10 << 0x1d) >> 0x1f;
            uVar13 = ((uVar13 >> 7) * 0x1d ^ uVar13 << 1) & 0xff ^ unaff_r7[0x12] & uVar8;
            pbVar1 = (byte *)unaff_r7[0x11];
            pbVar2 = pbVar5 + 1;
            *pbVar5 = (char)(uVar13 >> 7) * '\x1d' ^ (byte)(uVar13 << 1) ^
                      (byte)*puVar14 & (byte)((int)(uVar10 << 0x1f) >> 0x1f) ^ *pbVar5;
            pbVar5 = pbVar2;
            puVar14 = (uint *)((int)puVar14 + 1);
          } while (pbVar2 != pbVar1);
          pbVar5 = (byte *)unaff_r7[0xf];
          pbVar1 = (byte *)unaff_r7[0x10];
          pbVar6 = (byte *)unaff_r7[0xd];
        } while (pbVar1 != pbVar6);
        unaff_r9 = (byte *)unaff_r7[3];
        pbVar2 = (byte *)unaff_r7[4];
        puVar14 = (uint *)unaff_r7[5];
        unaff_r10 = (uint *)unaff_r7[6];
        unaff_r8 = unaff_r7[1];
        pbVar1 = (byte *)unaff_r7[2];
        uVar10 = unaff_r7[9];
        uVar13 = unaff_r7[7];
        pbVar3 = pbVar2;
        do {
          puVar12 = (uint *)(pbVar1 + (1 - uVar10));
          pbVar1 = pbVar1 + 1;
          if (unaff_r10 == puVar12) {
            pbVar3 = pbVar3 + -uVar13;
          }
          pbVar3[unaff_r8] = *pbVar1;
          pbVar3 = pbVar3 + (int)unaff_r9;
        } while (pbVar1 != pbVar6);
      }
      pbVar1 = pbVar2 + unaff_r7[8];
      if (unaff_r9 == (byte *)0x1) {
        pbVar3 = (byte *)unaff_r7[0x11];
        pbVar6 = pbVar5;
        do {
          pbVar4 = pbVar6 + 1;
          bVar17 = *pbVar6;
          pbVar1[unaff_r8] = bVar17;
          pbVar1 = pbVar1 + 1;
          pbVar6 = pbVar4;
        } while (pbVar4 != pbVar3);
      }
      else {
        pbVar3 = (byte *)unaff_r7[0x11];
        pbVar6 = pbVar5;
        do {
          pbVar4 = pbVar6 + 1;
          bVar17 = *pbVar6;
          pbVar1[unaff_r8] = bVar17;
          pbVar1 = pbVar1 + (int)unaff_r9;
          pbVar6 = pbVar4;
        } while (pbVar4 != pbVar3);
      }
      pbVar2 = pbVar2 + 1;
      unaff_r7[9] = (uint)(unaff_r7[9] + (int)puVar14);
    } while (pbVar2 != unaff_r9);
    return (byte *)(uint)bVar17;
  case (uint *)0x3:
    goto code_r0x0c1af724;
  case (uint *)0xa:
    pbVar2 = (byte *)((int)pbVar1 << 0xc);
    bVar18 = pbVar2 == (byte *)0x0;
    goto code_r0x0c1af71a;
  case (uint *)0xb:
    goto FUN_0c1af74c;
  case (uint *)0xc:
  case (uint *)0xd:
    pbVar2 = (byte *)((int)pbVar1 << 0x14);
    goto code_r0x0c1af6f2;
  case (uint *)0x15:
    goto FUN_0c1af736;
  default:
    return (byte *)0x0;
  }
  while( true ) {
    unaff_r4 = (uint *)((int)unaff_r4 + 1);
    pbVar5 = pbVar5 + (int)in_r12;
    if (unaff_r10 == param_4) goto code_r0x0c1afa20;
    uVar10 = (uint)*pbVar1;
FUN_0c1af736:
    if (((0x9c < uVar10 - 0x15) || ((int)uVar10 <= (int)param_4)) || ((int)uVar10 <= (int)in_r12))
    break;
FUN_0c1af74c:
    puVar14 = (uint *)(uVar10 * (int)in_r12 + (int)param_4);
    if (((int)(uint)pbVar1[((int)puVar14 >> 3) + 1] >> ((uint)puVar14 & 7)) << 0x1f < 0) {
      uVar13 = unaff_r7[1];
code_r0x0c1af696:
      param_4 = (uint *)((int)param_4 + 1);
      unaff_r4 = (uint *)((int)unaff_r4 + 1);
      pbVar5 = pbVar5 + (int)in_r12;
joined_r0x0c1af6a0:
      if (unaff_r10 != param_4) goto code_r0x0c1af5a4;
code_r0x0c1af6a2:
      unaff_r4 = (uint *)((int)in_r12 + 1);
      if (unaff_r4 == param_4) {
        return pbVar1;
      }
code_r0x0c1af59c:
      pbVar5 = (byte *)0x0;
      param_4 = (uint *)0x0;
      uVar10 = (uint)*pbVar1;
      in_r12 = unaff_r4;
code_r0x0c1af5a4:
      if (((0x9c < uVar10 - 0x15) || ((int)uVar10 <= (int)param_4)) || ((int)uVar10 <= (int)in_r12))
      break;
      puVar14 = (uint *)((int)in_r12 * uVar10 + (int)param_4);
      if (((int)(uint)pbVar1[((int)puVar14 >> 3) + 1] >> ((uint)puVar14 & 7)) << 0x1f < 0)
      goto code_r0x0c1af696;
      puVar14 = param_4;
      switch(uVar13) {
      case 0:
        goto code_r0x0c1af8d4;
      case 1:
        unaff_r7[1] = uVar13;
        while( true ) {
          uVar10 = (uint)*pbVar2;
          if (((0x9c < uVar10 - 0x15) || ((int)uVar10 <= (int)param_4)) ||
             ((int)uVar10 <= (int)in_r12)) goto code_r0x0c1afac6;
          puVar14 = (uint *)(uVar10 * (int)in_r12 + (int)param_4);
          iVar9 = ((int)puVar14 >> 3) + 1;
          bVar17 = pbVar2[iVar9];
          uVar10 = (uint)puVar14 & 7;
          bVar15 = (byte)(unaff_r11 << uVar10);
          bVar18 = (uint)((uint)((int)param_4 * -0x55555555) < 0x55555556) ==
                   ((int)(uint)bVar17 >> uVar10 & 1U);
          if (bVar18) {
            bVar15 = bVar17 & ~bVar15;
          }
          else {
            bVar17 = bVar17 | bVar15;
          }
          param_4 = (uint *)((int)param_4 + 1);
          if (bVar18) {
            pbVar2[iVar9] = bVar15;
          }
          else {
            pbVar2[iVar9] = bVar17;
          }
          unaff_r4 = (uint *)((int)unaff_r4 + 1);
          pbVar5 = pbVar5 + (int)in_r12;
          if (unaff_r10 == param_4) break;
          uVar10 = (uint)*pbVar1;
          if (((0x9c < uVar10 - 0x15) || ((int)uVar10 <= (int)param_4)) ||
             ((int)uVar10 <= (int)in_r12)) goto code_r0x0c1afac6;
          puVar14 = (uint *)(uVar10 * (int)in_r12 + (int)param_4);
          if (((int)(uint)pbVar1[((int)puVar14 >> 3) + 1] >> ((uint)puVar14 & 7)) << 0x1f < 0) {
            uVar13 = unaff_r7[1];
            goto code_r0x0c1af696;
          }
        }
        break;
      case 2:
        unaff_r7[1] = uVar13;
        while( true ) {
          uVar10 = (uint)*pbVar2;
          if (((0x9c < uVar10 - 0x15) || ((int)uVar10 <= (int)param_4)) ||
             ((int)uVar10 <= (int)in_r12)) goto code_r0x0c1afac6;
          puVar14 = (uint *)(uVar10 * (int)in_r12 + (int)param_4);
          iVar9 = ((int)puVar14 >> 3) + 1;
          bVar17 = pbVar2[iVar9];
          uVar10 = (uint)puVar14 & 7;
          bVar15 = (byte)(unaff_r11 << uVar10);
          bVar18 = (uint)((uint)((int)unaff_r4 * -0x55555555) < 0x55555556) ==
                   ((int)(uint)bVar17 >> uVar10 & 1U);
          if (bVar18) {
            bVar15 = bVar17 & ~bVar15;
          }
          else {
            bVar17 = bVar17 | bVar15;
          }
          param_4 = (uint *)((int)param_4 + 1);
          if (bVar18) {
            pbVar2[iVar9] = bVar15;
          }
          else {
            pbVar2[iVar9] = bVar17;
          }
          unaff_r4 = (uint *)((int)unaff_r4 + 1);
          pbVar5 = pbVar5 + (int)in_r12;
          if (unaff_r10 == param_4) break;
          uVar10 = (uint)*pbVar1;
          if (((0x9c < uVar10 - 0x15) || ((int)uVar10 <= (int)param_4)) ||
             ((int)uVar10 <= (int)in_r12)) goto code_r0x0c1afac6;
          puVar14 = (uint *)(uVar10 * (int)in_r12 + (int)param_4);
          if (((int)(uint)pbVar1[((int)puVar14 >> 3) + 1] >> ((uint)puVar14 & 7)) << 0x1f < 0) {
            uVar13 = unaff_r7[1];
            goto code_r0x0c1af696;
          }
        }
        break;
      case 3:
        goto code_r0x0c1af76a;
      case 4:
        unaff_r7[1] = uVar13;
        goto code_r0x0c1af6b8;
      case 5:
        unaff_r7[1] = uVar13;
        while( true ) {
          uVar10 = (uint)*pbVar2;
          if (((0x9c < uVar10 - 0x15) || ((int)uVar10 <= (int)param_4)) ||
             ((int)uVar10 <= (int)in_r12)) goto code_r0x0c1afac6;
          puVar14 = (uint *)(uVar10 * (int)in_r12 + (int)param_4);
          iVar9 = ((int)puVar14 >> 3) + 1;
          bVar17 = pbVar2[iVar9];
          uVar10 = (uint)puVar14 & 7;
          bVar15 = (byte)(unaff_r11 << uVar10);
          bVar18 = (~-((uint)pbVar5 / 3) & 1) == ((int)(uint)bVar17 >> uVar10 & 1U);
          if (bVar18) {
            bVar15 = bVar17 & ~bVar15;
          }
          else {
            bVar17 = bVar17 | bVar15;
          }
          param_4 = (uint *)((int)param_4 + 1);
          if (bVar18) {
            pbVar2[iVar9] = bVar15;
          }
          else {
            pbVar2[iVar9] = bVar17;
          }
          unaff_r4 = (uint *)((int)unaff_r4 + 1);
          pbVar5 = pbVar5 + (int)in_r12;
          if (unaff_r10 == param_4) break;
          uVar10 = (uint)*pbVar1;
          if (((0x9c < uVar10 - 0x15) || ((int)uVar10 <= (int)param_4)) ||
             ((int)uVar10 <= (int)in_r12)) goto code_r0x0c1afac6;
          puVar14 = (uint *)(uVar10 * (int)in_r12 + (int)param_4);
          if (((int)(uint)pbVar1[((int)puVar14 >> 3) + 1] >> ((uint)puVar14 & 7)) << 0x1f < 0) {
            uVar13 = unaff_r7[1];
            goto code_r0x0c1af696;
          }
        }
        break;
      default:
        goto code_r0x0c1afaae;
      }
code_r0x0c1afa20:
      unaff_r4 = (uint *)((int)in_r12 + 1);
      uVar13 = unaff_r7[1];
      if (unaff_r4 == param_4) {
        return pbVar1;
      }
      goto code_r0x0c1af59c;
    }
code_r0x0c1af6b8:
    uVar10 = (uint)*pbVar2;
    unaff_r8 = (uint)(pbVar5 + (((uint)pbVar5 & 1) -
                               (((uint)(ZEXT48(pbVar5) * 0xaaaaaaab >> 0x20) & 0xfffffffe) +
                               (uint)pbVar5 / 3)) == (byte *)0x0);
    if (((0x9c < uVar10 - 0x15) || ((int)uVar10 <= (int)param_4)) || ((int)uVar10 <= (int)in_r12))
    break;
code_r0x0c1af6f2:
    puVar14 = (uint *)(uVar10 * (int)in_r12 + (int)param_4);
    uVar13 = ((int)puVar14 >> 3) + 1;
    in_lr = pbVar2[uVar13];
    uVar10 = (uint)puVar14 & 7;
    unaff_r9 = (byte *)(unaff_r11 << uVar10);
    bVar18 = unaff_r8 == ((int)(uint)in_lr >> uVar10 & 1U);
    if (bVar18) {
      unaff_r9 = (byte *)((uint)in_lr & ~(uint)unaff_r9);
    }
    else {
      in_lr = in_lr | (byte)unaff_r9;
    }
code_r0x0c1af71a:
    param_4 = (uint *)((int)param_4 + 1);
    if (bVar18) {
      pbVar2[uVar13] = (byte)unaff_r9;
    }
code_r0x0c1af724:
    if (!bVar18) {
      pbVar2[uVar13] = in_lr;
    }
  }
code_r0x0c1afac6:
  func_0x0c4c88b8(3,0x2cb38d10,0x325,0x2cce5450);
  uVar19 = func_0x0c4c8438();
  pbVar2 = (byte *)((ulonglong)uVar19 >> 0x20);
  pbVar5 = (byte *)uVar19;
  iVar9 = 0;
  do {
    uVar10 = 0;
    iVar7 = 0;
    do {
      uVar13 = (uint)*pbVar5;
      if (((0x9c < uVar13 - 0x15) || ((int)uVar13 <= iVar7)) || ((int)uVar13 <= iVar9))
      goto code_r0x0c1afac6;
      uVar13 = uVar13 * iVar9 + iVar7;
      if (-1 < ((int)(uint)pbVar5[((int)uVar13 >> 3) + 1] >> (uVar13 & 7)) << 0x1f) {
        uVar13 = (uint)*pbVar2;
        if (((0x9c < uVar13 - 0x15) || ((int)uVar13 <= iVar7)) || ((int)uVar13 <= iVar9))
        goto code_r0x0c1afac6;
        uVar13 = uVar13 * iVar9 + iVar7;
        iVar16 = ((int)uVar13 >> 3) + 1;
        bVar17 = pbVar2[iVar16];
        uVar13 = uVar13 & 7;
        bVar15 = (byte)(1 << uVar13);
        if ((~(iVar7 + iVar9 + (uVar10 - uVar10 / 3)) & 1) == ((int)(uint)bVar17 >> uVar13 & 1U)) {
          pbVar2[iVar16] = bVar17 & ~bVar15;
        }
        else {
          pbVar2[iVar16] = bVar17 | bVar15;
        }
      }
      iVar7 = iVar7 + 1;
      uVar10 = uVar10 + iVar9;
    } while (iVar7 != 0x2cb38fc4);
    iVar9 = iVar9 + 1;
    if (iVar9 == 0x2cb38fc4) {
      return pbVar5;
    }
  } while( true );
code_r0x0c1afaae:
  uVar10 = (uint)*pbVar2;
  *unaff_r7 = ~(uint)unaff_r4 & 1;
  if (((0x9c < uVar10 - 0x15) || ((int)uVar10 <= (int)puVar14)) || ((int)uVar10 <= (int)in_r12))
  goto code_r0x0c1afac6;
  puVar12 = (uint *)((int)in_r12 * uVar10 + (int)puVar14);
  uVar10 = ((int)puVar12 >> 3) + 1;
  bVar17 = pbVar2[uVar10];
  unaff_r7[1] = uVar10;
  uVar10 = (uint)puVar12 & 7;
  bVar15 = (byte)(1 << uVar10);
  if (((int)(uint)bVar17 >> uVar10 & 1U) == *unaff_r7) {
    pbVar2[unaff_r7[1]] = bVar17 & ~bVar15;
  }
  else {
    pbVar2[unaff_r7[1]] = bVar17 | bVar15;
  }
  param_4 = (uint *)((int)puVar14 + 1);
  if (param_4 == unaff_r10) goto code_r0x0c1af6a2;
  unaff_r4 = (uint *)((int)unaff_r4 + 1);
  param_4 = (uint *)((int)puVar14 + 1);
  pbVar5 = pbVar5 + (int)in_r12;
  uVar10 = (uint)*pbVar1;
  if (((0x9c < uVar10 - 0x15) || ((int)uVar10 <= (int)param_4)) || ((int)uVar10 <= (int)in_r12))
  goto code_r0x0c1afac6;
  puVar12 = (uint *)(uVar10 * (int)in_r12 + (int)param_4);
  puVar14 = param_4;
  if (((int)(uint)pbVar1[((int)puVar12 >> 3) + 1] >> ((uint)puVar12 & 7)) << 0x1f < 0)
  goto code_r0x0c1af696;
  goto code_r0x0c1afaae;
code_r0x0c1af76a:
  *unaff_r7 = uVar13;
  unaff_r7[1] = (int)in_r12 >> 1;
  while( true ) {
    puVar12 = unaff_r4;
    puVar14 = param_4;
    uVar10 = (uint)*pbVar2;
    if (((0x9c < uVar10 - 0x15) || ((int)uVar10 <= (int)puVar14)) || ((int)uVar10 <= (int)in_r12))
    goto code_r0x0c1afac6;
    puVar11 = (uint *)(uVar10 * (int)in_r12 + (int)puVar14);
    iVar9 = ((int)puVar11 >> 3) + 1;
    bVar17 = pbVar2[iVar9];
    uVar10 = (uint)puVar11 & 7;
    bVar15 = (byte)(unaff_r11 << uVar10);
    bVar18 = (~(unaff_r7[1] + (uint)puVar14 / 3) & 1) == ((int)(uint)bVar17 >> uVar10 & 1U);
    if (bVar18) {
      bVar15 = bVar17 & ~bVar15;
    }
    else {
      bVar17 = bVar17 | bVar15;
    }
    param_4 = (uint *)((int)puVar14 + 1);
    if (bVar18) {
      pbVar2[iVar9] = bVar15;
    }
    else {
      pbVar2[iVar9] = bVar17;
    }
    pbVar5 = pbVar5 + (int)in_r12;
    if (unaff_r10 == param_4) break;
    uVar10 = (uint)*pbVar1;
    if (((0x9c < uVar10 - 0x15) || ((int)uVar10 <= (int)param_4)) || ((int)uVar10 <= (int)in_r12))
    goto code_r0x0c1afac6;
    puVar11 = (uint *)(uVar10 * (int)in_r12 + (int)param_4);
    unaff_r4 = (uint *)((int)puVar12 + 1);
    if (((int)(uint)pbVar1[((int)puVar11 >> 3) + 1] >> ((uint)puVar11 & 7)) << 0x1f < 0) {
      uVar13 = *unaff_r7;
      goto joined_r0x0c1af822;
    }
  }
  unaff_r4 = (uint *)((int)in_r12 + 1);
  uVar13 = *unaff_r7;
  if (unaff_r4 == param_4) {
    return pbVar1;
  }
  goto code_r0x0c1af59c;
code_r0x0c1af8d4:
  *unaff_r7 = (uint)in_r12 & 1 ^ 1;
  unaff_r7[1] = (uint)pbVar5;
  while( true ) {
    puVar12 = unaff_r4;
    puVar14 = param_4;
    uVar10 = (uint)*pbVar2;
    if (((0x9c < uVar10 - 0x15) || ((int)uVar10 <= (int)puVar14)) || ((int)uVar10 <= (int)in_r12))
    goto code_r0x0c1afac6;
    puVar11 = (uint *)(uVar10 * (int)in_r12 + (int)puVar14);
    iVar9 = ((int)puVar11 >> 3) + 1;
    bVar17 = pbVar2[iVar9];
    uVar10 = (uint)puVar11 & 7;
    bVar15 = (byte)(unaff_r11 << uVar10);
    bVar18 = *unaff_r7 == ((int)(uint)bVar17 >> uVar10 & 1U);
    uVar10 = unaff_r7[1];
    if (bVar18) {
      bVar15 = bVar17 & ~bVar15;
    }
    else {
      bVar17 = bVar17 | bVar15;
    }
    param_4 = (uint *)((int)puVar14 + 1);
    if (bVar18) {
      pbVar2[iVar9] = bVar15;
    }
    else {
      pbVar2[iVar9] = bVar17;
    }
    pbVar5 = (byte *)(uVar10 + (int)in_r12);
    unaff_r7[1] = (uint)pbVar5;
    if (unaff_r10 == param_4) break;
    uVar10 = (uint)*pbVar1;
    if (((0x9c < uVar10 - 0x15) || ((int)uVar10 <= (int)param_4)) || ((int)uVar10 <= (int)in_r12))
    goto code_r0x0c1afac6;
    puVar11 = (uint *)(uVar10 * (int)in_r12 + (int)param_4);
    unaff_r4 = (uint *)((int)puVar12 + 1);
    if (((int)(uint)pbVar1[((int)puVar11 >> 3) + 1] >> ((uint)puVar11 & 7)) << 0x1f < 0)
    goto joined_r0x0c1af822;
  }
  goto code_r0x0c1af6a2;
joined_r0x0c1af822:
  param_4 = (uint *)((int)puVar14 + 2);
  pbVar5 = pbVar5 + (int)in_r12;
  unaff_r4 = (uint *)((int)puVar12 + 2);
  goto joined_r0x0c1af6a0;
}


