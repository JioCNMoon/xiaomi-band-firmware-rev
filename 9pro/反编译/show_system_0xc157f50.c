// show_system @ 0xc157f50  (thumb)

/* WARNING: Instruction at (ram,0x0c1d8126) overlaps instruction at (ram,0x0c1d8124)
    */

byte * show_system(int *param_1)

{
  ushort uVar1;
  byte *pbVar2;
  undefined4 uVar3;
  int *piVar4;
  short sVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  byte *pbVar13;
  int unaff_r8;
  int unaff_r9;
  short *unaff_r10;
  int unaff_r11;
  int in_r12;
  int iVar14;
  bool bVar15;
  bool bVar16;
  undefined4 in_cr4;
  undefined8 in_d24;
  undefined8 uVar17;
  undefined1 auStack_b8 [4];
  byte *pbStack_b4;
  undefined1 *puStack_b0;
  int iStack_ac;
  undefined1 auStack_a8 [132];
  
  if (auStack_b8 < *(undefined1 **)(*(int *)(*param_1 + 0x18) + 0x78)) {
    pbVar2 = (byte *)common_ecb(param_1,0x2c64aa67);
    return pbVar2;
  }
  piVar12 = param_1 + 4;
  iVar14 = 0xc157f7d;
  pbVar2 = (byte *)creat_row_to_list(param_1,piVar12);
  pbVar6 = (byte *)param_1[0xe];
  uVar17 = CONCAT44(pbVar6,pbVar2);
  param_1[0xd] = (int)pbVar6;
  param_1[1] = param_1[5];
  puVar7 = (undefined4 *)param_1[2];
  param_1[6] = (int)pbVar6;
  param_1[5] = (int)puVar7;
  uVar10 = (uint)*pbVar6;
  pbStack_b4 = pbVar6;
  if (0x39 < uVar10) {
    if (uVar10 != 0x5f) {
      if (uVar10 < 0x60) {
        uVar8 = uVar10 - 0x41;
      }
      else {
        uVar8 = uVar10 - 0x61;
      }
      if (0x19 < uVar8) goto LAB_0c157f9c;
    }
    iStack_ac = 0x80;
    uVar8 = 0;
    pbStack_b4 = pbVar6 + 1;
    pbVar2 = pbStack_b4;
    puStack_b0 = auStack_a8;
    do {
      puStack_b0[uVar8] = (char)uVar10;
      uVar10 = (uint)*pbVar2;
      uVar8 = uVar8 + 1;
      pbVar6 = pbVar2 + 1;
      if ((0x7f < uVar10) ||
         (-1 < (int)((*(uint *)(((int)uVar10 >> 5) * 4 + 0x2c661000) >> (uVar10 & 0x1f)) << 0x1f)))
      {
        iVar14 = FUN_0c14ea18(*param_1,puStack_b0,uVar8);
        goto LAB_0c158202;
      }
      pbVar2 = pbVar6;
    } while ((uVar8 < iStack_ac - 6U) ||
            (iVar14 = on_destroy(*param_1,&puStack_b0,&iStack_ac,auStack_a8), iVar14 == 0));
    iVar14 = 0;
LAB_0c158202:
    if (puStack_b0 != auStack_a8) {
      FUN_0c14ad84(*param_1);
    }
    if (iVar14 != 0) {
      param_1[8] = iVar14;
      param_1[9] = 0;
      param_1[10] = 0;
      param_1[4] = -0x7d;
      pbStack_b4 = pbVar2;
      goto LAB_0c1580e4;
    }
    goto LAB_0c15810c;
  }
  sVar5 = (short)unaff_r11;
  if (0x1f < uVar10) {
    puVar7 = (undefined4 *)(uVar10 - 0x20);
    bVar16 = (undefined4 *)0x18 < puVar7;
    bVar15 = puVar7 == (undefined4 *)0x19;
    piVar4 = (int *)&UNK_0c157fb4;
    switch(puVar7) {
    case (undefined4 *)0x0:
      break;
    case (undefined4 *)0x1:
    case (undefined4 *)0x3:
    case (undefined4 *)0x5:
    case (undefined4 *)0x6:
    case (undefined4 *)0x8:
    case (undefined4 *)0x9:
    case (undefined4 *)0xa:
    case (undefined4 *)0xc:
    case (undefined4 *)0xe:
code_r0x0c1d7f9c:
      if (!bVar15) {
        if (piVar4 == (int *)0x0) {
          pbVar13 = *(byte **)(pbVar2 + 8);
        }
        else {
          pbVar13 = *(byte **)((int)piVar4 + *(int *)pbVar2);
        }
        if (pbVar13 != pbVar6) {
          uVar3 = func_0x0c1d7ece(pbVar2,pbVar6);
          uVar3 = func_0x0c1d70a2(uVar3,pbVar13,pbVar6);
          uVar3 = func_0x0c1d7096(uVar3,pbVar6,pbVar13);
          uVar3 = func_0x0c1d7096(uVar3,piVar4,pbVar6);
          pbVar2 = (byte *)func_0x0c1d70a2(uVar3,pbVar6,piVar4);
          if (piVar4 == (int *)0x0) {
            *(byte **)(pbVar2 + 8) = pbVar6;
          }
          if (pbVar13 == (byte *)0x0) {
            *(byte **)(pbVar2 + 4) = pbVar6;
          }
        }
      }
      return pbVar2;
    case (undefined4 *)0x4:
      if ((int)puVar7 < 0x19) {
        pbVar2 = (byte *)-(int)pbVar2;
      }
      if ((int)(uVar10 - 0x39) < 0 == SBORROW4((int)puVar7,0x19)) {
        puVar7 = (undefined4 *)0x0;
      }
      pbVar13 = pbVar6;
      if ((int)pbVar6 < 0) {
        pbVar13 = (byte *)-(int)pbVar6;
        puVar7 = (undefined4 *)((int)puVar7 + 2U & 0xff);
      }
      if (pbVar13 < pbVar2) {
        pbVar6 = (byte *)((uint)((int)pbVar13 * 0xc157fb4) / (uint)pbVar2);
        puVar7 = puVar7 + 4;
      }
      else {
        pbVar6 = (byte *)((uint)((int)pbVar2 * 0xc157fb4) / (uint)pbVar13);
      }
      piVar4 = (int *)((uint)pbVar6 & 0xff);
      if (pbVar13 < pbVar2) {
        puVar7 = (undefined4 *)((uint)puVar7 & 0xff);
      }
      if (piVar4 < (int *)0x17) {
        bVar16 = piVar4 != (int *)0x0;
        bVar15 = piVar4 == (int *)0x1;
        goto code_r0x0c1d8244;
      }
      pbVar2 = (byte *)(uint)(piVar4 < (int *)0x2d);
      if (piVar4 < (int *)0x2a) {
        pbVar2 = pbVar2 + 1;
      }
      if (piVar4 < (int *)0x26) {
        pbVar2 = pbVar2 + 1;
      }
    case (undefined4 *)0xb:
      if (piVar4 < (int *)0x21) {
code_r0x0c1d823c:
        pbVar2 = (byte *)((uint)(pbVar2 + 1) & 0xff);
      }
code_r0x0c1d825c:
      pbVar2 = pbVar2 + (int)pbVar6;
      if ((int)puVar7 << 0x1b < 0) {
        pbVar2 = (byte *)(0x5a - (int)pbVar2);
      }
code_r0x0c1d8266:
      uVar1 = (ushort)pbVar2;
      if ((int)puVar7 << 0x1e < 0) {
        if (((uint)puVar7 & 1) == 0) {
          uVar1 = 0xb4 - uVar1;
        }
        else {
          uVar1 = uVar1 + 0xb4;
        }
      }
      else if (((uint)puVar7 & 1) != 0) {
        uVar1 = 0x168 - uVar1;
      }
      pbVar2 = (byte *)(uint)uVar1;
code_r0x0c1d8274:
      return pbVar2;
    case (undefined4 *)0x7:
      VectorShiftRight(in_d24,0x37);
code_r0x0c1d80f0:
      pbStack_b4 = (byte *)func_0x0c1d8000((int)(short)(sVar5 + 0x5a));
      uVar17 = func_0x0c1d8000((int)(short)(sVar5 + 0x5b));
      iVar14 = 10 - (int)param_1;
      piVar4 = (int *)0x200bfc14;
      in_r12 = iStack_ac * iVar14 + (int)puStack_b0 * (int)param_1;
    case (undefined4 *)0x2:
      pbVar6 = (byte *)((ulonglong)uVar17 >> 0x20);
      puVar7 = (undefined4 *)0xa;
      in_r12 = in_r12 / 10;
      piVar9 = (int *)((int)uVar17 * (int)param_1);
code_r0x0c1d811c:
      coprocessor_loadlong(3,in_cr4,puVar7);
      *piVar4 = in_r12 >> 5;
      piVar9 = (int *)((int)((int)pbStack_b4 * iVar14 + (int)piVar9) / (int)(puVar7 + 0x44));
code_r0x0c1d8132:
      pbRam200bfbdc = (byte *)((int)piVar9 >> 5);
      puVar7 = (undefined4 *)0x200a1cdc;
      break;
    case (undefined4 *)0xd:
      goto code_r0x0c1d8274;
    case (undefined4 *)0xf:
      break;
    case (undefined4 *)0x10:
      goto code_r0x0c1d8266;
    case (undefined4 *)0x11:
    case (undefined4 *)0x12:
    case (undefined4 *)0x13:
    case (undefined4 *)0x14:
    case (undefined4 *)0x15:
    case (undefined4 *)0x16:
    case (undefined4 *)0x17:
    case (undefined4 *)0x18:
    case (undefined4 *)0x19:
code_r0x0c1d8244:
      pbVar2 = (byte *)(uint)(bVar16 && !bVar15);
      if ((int *)0x5 < piVar4) {
        pbVar2 = pbVar2 + 1;
      }
      if ((int *)0x9 < piVar4) {
        pbVar2 = pbVar2 + 1;
      }
      if ((int *)0xe < piVar4) goto code_r0x0c1d823c;
      goto code_r0x0c1d825c;
    default:
      goto LAB_0c157f9c;
    }
code_r0x0c1d813a:
    *puVar7 = pbVar6;
    pbVar2 = pbRam200bfbdc;
    iVar14 = unaff_r9 * (int)pbRam200bfbdc - iRam200bfc14 * uVar10;
    iVar11 = unaff_r9 * iRam200bfc14 + (int)pbRam200bfbdc * uVar10;
    if (unaff_r8 == 0x100) {
      *(short *)piVar12 = *unaff_r10 + (short)(iVar14 >> 10);
      sVar5 = unaff_r10[1] + (short)(iVar11 >> 10);
    }
    else {
      *(short *)piVar12 = *unaff_r10 + (short)(iVar14 * unaff_r8 >> 0x12);
      sVar5 = unaff_r10[1] + (short)(iVar11 * unaff_r8 >> 0x12);
    }
    *(short *)((int)param_1 + 0x12) = sVar5;
    return pbVar2;
  }
  if (0xd < uVar10) {
LAB_0c157f9c:
    if (uVar10 < 0x80) {
      param_1[4] = uVar10;
      pbStack_b4 = pbVar6 + 1;
LAB_0c1580e4:
      param_1[0xe] = (int)pbStack_b4;
      return (byte *)0x0;
    }
    common_ecb(param_1,0x2c661a41);
LAB_0c15810c:
    param_1[4] = -0x58;
    return (byte *)0xffffffff;
  }
  bVar15 = uVar10 == 0xd;
  piVar4 = (int *)&UNK_0c158028;
  piVar9 = param_1;
  switch(uVar10) {
  case 0:
    puStack_b0 = (undefined1 *)(unaff_r11 + 1);
    iStack_ac = func_0x0c1d8000((int)sVar5);
    puStack_b0 = (undefined1 *)func_0x0c1d8000((int)(short)puStack_b0);
    goto code_r0x0c1d80f0;
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
    goto code_r0x0c1d7f9c;
  case 9:
    goto code_r0x0c1d813a;
  case 10:
    break;
  case 0xb:
  case 0xc:
    goto code_r0x0c1d8132;
  case 0xd:
    break;
  default:
    goto LAB_0c157f9c;
  }
  goto code_r0x0c1d811c;
}


