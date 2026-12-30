// FUN_0c287744 @ 0xc287744  (thumb)

/* WARNING: Instruction at (ram,0x0c3477dc) overlaps instruction at (ram,0x0c3477da)
    */
/* WARNING: Type propagation algorithm not settling */

byte * FUN_0c287744(undefined4 *param_1)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  undefined2 uVar4;
  uint uVar5;
  undefined4 uVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint *puVar11;
  byte *pbVar12;
  byte *unaff_r5;
  uint uVar13;
  undefined4 unaff_r6;
  int iVar14;
  undefined8 *puVar15;
  int unaff_r8;
  uint *puVar16;
  int unaff_r10;
  int unaff_r11;
  uint uVar17;
  uint uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  float fVar22;
  float fVar23;
  undefined8 uVar24;
  uint in_stack_00000020;
  uint in_stack_00000024;
  byte *in_stack_00000028;
  byte *in_stack_0000002c;
  uint in_stack_00000030;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  
  if (0 < (int)param_1[3]) {
    return (byte *)0x0;
  }
  puVar15 = (undefined8 *)&stack0xfffffff8;
  pbVar12 = (byte *)param_1[2];
  pbVar7 = (byte *)*param_1;
  if ((byte *)*param_1 < pbVar12) {
    do {
      pbVar9 = pbVar7 + 1;
      *param_1 = pbVar9;
      bVar1 = *pbVar7;
      if ((bVar1 != 0x20) && (bVar1 != 9)) {
        if (0x1a < bVar1) {
          if (bVar1 == 0x3b) {
            param_1[3] = 1;
            return (byte *)0x0;
          }
          goto LAB_0c2877d4;
        }
        pbVar10 = pbVar9;
        switch(bVar1) {
        case 10:
        case 0xd:
          goto FUN_0c3477f0;
        case 0xb:
        case 0xc:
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
          goto FUN_0c3477d4;
        case 0x1a:
          goto FUN_0c347770;
        }
        goto LAB_0c2877d4;
      }
      pbVar7 = pbVar9;
    } while (pbVar12 != pbVar9);
  }
  param_1[3] = 3;
  return (byte *)0x0;
  do {
    switch(bVar1) {
    case 9:
      goto FUN_0c347776;
    case 10:
    case 0xd:
FUN_0c3477f0:
      *(short *)unaff_r5 = (short)pbVar7;
      FUN_0c130d20(pbVar7,0x2cb6c95c);
      (**(code **)**(undefined4 **)(*(int *)(pbVar12 + 0x150) + 0xc))
                (*(undefined4 **)(*(int *)(pbVar12 + 0x150) + 0xc),0);
      in_stack_00000020 = CONCAT31(in_stack_00000020._1_3_,0xb0);
      pbVar12 = (byte *)FUN_0c34694c(pbVar12,0x7e,&stack0x00000020);
      return pbVar12;
    case 0xb:
    case 0xc:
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
      goto FUN_0c3477d4;
    case 0x1a:
      pbVar12 = &stack0x0000018c;
      goto code_r0x0c3477de;
    default:
LAB_0c2877d4:
      do {
        while( true ) {
          pbVar10 = pbVar9 + 1;
          if (pbVar12 <= pbVar9) {
            param_1[3] = 3;
            return pbVar7;
          }
          *param_1 = pbVar10;
          bVar1 = *pbVar9;
          if (bVar1 == 0x20) {
            return pbVar7;
          }
          pbVar9 = pbVar10;
          if (bVar1 < 0x1b) break;
          if (bVar1 == 0x3b) {
            param_1[3] = 1;
            return pbVar7;
          }
        }
      } while (bVar1 < 9);
    }
  } while( true );
