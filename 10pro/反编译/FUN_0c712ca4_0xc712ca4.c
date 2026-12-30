// FUN_0c712ca4 @ 0xc712ca4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c712274) */
/* WARNING: Removing unreachable block (ram,0x0c7122ca) */
/* WARNING: Removing unreachable block (ram,0x0c71228c) */
/* WARNING: Removing unreachable block (ram,0x0c712292) */
/* WARNING: Removing unreachable block (ram,0x0c71251c) */
/* WARNING: Removing unreachable block (ram,0x0c7124fa) */
/* WARNING: Removing unreachable block (ram,0x0c712502) */
/* WARNING: Removing unreachable block (ram,0x0c7125e2) */
/* WARNING: Removing unreachable block (ram,0x0c71263a) */

uint FUN_0c712ca4(void)

{
  char cVar1;
  short sVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined1 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int *unaff_r4;
  uint uVar14;
  int iVar15;
  undefined4 in_stack_00000000;
  undefined4 uStack_2c;
  int iStack_28;
  short sStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  undefined1 *puStack_14;
  int iStack_10;
  
  FUN_0c6427d0(0x2cc216a4);
  iVar12 = unaff_r4[5];
  if (iVar12 == 0) {
    uVar6 = FUN_0c714708(0x2cc210fc);
    if (uVar6 < 4) {
      return uVar6;
    }
    uVar7 = 0x2cc216c8;
    goto code_r0x0c6427d0;
  }
  if ((char)unaff_r4[3] == '\x02') {
    uVar6 = FUN_0c714708(0x2cc210fc);
    if (uVar6 < 4) {
      return uVar6;
    }
    uVar7 = 0x2cc216f4;
    goto code_r0x0c6427d0;
  }
  uVar6 = *(uint *)(iVar12 + 0x28);
  if (uVar6 != 0) {
    uVar6 = FUN_0c7120bc();
    iVar12 = unaff_r4[5];
  }
  *(short *)(iVar12 + 0xe) = *(short *)(iVar12 + 0xe) + 1;
  if (*(ushort *)(unaff_r4[5] + 0xc) < *(ushort *)(unaff_r4[5] + 0xe)) {
    return uVar6;
  }
  uVar6 = FUN_0c714708(0x2cc210fc);
  if (3 < uVar6) {
    FUN_0c6427d0(0x2cc21714,*(undefined2 *)(unaff_r4[5] + 0xe));
  }
  iStack_10 = in_stack_00000000;
  uVar6 = FUN_0c714708(0x2cc210fc);
  if (3 < uVar6) {
    FUN_0c6427d0(0x2cc2153c);
  }
  if (unaff_r4 == (int *)0x0) {
    iVar12 = FUN_0c714708(0x2cc210fc);
    if (iVar12 == 0) {
      return 0;
    }
    uVar7 = 0x2cc21560;
    goto code_r0x0c6427d0;
  }
  piVar13 = (int *)unaff_r4[5];
  if (piVar13 == (int *)0x0) {
    iVar12 = FUN_0c714708(0x2cc210fc);
    if (iVar12 == 0) {
      return 0;
    }
    uVar7 = 0x2cc21594;
    goto code_r0x0c6427d0;
  }
  if ((char)unaff_r4[3] == '\x02') {
    iVar12 = FUN_0c714708(0x2cc210fc);
    if (iVar12 == 0) {
      return 0;
    }
    uVar7 = 0x2cc215c8;
    goto code_r0x0c6427d0;
  }
  iVar12 = piVar13[10];
  if (iVar12 == 0) {
    iVar12 = FUN_0c714708(0x2cc210fc);
    if (iVar12 != 0) {
      FUN_0c6427d0(0x2cc215f0);
    }
    *(undefined1 *)(unaff_r4 + 3) = 0;
  }
  else {
    switch(*(undefined1 *)(iVar12 + 8)) {
    case 0:
    case 1:
    case 6:
      sVar2 = *(short *)((int)piVar13 + 0xe);
      iVar15 = 4;
      goto joined_r0x0c7126bc;
    case 2:
    case 3:
    case 4:
    case 5:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
      iVar15 = 6;
      break;
    default:
      iVar15 = 0;
    }
    sVar2 = *(short *)((int)piVar13 + 0xe);
joined_r0x0c7126bc:
    iVar10 = iVar15;
    if (sVar2 == 1) {
      iVar10 = *(int *)(iVar12 + 0x10) + *(int *)(iVar12 + 0x18) + iVar15;
    }
    iVar12 = *(int *)(iVar12 + 0x20);
    if ((short)piVar13[3] == sVar2) {
      iVar10 = iVar10 + 4;
    }
    uVar6 = iVar12 + iVar10;
    if ((*unaff_r4 == 0) || (*(char *)(*unaff_r4 + 0x12) == '\0')) {
      if (0x1000 < uVar6) {
        iVar5 = 0x1010;
        iVar11 = 0x1000;
        goto LAB_0c7126e6;
      }
LAB_0c7127d6:
      iVar5 = uVar6 + 0x10;
    }
    else {
      iVar11 = 0x3b6;
      if (uVar6 < 0x3b7) goto LAB_0c7127d6;
      iVar5 = 0x3c6;
LAB_0c7126e6:
      iVar12 = iVar11 - iVar10;
    }
    iVar10 = hidd_receive_report_cb(iVar5);
    piVar13[0xb] = iVar10;
    if (iVar10 == 0) {
code_r0x0c712160:
      puStack_14 = (undefined1 *)iStack_10;
      uVar6 = FUN_0c714708(0x2cc210fc);
      if (3 < uVar6) {
        FUN_0c6427d0(0x2cc21214,piVar13);
      }
      if (piVar13 == (int *)0x0) {
        iVar12 = FUN_0c714708(0x2cc210fc);
        if (iVar12 == 0) {
          return 0;
        }
        uVar7 = 0x2cc21240;
        goto code_r0x0c6427d0;
      }
      *(undefined1 *)(piVar13[2] + 0xc) = 0;
      if ((piVar13[10] == 0) || (*(int *)(piVar13[10] + 0x24) == 0)) {
        uVar6 = FUN_0c714708(0x2cc210fc);
        if (3 < uVar6) {
          FUN_0c6427d0(0x2cc212f4);
          iVar12 = piVar13[10];
          goto joined_r0x0c71225e;
        }
      }
      else {
        uVar6 = FUN_0c714708(0x2cc210fc);
        if (3 < uVar6) {
          FUN_0c6427d0(0x2cc212c0,0xffffffff);
        }
        iVar12 = piVar13[10];
        iStack_20 = -1;
        (**(code **)(iVar12 + 0x24))
                  (*(undefined2 *)(*(int *)piVar13[2] + 0xe),*(undefined1 *)(iVar12 + 8),
                   *(undefined4 *)(iVar12 + 0xc),*(undefined4 *)(iVar12 + 0x10));
        *(undefined4 *)(piVar13[10] + 0x24) = 0;
      }
      iVar12 = piVar13[10];
joined_r0x0c71225e:
      if ((iVar12 == 0) || (*(int *)(iVar12 + 0x28) == 0)) {
        uVar6 = FUN_0c714708(0x2cc210fc);
        if (3 < uVar6) {
          FUN_0c6427d0(0x2cc21370);
        }
      }
      else {
        uVar6 = FUN_0c714708(0x2cc210fc);
        if (3 < uVar6) {
          FUN_0c6427d0(0x2cc2133c,piVar13[5],*(undefined4 *)(piVar13[10] + 0x1c),0xffffffff);
        }
        iVar12 = piVar13[10];
        iStack_20 = piVar13[5];
        uStack_1c = 0xffffffff;
        (**(code **)(iVar12 + 0x28))
                  (*(undefined2 *)(*(int *)piVar13[2] + 0xe),*(undefined1 *)(iVar12 + 8),
                   *(undefined4 *)(iVar12 + 0xc),*(undefined4 *)(iVar12 + 0x10));
        *(undefined4 *)(piVar13[10] + 0x28) = 0;
      }
      if (-1 < *piVar13) {
        FUN_0c64290c(*piVar13,0);
        *piVar13 = -1;
      }
      iVar12 = piVar13[10];
      if (iVar12 != 0) {
        if (*(int *)(iVar12 + 0xc) != 0) {
          FUN_0c5f9cf0();
          iVar12 = piVar13[10];
        }
        if (*(int *)(iVar12 + 0x14) != 0) {
          FUN_0c5f9cf0();
          iVar12 = piVar13[10];
        }
        FUN_0c5f9cf0(iVar12);
        piVar13[10] = 0;
      }
      if (piVar13[0xb] != 0) {
        FUN_0c5f9cf0();
        piVar13[0xb] = 0;
      }
      FUN_0c711e0c(piVar13);
      *(undefined4 *)(piVar13[2] + 0x14) = 0;
      uVar6 = aod_alarm_cb(piVar13);
      return uVar6;
    }
    *(int *)(iVar10 + 4) = iVar15;
    *(undefined4 *)(piVar13[0xb] + 8) = 0;
    *(int **)piVar13[0xb] = piVar13;
    iVar15 = piVar13[0xb];
    switch(*(undefined1 *)(piVar13[10] + 8)) {
    case 0:
    case 1:
    case 6:
      *(short *)(iVar15 + 0x10) = (short)piVar13[3];
      *(undefined2 *)(iVar15 + 0x12) = *(undefined2 *)((int)piVar13 + 0xe);
      iVar15 = piVar13[0xb];
      break;
    case 2:
    case 3:
    case 4:
    case 5:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
      *(undefined1 *)(iVar15 + 0x10) = 0;
      uVar6 = *(byte *)(piVar13[10] + 8) - 2 & 0xff;
      if ((9 < uVar6) || (cVar1 = *(char *)(uVar6 + 0x2cd9dcc0), cVar1 == '\0'))
      goto code_r0x0c712160;
      *(char *)(iVar15 + 0x11) = cVar1;
      *(short *)(iVar15 + 0x12) = (short)piVar13[3];
      *(undefined2 *)(iVar15 + 0x14) = *(undefined2 *)((int)piVar13 + 0xe);
      iVar15 = piVar13[0xb];
    }
    iVar10 = *(int *)(iVar15 + 4) + iVar15 + 0x10;
    iVar15 = iStack_10;
    if (*(short *)((int)piVar13 + 0xe) == 1) {
      uVar6 = FUN_0c714708(0x2cc210fc);
      if (4 < uVar6) {
        FUN_0c6427d0(0x2cc21624,*(undefined4 *)(piVar13[10] + 0x10));
      }
      if (*(int *)(piVar13[10] + 0x10) != 0) {
        func_0x0c4c8db0(*(int *)(piVar13[0xb] + 8) + iVar10,*(undefined4 *)(piVar13[10] + 0xc));
        *(int *)(piVar13[0xb] + 8) = *(int *)(piVar13[0xb] + 8) + *(int *)(piVar13[10] + 0x10);
      }
      uVar6 = FUN_0c714708(0x2cc210fc);
      if (4 < uVar6) {
        FUN_0c6427d0(0x2cc21644,*(undefined4 *)(piVar13[10] + 0x18));
      }
      iVar15 = iStack_10;
      if (*(int *)(piVar13[10] + 0x18) != 0) {
        func_0x0c4c8db0(*(int *)(piVar13[0xb] + 8) + iVar10,*(undefined4 *)(piVar13[10] + 0x14));
        *(int *)(piVar13[0xb] + 8) = *(int *)(piVar13[0xb] + 8) + *(int *)(piVar13[10] + 0x18);
        iVar15 = iStack_10;
      }
    }
    iStack_10 = iVar15;
    if (iVar12 != 0) {
      uVar6 = FUN_0c714708(0x2cc210fc);
      if (3 < uVar6) {
        FUN_0c6427d0(0x2cc21668,iVar12,*piVar13);
      }
      puStack_18 = (undefined4 *)*piVar13;
      puStack_14 = (undefined1 *)(*(int *)(piVar13[0xb] + 8) + iVar10);
      iStack_10 = iVar12;
      FUN_0c645090(&puStack_18,0x10);
      return 0;
    }
    iVar12 = *piVar13;
    uVar6 = FUN_0c714708(0x2cc210fc);
    if (3 < uVar6) {
      FUN_0c6427d0(0x2cc21430,iVar12);
    }
    iVar12 = FUN_0c711ea8(iVar12);
    if (iVar12 == 0) {
      iVar12 = FUN_0c714708(0x2cc210fc);
      if (iVar12 == 0) {
        return 0;
      }
      uVar7 = 0x2cc2145c;
      goto code_r0x0c6427d0;
    }
    unaff_r4 = *(int **)(iVar12 + 8);
    if (unaff_r4 == (int *)0x0) {
      iVar12 = FUN_0c714708(0x2cc210fc);
      if (iVar12 == 0) {
        return 0;
      }
      uVar7 = 0x2cc21480;
      goto code_r0x0c6427d0;
    }
    uVar6 = FUN_0c714708(0x2cc210fc);
    if (2 < uVar6) {
      FUN_0c6427d0(0x2cc214c4);
    }
    iVar10 = *(int *)(iVar12 + 0x2c);
    if (iVar10 != 0) {
      *(undefined4 *)(iVar10 + 0xc) = 0;
      iVar15 = iVar10 + 0x10 + *(int *)(iVar10 + 4);
      *(undefined4 *)(*(int *)(iVar12 + 0x28) + 0x20) =
           *(undefined4 *)(*(int *)(iVar12 + 0x28) + 0x20);
      uStack_2c = FUN_0c713c2c(iVar15,*(undefined4 *)(*(int *)(iVar12 + 0x2c) + 8),
                               *(undefined4 *)(iVar12 + 0x1c));
      *(uint *)(iVar12 + 0x1c) = uStack_2c;
      if ((*(short *)(iVar12 + 0xe) == *(short *)(iVar12 + 0xc)) &&
         (*(char *)(iVar12 + 0x24) == '\0')) {
        uStack_2c = ~uStack_2c;
        func_0x0c4c8db0(*(int *)(*(int *)(iVar12 + 0x2c) + 8) + iVar15,&uStack_2c,4);
        *(int *)(*(int *)(iVar12 + 0x2c) + 8) = *(int *)(*(int *)(iVar12 + 0x2c) + 8) + 4;
      }
      uVar6 = (uint)*(byte *)(*(int *)(iVar12 + 0x28) + 8);
      if (uVar6 < 7) {
        uVar9 = *(undefined1 *)(uVar6 + 0x2cd9dcb8);
      }
      else {
        uVar9 = 2;
      }
      uStack_2c = (uint)CONCAT11(2,uVar9);
      iVar15 = *(int *)(iVar12 + 0x2c);
      iStack_28 = iVar15 + 0x10;
      puStack_18 = (undefined4 *)&UNK_0c7d29d9;
      sStack_24 = (short)*(undefined4 *)(iVar15 + 4) + (short)*(undefined4 *)(iVar15 + 8);
      puStack_14 = (undefined1 *)iVar12;
      uVar6 = FUN_0c71719c(*unaff_r4);
      return uVar6;
    }
    iVar10 = FUN_0c714708(0x2cc210fc);
    if (iVar10 != 0) {
      FUN_0c6427d0(0x2cc21514);
    }
    FUN_0c712160(iVar12,0xffffffff);
    *(undefined1 *)(unaff_r4 + 3) = 0;
    iStack_10 = iVar15;
  }
  if (unaff_r4 != (int *)0x0) {
    FUN_0c642828(unaff_r4[1]);
    piVar13 = (int *)((int *)unaff_r4[4])[1];
    if ((int *)unaff_r4[4] != piVar13) {
      iVar12 = *piVar13;
      *(int *)piVar13[1] = iVar12;
      *(int *)(iVar12 + 4) = piVar13[1];
      *piVar13 = 0;
      piVar13[1] = 0;
      FUN_0c642850(unaff_r4[1]);
      switch((char)piVar13[2]) {
      case '\0':
      case '\x01':
      case '\x06':
        uVar6 = 0xffc;
        uVar8 = 0x3b2;
        break;
      case '\x02':
      case '\x03':
      case '\x04':
      case '\x05':
      case '\a':
      case '\b':
      case '\t':
      case '\n':
      case '\v':
        uVar6 = 0xffa;
        uVar8 = 0x3b0;
        break;
      default:
        uVar6 = 0x1000;
        uVar8 = 0x3b6;
      }
      if ((*unaff_r4 != 0) && (*(char *)(*unaff_r4 + 0x12) != '\0')) {
        uVar6 = uVar8;
      }
      uVar8 = piVar13[7] + piVar13[4] + 4 + piVar13[6];
      uVar14 = uVar8 / uVar6;
      if (uVar8 != uVar6 * uVar14) {
        uVar14 = uVar14 + 1;
      }
      puVar3 = (undefined4 *)FUN_0c5f9cfc(1,0x30);
      if (puVar3 == (undefined4 *)0x0) {
        return 0;
      }
      puVar4 = puVar3;
      if (puVar3 == puRam20138ff4) {
        puVar4 = (undefined4 *)FUN_0c5f9cfc(1,0x30);
        FUN_0c5f9cf0(puVar3);
      }
      *(undefined2 *)((int)puVar4 + 0xe) = 1;
      *(undefined2 *)(puVar4 + 4) = 1;
      puVar4[5] = 0;
      puVar4[7] = 0xffffffff;
      puVar4[2] = unaff_r4;
      puVar4[10] = piVar13;
      *(short *)(puVar4 + 3) = (short)uVar14;
      puRam20138ff4 = puVar4;
      uVar7 = FUN_0c64288c();
      puVar4[8] = uVar7;
      uVar6 = FUN_0c714708(0x2cc210fc);
      if (3 < uVar6) {
        puStack_18 = puVar4;
        FUN_0c6427d0(0x2cc213f0,0x2cd9dd40,piVar13[7],uVar14);
      }
      if (puVar4[10] != 0) {
        FUN_0c7120bc();
      }
      uVar7 = FUN_0c711d4c();
      *puVar4 = 0xffffffff;
      puVar4[1] = uVar7;
      FUN_0c711d70(puVar4);
      unaff_r4[5] = (int)puVar4;
      *(undefined1 *)(unaff_r4 + 3) = 1;
      puStack_18 = (undefined4 *)&UNK_0c7d2b95;
      uVar6 = FUN_0c6428c0((char)piVar13[2],piVar13[3],piVar13[4],puVar4[1]);
      return uVar6;
    }
    FUN_0c642850(unaff_r4[1]);
    FUN_0c71948c(*(undefined2 *)(*unaff_r4 + 0xe),0x2cc211cc);
  }
  uVar6 = FUN_0c714708(0x2cc210fc);
  if (uVar6 < 4) {
    return uVar6;
  }
  uVar7 = 0x2cc213bc;
code_r0x0c6427d0:
  puStack_14 = &stack0xfffffffc;
  uVar6 = FUN_0c130cf8(6,uVar7);
  return uVar6;
}


