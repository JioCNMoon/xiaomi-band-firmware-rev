// FUN_0c7380a8 @ 0xc7380a8  (thumb)

/* WARNING: Instruction at (ram,0x0c7f8468) overlaps instruction at (ram,0x0c7f8466)
    */

void FUN_0c7380a8(int param_1)

{
  int *piVar1;
  byte bVar2;
  byte bVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  int iVar6;
  code *pcVar7;
  undefined2 *puVar8;
  uint uVar9;
  int iVar10;
  ushort uVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  char cVar14;
  ushort uVar15;
  undefined1 *puVar16;
  undefined *puVar17;
  undefined4 *puVar18;
  code *pcVar19;
  undefined4 *puVar20;
  int *piVar21;
  undefined4 uVar22;
  int *piVar23;
  undefined4 *puVar24;
  uint uVar25;
  int iVar26;
  uint uVar27;
  undefined4 *puVar28;
  int iVar29;
  uint uVar30;
  undefined4 *puVar31;
  undefined8 extraout_d3;
  undefined8 extraout_d3_00;
  undefined8 uVar32;
  undefined8 unaff_d14;
  int iStack_20;
  
  bVar2 = *(byte *)(param_1 + 0x121);
  uVar27 = (uint)bVar2;
  bVar3 = *(byte *)(param_1 + 0x120);
  FUN_0c732004();
  if (0x3f < uVar27) {
    return;
  }
  piVar23 = *(int **)(*piRam2013bdb4 + 0x10);
  piVar21 = piVar23;
  if (piVar23 != (int *)0x0) {
    do {
      if ((((char)piVar21[3] == -0x3e) && (*(char *)((int)piVar21 + 0x29) == '\x06')) &&
         (*piVar21 == param_1)) {
        if (uVar27 != 0) goto LAB_0c7381da;
        *(undefined1 *)((int)piVar21 + 0x29) = 0x41;
        iVar6 = FUN_0c72d1dc(param_1,0x2043);
        if (iVar6 != 0) {
          iVar6 = *piVar21;
          iVar29 = piVar21[1];
          puVar20 = *(undefined4 **)(iVar6 + 0x13c);
          if (puVar20 != (undefined4 *)0x0) {
            *(undefined4 *)(iVar6 + 0x13c) = 0;
            goto LAB_0c73811e;
          }
          puVar20 = (undefined4 *)ctrl_data_init(0x1b);
          puVar20[2] = 0;
          puVar20[5] = 0;
          *puVar20 = 0;
          puVar20[1] = 0;
          puVar20[3] = 0;
          puVar20[4] = 0;
          *(undefined4 *)((int)puVar20 + 0x17) = 0;
          *(undefined1 *)((int)puVar20 + 9) = 1;
          if ((iVar29 == 0) || ((int)((uint)*(ushort *)(iVar29 + 0x50) << 0x17) < 0)) {
            uVar9 = 0;
            uVar15 = 0x28;
            uVar30 = 0x18;
            uVar25 = (uint)*(byte *)((int)puVar20 + 9);
            *(undefined1 *)puVar20 = 1;
            uVar27 = 0;
            goto LAB_0c738504;
          }
          iVar26 = *(int *)(iVar6 + 0x50);
          puVar13 = (undefined4 *)(iVar29 + 0x38);
          goto joined_r0x0c7385c0;
        }
        iVar6 = *piVar21;
        iVar29 = piVar21[1];
        puVar20 = (undefined4 *)ctrl_data_init(0x1a);
        *puVar20 = 0;
        puVar20[1] = 0;
        puVar20[2] = 0;
        puVar20[3] = 0;
        puVar20[4] = 0;
        puVar20[5] = 0;
        *(ushort *)(puVar20 + 6) = (ushort)bVar2;
        puVar16 = *(undefined1 **)(iVar6 + 0x13c);
        if ((puVar16 == (undefined1 *)0x0) || (-1 < (int)((uint)(byte)puVar16[9] << 0x1f))) {
          if ((iVar29 == 0) || ((int)((uint)*(ushort *)(iVar29 + 0x50) << 0x17) < 0)) {
            uVar15 = 500;
            *(undefined1 *)(puVar20 + 1) = 1;
            *(undefined4 *)((int)puVar20 + 0xe) = 0x280018;
          }
          else {
            *(undefined4 *)((int)puVar20 + 6) = *(undefined4 *)(iVar29 + 0x40);
            *(undefined2 *)((int)puVar20 + 10) = *(undefined2 *)(iVar29 + 0x44);
            *(undefined1 *)((int)puVar20 + 5) = *(undefined1 *)(iVar29 + 0x46);
            *(undefined2 *)((int)puVar20 + 0xe) = *(undefined2 *)(iVar29 + 0x48);
            uVar15 = (*(short *)(iVar29 + 0x4a) + 0x16) * 2;
            if (uVar15 < 500) {
              uVar15 = 500;
            }
            *(short *)(puVar20 + 4) = *(short *)(iVar29 + 0x4a);
          }
          *(ushort *)(puVar20 + 5) = uVar15;
          *(undefined2 *)((int)puVar20 + 0x16) = 10;
          *(undefined2 *)(puVar20 + 6) = 10;
          *puVar20 = 0x300030;
        }
        else {
          *(undefined1 *)(puVar20 + 1) = *puVar16;
          *(undefined1 *)((int)puVar20 + 5) = *(undefined1 *)(*(int *)(iVar6 + 0x13c) + 2);
          iVar29 = *(int *)(iVar6 + 0x13c);
          *(undefined4 *)((int)puVar20 + 6) = *(undefined4 *)(iVar29 + 3);
          *(undefined2 *)((int)puVar20 + 10) = *(undefined2 *)(iVar29 + 7);
          *(undefined2 *)puVar20 = *(undefined2 *)(puVar16 + 0xb);
          *(undefined2 *)((int)puVar20 + 2) = *(undefined2 *)(puVar16 + 0xd);
          *(undefined2 *)((int)puVar20 + 0xe) = *(undefined2 *)(puVar16 + 0xf);
          *(undefined2 *)(puVar20 + 4) = *(undefined2 *)(puVar16 + 0x11);
          *(undefined2 *)((int)puVar20 + 0x12) = *(undefined2 *)(puVar16 + 0x13);
          *(undefined2 *)(puVar20 + 5) = *(undefined2 *)(puVar16 + 0x15);
          *(undefined2 *)((int)puVar20 + 0x16) = *(undefined2 *)(puVar16 + 0x17);
          *(undefined2 *)(puVar20 + 6) = *(undefined2 *)(puVar16 + 0x19);
        }
        if (*(int *)(iVar6 + 0x8c) << 8 < 0) {
          cVar14 = '\x01';
        }
        else {
          FUN_0c72b33c(iVar6 + 0xc);
          cVar14 = *(char *)(iVar6 + 0x6a);
          if (cVar14 != '\0') {
            cVar14 = '\x01';
          }
          *(uint *)(iVar6 + 0x8c) = *(uint *)(iVar6 + 0x8c) & 0xffe7ffff;
        }
        uVar12 = 0xa10c600d;
        *(char *)(puVar20 + 3) = cVar14;
        goto LAB_0c738150;
      }
      piVar1 = piVar21 + -2;
      piVar21 = (int *)*piVar1;
    } while ((int *)*piVar1 != (int *)0x0);
    do {
      while (param_1 == *piVar23) {
        if (((char)piVar23[3] == -0x3e) || (piVar23 = (int *)piVar23[-2], piVar23 == (int *)0x0))
        goto LAB_0c738182;
      }
      piVar23 = (int *)piVar23[-2];
    } while (piVar23 != (int *)0x0);
  }
LAB_0c738182:
  piVar21 = (int *)(bVar3 & 0x40);
  if ((bVar3 & 0x40) == 0) {
    if (uVar27 - 3 < 2) {
      if (*(char *)(param_1 + 0x121) == '\x03') {
        *(undefined1 *)(param_1 + 0x121) = 0x58;
      }
      else if (*(char *)(param_1 + 0x121) == '\x04') {
        *(undefined1 *)(param_1 + 0x121) = 0x62;
      }
      puVar8 = (undefined2 *)ctrl_data_init(2);
      *puVar8 = 0;
      FUN_0c736ae4(0,0,puVar8,2,0x7c);
      puVar16 = (undefined1 *)ctrl_data_init(1);
      *puVar16 = 0;
      uVar12 = FUN_0c72db64(puVar16,0,0x887a00a);
      FUN_0c72dba8(param_1,uVar12);
      return;
    }
    pcVar7 = (code *)ctrl_data_init(2);
    *(undefined2 *)pcVar7 = 1;
    uVar5 = FUN_0c736ae4(piVar21,piVar21,pcVar7,2,0x7c);
    uVar32 = extraout_d3;
    if ((bVar3 & 0x80) == 0) {
      if (uVar27 == 2) {
LAB_0c738226:
        FUN_0c736f48(param_1,0);
        return;
      }
      goto LAB_0c7381be;
    }
LAB_0c738438:
    puVar17 = &UNK_0c738448;
    switch(uVar27) {
    case 0:
      *(undefined2 *)(param_1 + 0x3e) = uVar5;
      iVar6 = FUN_0c689664(piVar23 + 1);
      puVar13 = *(undefined4 **)(param_1 + 0x14);
      puVar20 = *(undefined4 **)(param_1 + 0x10);
      iVar29 = *(int *)(param_1 + 0x18);
      puVar31 = (undefined4 *)(iVar6 + (int)piVar23);
      if (puVar31 != (undefined4 *)0x0) {
        *(int **)(iVar6 + (int)piVar23) = piVar21;
      }
      puVar28 = puVar31 + 1;
      puVar4 = puVar13;
      puVar24 = puVar31;
      if (puVar20 != puVar13) {
        do {
          puVar18 = puVar4;
          puVar4 = puVar18 + -1;
          puVar24[-1] = *puVar4;
          puVar24 = puVar24 + -1;
        } while (puVar20 != puVar4);
        puVar31 = (undefined4 *)((int)puVar31 + ~((int)puVar13 - (int)puVar18 & 0xfffffffcU ^ 3));
      }
      *(undefined4 **)(param_1 + 0x10) = puVar31;
      *(undefined4 **)(param_1 + 0x14) = puVar28;
      *(int *)(param_1 + 0x18) = iVar6 + (int)(piVar23 + 1);
      if (puVar20 != (undefined4 *)0x0) {
        FUN_0c688864(puVar20,iVar29 - (int)puVar20);
        puVar17 = (undefined *)*piVar21;
        pcVar7 = (code *)&UNK_0c8b80ed;
        goto FUN_0c7f845c;
      }
      pcVar19 = *(code **)(*piVar21 + 0x3c);
      if (pcVar19 != (code *)&UNK_0c8b80ed) goto code_r0x0c7f8462;
      break;
    case 1:
      VectorMax(unaff_d14,uVar32,1,1);
      piVar21 = (int *)FUN_0c689664(0x18);
      if (piVar21 == (int *)0x0) {
        piVar23 = *(int **)(uVar27 + 0x1c);
        if (piVar23 == (int *)0x0) {
          return;
        }
      }
      else {
        piVar23 = *(int **)(uVar27 + 0x1c);
        piVar21[2] = uVar27;
        piVar21[3] = 0x2448;
        *piVar21 = 0x2cda7384;
        piVar21[4] = param_1;
        if (piVar23 == (int *)0x0) {
          pcVar7 = (code *)&UNK_0c8b8085;
          goto code_r0x0c7f8238;
        }
      }
      if (*(code **)(*piVar23 + 0x48) == (code *)&UNK_0c8a138d) {
        iVar6 = piVar23[0x4f];
      }
      else {
        iVar6 = (**(code **)(*piVar23 + 0x48))();
      }
      if (iVar6 != 0) {
        pcVar7 = *(code **)(**(int **)(uVar27 + 0x1c) + 0x48);
        if (pcVar7 == (code *)&UNK_0c8a138d) {
          iVar6 = (*(int **)(uVar27 + 0x1c))[0x4f];
        }
        else {
          iVar6 = (*pcVar7)();
        }
        if (piVar21 == (int *)0x0) {
          piVar23 = (int *)0x0;
        }
        else {
          piVar23 = (int *)(**(code **)(*piVar21 + 8))(piVar21);
        }
        FUN_0c81a750(iVar6,&iStack_20);
        if (piVar23 == &iStack_20) {
          (**(code **)(iStack_20 + 0x10))();
        }
        else if (piVar23 != (int *)0x0) {
          (**(code **)(*piVar23 + 0x14))();
        }
      }
      if (piVar21 == (int *)0x0) {
        return;
      }
      pcVar7 = *(code **)(*piVar21 + 0x14);
code_r0x0c7f8238:
      (*pcVar7)(piVar21);
      return;
    case 2:
    case 4:
FUN_0c7f845c:
      pcVar19 = *(code **)(puVar17 + 0x3c);
      if (pcVar19 != pcVar7) {
code_r0x0c7f8462:
        (*pcVar19)(piVar21);
        return;
      }
      break;
    case 3:
      goto FUN_0c7f8484;
    default:
      goto LAB_0c738160;
    }
    if (1 < *(byte *)(piVar21 + 0xc)) {
      return;
    }
    pcVar7 = (code *)0x1;
FUN_0c7f8484:
    *(char *)(piVar21 + 0xc) = (char)pcVar7;
    return;
  }
  switch(uVar27) {
  case 0:
    iVar6 = FUN_0c7379a4(piVar23,*(undefined1 *)(param_1 + 0x123),0xff);
    if (iVar6 == 0) {
      puVar8 = (undefined2 *)ctrl_data_init(2);
      *puVar8 = 0x102;
      FUN_0c736ae4(0,0,puVar8,2,0x7c);
      return;
    }
    goto code_r0x0c73831c;
  case 1:
    puVar8 = (undefined2 *)ctrl_data_init(2);
    *puVar8 = 1;
    FUN_0c736ae4(0,0,puVar8,2,0x7c);
    break;
  case 2:
    iVar6 = FUN_0c7379a4(piVar23,*(undefined1 *)(param_1 + 0x123),*(undefined1 *)(param_1 + 0x128));
    if (iVar6 == 0) {
LAB_0c7381da:
      FUN_0c737b54(param_1);
      return;
    }
code_r0x0c73831c:
    FUN_0c737fe8(param_1,1);
    if (*(int *)(param_1 + 0x8c) << 0x1b < 0) {
      uVar22 = 1;
      uVar12 = 180000;
    }
    else {
      if (-1 < *(int *)(param_1 + 0x8c) << 0x16) {
        return;
      }
      uVar22 = 3;
      uVar12 = 30000;
    }
    FUN_0c735800(param_1,0x2cc2d700,uVar12,0,uVar22,0);
    return;
  case 3:
  case 4:
    pcVar7 = (code *)ctrl_data_init(2);
    piVar21 = (int *)0x7c;
    *(undefined2 *)pcVar7 = 0x101;
    uVar5 = FUN_0c736ae4(0,0,pcVar7,2,0x7c);
    uVar32 = extraout_d3_00;
    if ((bVar3 & 0x80) != 0) goto LAB_0c738438;
    if (uVar27 == 4) goto LAB_0c738226;
    break;
  default:
    if ((bVar3 & 0x80) != 0) {
      return;
    }
  }
LAB_0c7381be:
  puVar8 = (undefined2 *)ctrl_data_init(2);
  *puVar8 = 4;
  FUN_0c736ae4(0,0,puVar8,2,0x7c);
LAB_0c738160:
  return;
joined_r0x0c7385c0:
  if (iVar26 == 0) {
    puVar13 = (undefined4 *)(iVar29 + 0x40);
LAB_0c7385de:
    uVar25 = (uint)*(byte *)((int)puVar20 + 9);
    *(undefined4 *)((int)puVar20 + 3) = *puVar13;
    *(undefined2 *)((int)puVar20 + 7) = *(undefined2 *)(puVar13 + 1);
    bVar2 = *(byte *)((int)puVar13 + 6);
    *(undefined1 *)puVar20 = 0;
    *(byte *)((int)puVar20 + 2) = bVar2 & 1;
    uVar30 = (uint)*(ushort *)(iVar29 + 0x48);
    uVar15 = *(ushort *)(iVar29 + 0x4a);
    uVar27 = (uint)(*(ushort *)(iVar29 + 0x48) >> 8);
    uVar9 = (uint)(uVar15 >> 8);
    if ((int)(uVar25 << 0x1f) < 0) {
LAB_0c738504:
      uVar11 = (uVar15 + 0x16) * 2;
      if (uVar11 < 500) {
        uVar11 = 500;
      }
      *(char *)((int)puVar20 + 0x15) = (char)uVar11;
      *(char *)((int)puVar20 + 10) = *(char *)((int)puVar20 + 10) + '\x10';
      *(char *)(puVar20 + 4) = (char)uVar27;
      *(char *)((int)puVar20 + 0xf) = (char)uVar30;
      *(char *)((int)puVar20 + 0x12) = (char)uVar9;
      *(char *)((int)puVar20 + 0x11) = (char)uVar15;
      puVar13 = (undefined4 *)((int)puVar20 + 0x1b);
      *(char *)((int)puVar20 + 0x16) = (char)(uVar11 >> 8);
      *(undefined1 *)(puVar20 + 3) = 0;
      *(undefined1 *)((int)puVar20 + 0xb) = 0x30;
      *(undefined1 *)((int)puVar20 + 0xd) = 0x30;
      *(undefined1 *)((int)puVar20 + 0xe) = 0;
      *(undefined4 *)((int)puVar20 + 0x17) = 0;
    }
    else {
      puVar13 = (undefined4 *)((int)puVar20 + 0xb);
    }
    if ((int)(uVar25 << 0x1e) < 0) {
      uVar11 = (uVar15 + 0x16) * 2;
      if (uVar11 < 500) {
        uVar11 = 500;
      }
      puVar13[1] = uVar30 & 0xff | uVar27 << 8 | (uint)(uVar15 & 0xff) << 0x10 | uVar9 << 0x18;
      *(char *)((int)puVar13 + 0xb) = (char)(uVar11 >> 8);
      *(char *)((int)puVar13 + 10) = (char)uVar11;
      puVar13[3] = 0;
      uVar25 = (uint)*(byte *)((int)puVar20 + 9);
      puVar13 = puVar13 + 4;
      *(char *)((int)puVar20 + 10) = *(char *)((int)puVar20 + 10) + '\x10';
    }
    if ((int)(uVar25 << 0x1d) < 0) {
      *(undefined4 *)((int)puVar13 + 10) = 500;
      *puVar13 = 0x4800c0;
      *(undefined2 *)((int)puVar13 + 0xe) = 0;
      puVar13[1] = 0x780048;
      *(char *)((int)puVar20 + 10) = *(char *)((int)puVar20 + 10) + '\x10';
    }
LAB_0c73811e:
    if (*(int *)(iVar6 + 0x8c) << 8 < 0) {
      cVar14 = '\x01';
    }
    else {
      FUN_0c72b33c(iVar6 + 0xc);
      cVar14 = *(char *)(iVar6 + 0x6a);
      if (cVar14 != '\0') {
        cVar14 = '\x01';
      }
      *(uint *)(iVar6 + 0x8c) = *(uint *)(iVar6 + 0x8c) & 0xffe7ffff;
    }
    uVar12 = 0xa5aa2043;
    *(char *)((int)puVar20 + 1) = cVar14;
LAB_0c738150:
    *(undefined1 *)(iVar6 + 0x121) = 1;
    uVar12 = FUN_0c72db64(puVar20,0,uVar12);
    FUN_0c72dba8(iVar6,uVar12);
    return;
  }
  iVar10 = FUN_0c73f378(iVar26,puVar13);
  if ((iVar10 != 0) && ((int)((uint)*(byte *)(iVar26 + 8) << 0x1e) < 0)) goto LAB_0c7385de;
  iVar26 = *(int *)(iVar26 + -8);
  goto joined_r0x0c7385c0;
}