code_r0x0c34791e:
  if (*(int *)(puVar15 + 1) != 0) {
    uVar4 = *(undefined2 *)(unaff_r5 + iVar14 + 5);
    *(undefined4 *)(puVar15 + 4) = *(undefined4 *)(unaff_r5 + iVar14 + 1);
    *(undefined2 *)((int)puVar15 + 0x24) = uVar4;
code_r0x0c34742e:
    FUN_0c346c5c(puVar15 + 4);
    sVar2 = *(short *)(puVar15 + 4);
    fVar21 = *(float *)(pbVar12 + 0x5c);
    *(int *)(pbVar12 + unaff_r11 * 0x18 + 0x1fc) = (int)unaff_d9;
    fVar20 = (float)((ulonglong)unaff_d8 >> 0x20);
    sVar3 = *(short *)((int)puVar15 + 0x22);
    fVar19 = *(float *)(pbVar12 + 100) + (float)(longlong)(int)sVar2 * fVar20 * fVar21 * fVar23;
    *(float *)(pbVar12 + unaff_r11 * 0x18 + 0x1f0) = fVar19;
    sVar2 = *(short *)((int)puVar15 + 0x24);
    fVar22 = *(float *)(pbVar12 + 0x68) + (float)(longlong)(int)sVar3 * fVar20 * fVar21 * fVar23;
    *(float *)(pbVar12 + unaff_r11 * 0x18 + 500) = fVar22;
    iVar14 = (int)fVar19;
    fVar23 = *(float *)(pbVar12 + 0x6c) + (float)(longlong)(int)sVar2 * fVar20 * fVar21 * fVar23;
    if (iVar14 < 0) {
      iVar14 = -iVar14;
    }
    *(float *)(pbVar12 + unaff_r11 * 0x18 + 0x1f8) = fVar23;
    if (iVar14 < 0xc9) {
      iVar14 = (int)fVar22;
      if (iVar14 < 0) {
        iVar14 = -iVar14;
      }
      if (iVar14 < 0xc9) {
        iVar14 = (int)fVar23;
        if (iVar14 < 0) {
          iVar14 = -iVar14;
        }
        if (iVar14 < 0xc9) {
          sRam201070c4 = sRam201070c4 + 1;
          if (sRam201070c4 == 3000) {
            uVar24 = FUN_0c67ddfc(fVar19);
            puVar15[1] = uVar24;
            FUN_0c67ddfc(fVar23);
            FUN_0c67ddfc(fVar22);
            FUN_0c130d20(6,0x2cb6ca5c,*(undefined4 *)(puVar15 + 1),
                         *(undefined4 *)((int)puVar15 + 0xc));
            sRam201070c4 = 0;
          }
          unaff_r11 = unaff_r11 + 1;
          goto code_r0x0c347066;
        }
      }
    }
    sRam201070c6 = sRam201070c6 + 1;
    uVar24 = FUN_0c67ddfc(fVar19);
    puVar15[1] = uVar24;
    FUN_0c67ddfc(fVar23);
    FUN_0c67ddfc(fVar22);
    FUN_0c130d20(3,0x2cb6ca18,*(undefined4 *)(puVar15 + 1),*(undefined4 *)((int)puVar15 + 0xc));
    YUV_TILED_INPUT(0x393a6cff,0x2cb6c994,1,0);
  }
  goto code_r0x0c347066;
code_r0x0c347650:
  unaff_r10 = *(int *)(puVar15 + 2);
  unaff_r11 = 0x78;
  (**(code **)**(undefined4 **)(*(int *)(pbVar12 + 0x150) + 0xc))
            (*(undefined4 **)(*(int *)(pbVar12 + 0x150) + 0xc),0);
code_r0x0c347666:
  uVar5 = *(uint *)(pbVar12 + 0x158);
  uVar13 = *(uint *)(pbVar12 + 0x160);
  iVar14 = *(int *)(pbVar12 + 0x164);
  if (uVar5 == 0 && *(int *)(pbVar12 + 0x15c) == 0) {
    *(undefined4 *)((int)puVar15 + 0x14) = *(undefined4 *)(pbVar12 + 0x50);
    FUN_0c130d20(3,0x2cb6caa4);
    uVar13 = *(uint *)(pbVar12 + 0x160);
    iVar14 = *(int *)(pbVar12 + 0x164);
    uVar5 = *(uint *)((int)puVar15 + 0x14);
  }
  else {
    uVar5 = FUN_0c67e7f8(uVar13 - uVar5,
                         (iVar14 - *(int *)(pbVar12 + 0x15c)) - (uint)(uVar13 < uVar5),unaff_r11,0);
  }
  uVar17 = uVar5 * (unaff_r11 + -1);
  *(int *)((int)puVar15 + 0x14) = unaff_r11 * 0x18;
  pbVar9 = pbVar12;
  do {
    *(uint *)(pbVar9 + 0x1e8) = uVar13 - uVar17;
    pbVar7 = (byte *)(iVar14 - (uint)(uVar13 < uVar17));
    *(byte **)(pbVar9 + 0x1ec) = pbVar7;
    pbVar9 = pbVar9 + 0x18;
    uVar17 = uVar17 - uVar5;
  } while (pbVar9 != pbVar12 + unaff_r11 * 0x18);
  if (unaff_r10 == 0) goto code_r0x0c3470c6;
  uVar17 = *(uint *)(pbVar12 + 0x50);
  if (uVar17 < uVar5) {
    uVar18 = uVar5 - uVar17;
  }
  else {
    uVar18 = uVar17 - uVar5;
  }
  if (uVar17 >> 3 < uVar18) {
    uVar17 = *(uint *)(pbVar12 + 0x1868);
    if ((uVar17 == 0 && *(int *)(pbVar12 + 0x186c) == 0) ||
       ((uint)(uVar13 - uVar17 < 0xd693a401) <=
        -((iVar14 - *(int *)(pbVar12 + 0x186c)) - (uint)(uVar13 < uVar17)))) {
      in_stack_00000020 = uVar5;
      in_stack_00000024 = uVar5;
      YUV_TILED_INPUT(0x393a6cfd,0x2cb6cac8,1,0);
      *(undefined4 *)(pbVar12 + 0x1868) = *(undefined4 *)(pbVar12 + 0x160);
      *(undefined4 *)(pbVar12 + 0x186c) = *(undefined4 *)(pbVar12 + 0x164);
    }
  }
  pbVar7 = (byte *)(**(code **)(pbVar12 + 0x10))
                             (*(undefined4 *)(pbVar12 + 0x1c),pbVar12 + 0x1e8,
                              *(undefined4 *)((int)puVar15 + 0x14));
  iRam201070c0 = iRam201070c0 + 1;
  if (0x9c4 < iRam201070c0) {
    unaff_r5 = *(byte **)(pbVar12 + 0x160);
    unaff_r6 = *(undefined4 *)(pbVar12 + 0x164);
    iRam201070c0 = 0;
    _in_stack_00000038 = FUN_0c67ddfc(*(undefined4 *)(pbVar12 + 0x5c));
    in_stack_00000030 = (uint)*(byte *)((int)puVar15 + 0x25);
    pbVar9 = (byte *)(uint)*(byte *)((int)puVar15 + 0x24);
FUN_0c347770:
    in_stack_0000002c = pbVar9;
    pbVar10 = (byte *)(uint)*(byte *)((int)puVar15 + 0x23);
FUN_0c347776:
    in_stack_00000028 = pbVar10;
    in_stack_00000024 = (uint)*(byte *)((int)puVar15 + 0x22);
    in_stack_00000020 = (uint)*(byte *)((int)puVar15 + 0x21);
    FUN_0c67ddfc(*(undefined4 *)(pbVar12 + 0x1f8));
    FUN_0c67ddfc(*(undefined4 *)(pbVar12 + 500));
    FUN_0c67ddfc(*(undefined4 *)(pbVar12 + 0x1f0));
    pbVar7 = (byte *)FUN_0c130d20(6,0x2cb6cb40,unaff_r5,unaff_r6);
  }
  goto code_r0x0c3470c2;
FUN_0c3477d4:
  puVar15 = (undefined8 *)&stack0x000000ec;
code_r0x0c3477d6:
  if (unaff_r8 != 0x78) {
code_r0x0c3477de:
    *(byte **)(puVar15 + 1) = pbVar10;
code_r0x0c347066:
    while (unaff_r5 = unaff_r5 + (int)pbVar10, unaff_r5 < *(byte **)((int)puVar15 + 0x14)) {
      while( true ) {
        iVar14 = *(int *)(pbVar12 + 0x1cc);
        uVar5 = (uint)unaff_r5[iVar14];
        if ((uVar5 & 0xc0) != 0x40) break;
        if ((unaff_r5[iVar14] & 0x3c) == 0) goto code_r0x0c347054;
        if ((uVar5 & 0x3c) == 4) {
          pbVar10 = (byte *)0x4;
          if (unaff_r11 == 0x78) goto code_r0x0c347650;
          goto code_r0x0c3477d6;
        }
        if ((uVar5 & 0x3c) == 8) {
          if (unaff_r11 == 0x78) goto code_r0x0c347650;
          if (unaff_r8 == 0x78) goto code_r0x0c3470a8;
          pbVar10 = (byte *)0x5;
        }
        else {
          if (unaff_r11 == 0x78) goto code_r0x0c347650;
          if (unaff_r8 == 0x78) goto code_r0x0c3470a8;
        }
        unaff_r5 = unaff_r5 + (int)pbVar10;
        *(byte **)(puVar15 + 1) = pbVar10;
        if (*(byte **)((int)puVar15 + 0x14) <= unaff_r5) goto code_r0x0c3470a8;
      }
      if ((uVar5 & 0xc0) == 0x80) {
        if ((uVar5 << 0x1c) >> 0x1e == 3) {
          pbVar10 = (byte *)0xd;
        }
        else {
          pbVar10 = (byte *)0x7;
        }
        uVar5 = (uVar5 << 0x1a) >> 0x1c;
        if (unaff_r11 == 0x78) goto code_r0x0c347650;
        if (unaff_r8 == 0x78) break;
        *(uint *)(puVar15 + 1) = uVar5 & 1;
        fVar23 = (float)unaff_d8;
        if (-1 < (int)(uVar5 << 0x1e)) goto code_r0x0c34791e;
        uVar6 = *(undefined4 *)(unaff_r5 + iVar14 + 1);
        *(undefined2 *)((int)puVar15 + 0x24) = *(undefined2 *)(unaff_r5 + iVar14 + 5);
        sVar2 = *(short *)(pbVar12 + 0x1c8);
        *(undefined4 *)(puVar15 + 4) = uVar6;
        iVar14 = (int)sVar2 * (int)*(short *)((int)puVar15 + 0x24);
        if (iVar14 < 0) {
          iVar14 = iVar14 + 0x1ff;
        }
        iVar14 = (int)(short)uVar6 - ((iVar14 << 7) >> 0x10);
        if (iVar14 < 0x8000) {
          if (iVar14 + 0x8000 < 0 == SCARRY4(iVar14,0x8000)) {
            uVar4 = (undefined2)iVar14;
          }
          else {
            uVar4 = 0x8000;
          }
        }
        else {
          uVar4 = 0x7fff;
        }
        *(undefined2 *)(puVar15 + 4) = uVar4;
        FUN_0c346c5c(puVar15 + 4);
        fVar21 = *(float *)(pbVar12 + 0xcc);
        *(int *)(pbVar12 + unaff_r8 * 0x18 + 0xd3c) = (int)unaff_d9;
        fVar21 = fVar21 * fVar23;
        fVar20 = *(float *)(pbVar12 + 0xd4) + fVar21 * (float)(longlong)(int)*(short *)(puVar15 + 4)
        ;
        sVar2 = *(short *)((int)puVar15 + 0x22);
        *(float *)(pbVar12 + unaff_r8 * 0x18 + 0xd30) = fVar20;
        fVar19 = *(float *)(pbVar12 + 0xd8) + fVar21 * (float)(longlong)(int)sVar2;
        sVar2 = *(short *)((int)puVar15 + 0x24);
        *(float *)(pbVar12 + unaff_r8 * 0x18 + 0xd34) = fVar19;
        fVar22 = (float)((ulonglong)unaff_d9 >> 0x20);
        fVar21 = *(float *)(pbVar12 + 0xdc) + fVar21 * (float)(longlong)(int)sVar2;
        *(float *)(pbVar12 + unaff_r8 * 0x18 + 0xd38) = fVar21;
        if (((((fVar20 != fVar22 && fVar20 < fVar22 == (NAN(fVar20) || NAN(fVar22))) ||
              ((int)((uint)(fVar20 < -3000.0) << 0x1f) < 0)) ||
             (fVar19 != fVar22 && fVar19 < fVar22 == (NAN(fVar19) || NAN(fVar22)))) ||
            (((int)((uint)(fVar19 < -3000.0) << 0x1f) < 0 ||
             (fVar21 != fVar22 && fVar21 < fVar22 == (NAN(fVar21) || NAN(fVar22)))))) ||
           ((int)((uint)(fVar21 < -3000.0) << 0x1f) < 0)) {
          YUV_TILED_INPUT(0x393a6cff,0x2cb6c994,4,0);
        }
        sRam201070c8 = sRam201070c8 + 1;
        if (sRam201070c8 == 3000) {
          uVar24 = FUN_0c67ddfc(*(undefined4 *)(pbVar12 + unaff_r8 * 0x18 + 0xd30));
          uVar6 = *(undefined4 *)(pbVar12 + unaff_r8 * 0x18 + 0xd38);
          *puVar15 = uVar24;
          FUN_0c67ddfc(uVar6);
          FUN_0c67ddfc(*(undefined4 *)(pbVar12 + unaff_r8 * 0x18 + 0xd34));
          FUN_0c130d20(6,0x2cb6c9e0,*(undefined4 *)puVar15,*(undefined4 *)((int)puVar15 + 4));
          sRam201070c8 = 0;
        }
        unaff_r8 = unaff_r8 + 1;
        if (*(int *)(puVar15 + 1) != 0) {
          uVar4 = *(undefined2 *)(unaff_r5 + *(int *)(pbVar12 + 0x1cc) + 0xb);
          *(undefined4 *)(puVar15 + 4) = *(undefined4 *)(unaff_r5 + *(int *)(pbVar12 + 0x1cc) + 7);
          *(undefined2 *)((int)puVar15 + 0x24) = uVar4;
          goto code_r0x0c34742e;
        }
      }
      else {
code_r0x0c347054:
        if (unaff_r11 == 0x78) goto code_r0x0c347650;
        if (unaff_r8 == 0x78) break;
        pbVar10 = (byte *)0x2;
        *(undefined4 *)(puVar15 + 1) = 2;
      }
    }
  }
code_r0x0c3470a8:
  unaff_r10 = *(int *)(puVar15 + 2);
  pbVar7 = (byte *)(**(code **)**(undefined4 **)(*(int *)(pbVar12 + 0x150) + 0xc))
                             (*(undefined4 **)(*(int *)(pbVar12 + 0x150) + 0xc),0);
  if (unaff_r11 != 0) goto code_r0x0c347666;
code_r0x0c3470c2:
  uVar13 = *(uint *)(pbVar12 + 0x160);
  iVar14 = *(int *)(pbVar12 + 0x164);
code_r0x0c3470c6:
  if (unaff_r8 != 0) {
    uVar5 = *(uint *)(pbVar12 + 0x158);
    if (uVar5 == 0 && *(int *)(pbVar12 + 0x15c) == 0) {
      uVar5 = *(uint *)(pbVar12 + 0xc0);
      FUN_0c130d20(3,0x2cb6cc40);
      uVar13 = *(uint *)(pbVar12 + 0x160);
      iVar14 = *(int *)(pbVar12 + 0x164);
    }
    else {
      uVar5 = FUN_0c67e7f8(uVar13 - uVar5,
                           (iVar14 - *(int *)(pbVar12 + 0x15c)) - (uint)(uVar13 < uVar5),unaff_r8,0)
      ;
    }
    pbVar7 = *(byte **)(pbVar12 + 0x1d8);
    uVar18 = *(uint *)(pbVar12 + 0x1dc);
    uVar17 = uVar5 * (unaff_r8 + -1);
    *(undefined4 *)((int)puVar15 + 0x14) = 0;
    puVar11 = (uint *)(pbVar12 + 0xd28);
    puVar16 = puVar11 + unaff_r8 * 6;
    *(int *)(puVar15 + 1) = unaff_r8;
    *(byte **)(puVar15 + 2) = pbVar12;
    do {
      pbVar12 = (byte *)(uVar13 - uVar17);
      uVar8 = iVar14 - (uint)(uVar13 < uVar17);
      *puVar11 = (uint)pbVar12;
      puVar11[1] = uVar8;
      uVar17 = uVar17 - uVar5;
      puVar11 = puVar11 + 6;
      if ((uVar18 <= uVar8 && (uint)(pbVar12 <= pbVar7) <= uVar18 - uVar8) &&
         (-((uVar8 - uVar18) - (uint)(pbVar12 < pbVar7)) <
          (uint)((uint)((int)pbVar12 - (int)pbVar7) < 90000))) {
        *(uint *)((int)puVar15 + 0x14) = *(int *)((int)puVar15 + 0x14) + 1U & 0xff;
      }
    } while (puVar11 != puVar16);
    uVar17 = *(uint *)(puVar15 + 1);
    pbVar12 = *(byte **)(puVar15 + 2);
    if ((unaff_r10 != 0) && (*(uint *)((int)puVar15 + 0x14) < uVar17)) {
      uVar18 = *(uint *)(pbVar12 + 0xc0);
      if (uVar18 < uVar5) {
        uVar8 = uVar5 - uVar18;
      }
      else {
        uVar8 = uVar18 - uVar5;
      }
      if (uVar18 >> 3 < uVar8) {
        uVar18 = *(uint *)(pbVar12 + 0x1868);
        if ((uVar18 == 0 && *(int *)(pbVar12 + 0x186c) == 0) ||
           ((uint)(uVar13 - uVar18 < 0xd693a401) <=
            -((iVar14 - *(int *)(pbVar12 + 0x186c)) - (uint)(uVar13 < uVar18)))) {
          in_stack_00000020 = uVar5;
          in_stack_00000024 = uVar5;
          YUV_TILED_INPUT(0x393a6cfd,0x2cb6cac8,4,0);
          *(undefined4 *)(pbVar12 + 0x1868) = *(undefined4 *)(pbVar12 + 0x160);
          *(undefined4 *)(pbVar12 + 0x186c) = *(undefined4 *)(pbVar12 + 0x164);
        }
      }
      pbVar7 = (byte *)(**(code **)(pbVar12 + 0x80))
                                 (*(undefined4 *)(pbVar12 + 0x8c),
                                  pbVar12 + *(int *)((int)puVar15 + 0x14) * 0x18 + 0xd28,
                                  (uVar17 - *(int *)((int)puVar15 + 0x14)) * 0x18);
      uVar13 = *(uint *)(pbVar12 + 0x160);
      iVar14 = *(int *)(pbVar12 + 0x164);
    }
  }
  *(uint *)(pbVar12 + 0x158) = uVar13;
  *(int *)(pbVar12 + 0x15c) = iVar14;
  return pbVar7;
}


