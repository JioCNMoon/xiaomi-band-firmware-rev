// FUN_0c712c70 @ 0xc712c70  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c712274) */
/* WARNING: Removing unreachable block (ram,0x0c7122ca) */
/* WARNING: Removing unreachable block (ram,0x0c71228c) */
/* WARNING: Removing unreachable block (ram,0x0c712292) */
/* WARNING: Removing unreachable block (ram,0x0c71251c) */
/* WARNING: Removing unreachable block (ram,0x0c7124fa) */
/* WARNING: Removing unreachable block (ram,0x0c712502) */
/* WARNING: Removing unreachable block (ram,0x0c7125e2) */
/* WARNING: Removing unreachable block (ram,0x0c71263a) */

uint FUN_0c712c70(uint param_1)

{
  char cVar1;
  short sVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined1 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int *unaff_r4;
  uint uVar14;
  int iVar15;
  bool in_ZR;
  bool in_CY;
  undefined4 in_stack_00000000;
  undefined4 uStack_2c;
  int iStack_28;
  short sStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  undefined1 *puStack_14;
  int iStack_10;
  
  if (in_CY && !in_ZR) {
    return param_1;
  }
  uVar7 = FUN_0c714708(0x2cc210fc);
  if (3 < uVar7) {
    FUN_0c6427d0(0x2cc21714,*(undefined2 *)(unaff_r4[5] + 0xe));
  }
  iStack_10 = in_stack_00000000;
  uVar7 = FUN_0c714708(0x2cc210fc);
  if (3 < uVar7) {
    FUN_0c6427d0(0x2cc2153c);
  }
  if (unaff_r4 == (int *)0x0) {
    iVar11 = FUN_0c714708(0x2cc210fc);
    if (iVar11 == 0) {
      return 0;
    }
    uVar4 = 0x2cc21560;
    goto code_r0x0c6427d0;
  }
  piVar13 = (int *)unaff_r4[5];
  if (piVar13 == (int *)0x0) {
    iVar11 = FUN_0c714708(0x2cc210fc);
    if (iVar11 == 0) {
      return 0;
    }
    uVar4 = 0x2cc21594;
    goto code_r0x0c6427d0;
  }
  if ((char)unaff_r4[3] == '\x02') {
    iVar11 = FUN_0c714708(0x2cc210fc);
    if (iVar11 == 0) {
      return 0;
    }
    uVar4 = 0x2cc215c8;
    goto code_r0x0c6427d0;
  }
  iVar11 = piVar13[10];
  if (iVar11 == 0) {
    iVar11 = FUN_0c714708(0x2cc210fc);
    if (iVar11 != 0) {
      FUN_0c6427d0(0x2cc215f0);
    }
    *(undefined1 *)(unaff_r4 + 3) = 0;
  }
  else {
    switch(*(undefined1 *)(iVar11 + 8)) {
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
      iVar10 = *(int *)(iVar11 + 0x10) + *(int *)(iVar11 + 0x18) + iVar15;
    }
    iVar11 = *(int *)(iVar11 + 0x20);
    if ((short)piVar13[3] == sVar2) {
      iVar10 = iVar10 + 4;
    }
    uVar7 = iVar11 + iVar10;
    if ((*unaff_r4 == 0) || (*(char *)(*unaff_r4 + 0x12) == '\0')) {
      if (0x1000 < uVar7) {
        iVar6 = 0x1010;
        iVar12 = 0x1000;
        goto LAB_0c7126e6;
      }
LAB_0c7127d6:
      iVar6 = uVar7 + 0x10;
    }
    else {
      iVar12 = 0x3b6;
      if (uVar7 < 0x3b7) goto LAB_0c7127d6;
      iVar6 = 0x3c6;
LAB_0c7126e6:
      iVar11 = iVar12 - iVar10;
    }
    iVar10 = hidd_receive_report_cb(iVar6);
    piVar13[0xb] = iVar10;
    if (iVar10 == 0) {
code_r0x0c712160:
      puStack_14 = (undefined1 *)iStack_10;
      uVar7 = FUN_0c714708(0x2cc210fc);
      if (3 < uVar7) {
        FUN_0c6427d0(0x2cc21214,piVar13);
      }
      if (piVar13 == (int *)0x0) {
        iVar11 = FUN_0c714708(0x2cc210fc);
        if (iVar11 == 0) {
          return 0;
        }
        uVar4 = 0x2cc21240;
        goto code_r0x0c6427d0;
      }
      *(undefined1 *)(piVar13[2] + 0xc) = 0;
      if ((piVar13[10] == 0) || (*(int *)(piVar13[10] + 0x24) == 0)) {
        uVar7 = FUN_0c714708(0x2cc210fc);
        if (3 < uVar7) {
          FUN_0c6427d0(0x2cc212f4);
          iVar11 = piVar13[10];
          goto joined_r0x0c71225e;
        }
      }
      else {
        uVar7 = FUN_0c714708(0x2cc210fc);
        if (3 < uVar7) {
          FUN_0c6427d0(0x2cc212c0,0xffffffff);
        }
        iVar11 = piVar13[10];
        iStack_20 = -1;
        (**(code **)(iVar11 + 0x24))
                  (*(undefined2 *)(*(int *)piVar13[2] + 0xe),*(undefined1 *)(iVar11 + 8),
                   *(undefined4 *)(iVar11 + 0xc),*(undefined4 *)(iVar11 + 0x10));
        *(undefined4 *)(piVar13[10] + 0x24) = 0;
      }
      iVar11 = piVar13[10];
joined_r0x0c71225e:
      if ((iVar11 == 0) || (*(int *)(iVar11 + 0x28) == 0)) {
        uVar7 = FUN_0c714708(0x2cc210fc);
        if (3 < uVar7) {
          FUN_0c6427d0(0x2cc21370);
        }
      }
      else {
        uVar7 = FUN_0c714708(0x2cc210fc);
        if (3 < uVar7) {
          FUN_0c6427d0(0x2cc2133c,piVar13[5],*(undefined4 *)(piVar13[10] + 0x1c),0xffffffff);
        }
        iVar11 = piVar13[10];
        iStack_20 = piVar13[5];
        uStack_1c = 0xffffffff;
        (**(code **)(iVar11 + 0x28))
                  (*(undefined2 *)(*(int *)piVar13[2] + 0xe),*(undefined1 *)(iVar11 + 8),
                   *(undefined4 *)(iVar11 + 0xc),*(undefined4 *)(iVar11 + 0x10));
        *(undefined4 *)(piVar13[10] + 0x28) = 0;
      }
      if (-1 < *piVar13) {
        FUN_0c64290c(*piVar13,0);
        *piVar13 = -1;
      }
      iVar11 = piVar13[10];
      if (iVar11 != 0) {
        if (*(int *)(iVar11 + 0xc) != 0) {
          FUN_0c5f9cf0();
          iVar11 = piVar13[10];
        }
        if (*(int *)(iVar11 + 0x14) != 0) {
          FUN_0c5f9cf0();
          iVar11 = piVar13[10];
        }
        FUN_0c5f9cf0(iVar11);
        piVar13[10] = 0;
      }
      if (piVar13[0xb] != 0) {
        FUN_0c5f9cf0();
        piVar13[0xb] = 0;
      }
      FUN_0c711e0c(piVar13);
      *(undefined4 *)(piVar13[2] + 0x14) = 0;
      uVar7 = aod_alarm_cb(piVar13);
      return uVar7;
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
      uVar7 = *(byte *)(piVar13[10] + 8) - 2 & 0xff;
      if ((9 < uVar7) || (cVar1 = *(char *)(uVar7 + 0x2cd9dcc0), cVar1 == '\0'))
      goto code_r0x0c712160;
      *(char *)(iVar15 + 0x11) = cVar1;
      *(short *)(iVar15 + 0x12) = (short)piVar13[3];
      *(undefined2 *)(iVar15 + 0x14) = *(undefined2 *)((int)piVar13 + 0xe);
      iVar15 = piVar13[0xb];
    }
    iVar10 = *(int *)(iVar15 + 4) + iVar15 + 0x10;
    iVar15 = iStack_10;
    if (*(short *)((int)piVar13 + 0xe) == 1) {
      uVar7 = FUN_0c714708(0x2cc210fc);
      if (4 < uVar7) {
        FUN_0c6427d0(0x2cc21624,*(undefined4 *)(piVar13[10] + 0x10));
      }
      if (*(int *)(piVar13[10] + 0x10) != 0) {
        func_0x0c4c8db0(*(int *)(piVar13[0xb] + 8) + iVar10,*(undefined4 *)(piVar13[10] + 0xc));
        *(int *)(piVar13[0xb] + 8) = *(int *)(piVar13[0xb] + 8) + *(int *)(piVar13[10] + 0x10);
      }
      uVar7 = FUN_0c714708(0x2cc210fc);
      if (4 < uVar7) {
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
    if (iVar11 != 0) {
      uVar7 = FUN_0c714708(0x2cc210fc);
      if (3 < uVar7) {
        FUN_0c6427d0(0x2cc21668,iVar11,*piVar13);
      }
      puStack_18 = (undefined4 *)*piVar13;
      puStack_14 = (undefined1 *)(*(int *)(piVar13[0xb] + 8) + iVar10);
      iStack_10 = iVar11;
      FUN_0c645090(&puStack_18,0x10);
      return 0;
    }
    iVar11 = *piVar13;
    uVar7 = FUN_0c714708(0x2cc210fc);
    if (3 < uVar7) {
      FUN_0c6427d0(0x2cc21430,iVar11);
    }
    iVar11 = FUN_0c711ea8(iVar11);
    if (iVar11 == 0) {
      iVar11 = FUN_0c714708(0x2cc210fc);
      if (iVar11 == 0) {
        return 0;
      }
      uVar4 = 0x2cc2145c;
      goto code_r0x0c6427d0;
    }
    unaff_r4 = *(int **)(iVar11 + 8);
    if (unaff_r4 == (int *)0x0) {
      iVar11 = FUN_0c714708(0x2cc210fc);
      if (iVar11 == 0) {
        return 0;
      }
      uVar4 = 0x2cc21480;
      goto code_r0x0c6427d0;
    }
    uVar7 = FUN_0c714708(0x2cc210fc);
    if (2 < uVar7) {
      FUN_0c6427d0(0x2cc214c4);
    }
    iVar10 = *(int *)(iVar11 + 0x2c);
    if (iVar10 != 0) {
      *(undefined4 *)(iVar10 + 0xc) = 0;
      iVar15 = iVar10 + 0x10 + *(int *)(iVar10 + 4);
      *(undefined4 *)(*(int *)(iVar11 + 0x28) + 0x20) =
           *(undefined4 *)(*(int *)(iVar11 + 0x28) + 0x20);
      uStack_2c = FUN_0c713c2c(iVar15,*(undefined4 *)(*(int *)(iVar11 + 0x2c) + 8),
                               *(undefined4 *)(iVar11 + 0x1c));
      *(uint *)(iVar11 + 0x1c) = uStack_2c;
      if ((*(short *)(iVar11 + 0xe) == *(short *)(iVar11 + 0xc)) &&
         (*(char *)(iVar11 + 0x24) == '\0')) {
        uStack_2c = ~uStack_2c;
        func_0x0c4c8db0(*(int *)(*(int *)(iVar11 + 0x2c) + 8) + iVar15,&uStack_2c,4);
        *(int *)(*(int *)(iVar11 + 0x2c) + 8) = *(int *)(*(int *)(iVar11 + 0x2c) + 8) + 4;
      }
      uVar7 = (uint)*(byte *)(*(int *)(iVar11 + 0x28) + 8);
      if (uVar7 < 7) {
        uVar9 = *(undefined1 *)(uVar7 + 0x2cd9dcb8);
      }
      else {
        uVar9 = 2;
      }
      uStack_2c = (uint)CONCAT11(2,uVar9);
      iVar15 = *(int *)(iVar11 + 0x2c);
      iStack_28 = iVar15 + 0x10;
      puStack_18 = (undefined4 *)&UNK_0c7d29d9;
      sStack_24 = (short)*(undefined4 *)(iVar15 + 4) + (short)*(undefined4 *)(iVar15 + 8);
      puStack_14 = (undefined1 *)iVar11;
      uVar7 = FUN_0c71719c(*unaff_r4);
      return uVar7;
    }
    iVar10 = FUN_0c714708(0x2cc210fc);
    if (iVar10 != 0) {
      FUN_0c6427d0(0x2cc21514);
    }
    FUN_0c712160(iVar11,0xffffffff);
    *(undefined1 *)(unaff_r4 + 3) = 0;
    iStack_10 = iVar15;
  }
  if (unaff_r4 != (int *)0x0) {
    FUN_0c642828(unaff_r4[1]);
    piVar13 = (int *)((int *)unaff_r4[4])[1];
    if ((int *)unaff_r4[4] != piVar13) {
      iVar11 = *piVar13;
      *(int *)piVar13[1] = iVar11;
      *(int *)(iVar11 + 4) = piVar13[1];
      *piVar13 = 0;
      piVar13[1] = 0;
      FUN_0c642850(unaff_r4[1]);
      switch((char)piVar13[2]) {
      case '\0':
      case '\x01':
      case '\x06':
        uVar7 = 0xffc;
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
        uVar7 = 0xffa;
        uVar8 = 0x3b0;
        break;
      default:
        uVar7 = 0x1000;
        uVar8 = 0x3b6;
      }
      if ((*unaff_r4 != 0) && (*(char *)(*unaff_r4 + 0x12) != '\0')) {
        uVar7 = uVar8;
      }
      uVar8 = piVar13[7] + piVar13[4] + 4 + piVar13[6];
      uVar14 = uVar8 / uVar7;
      if (uVar8 != uVar7 * uVar14) {
        uVar14 = uVar14 + 1;
      }
      puVar3 = (undefined4 *)FUN_0c5f9cfc(1,0x30);
      if (puVar3 == (undefined4 *)0x0) {
        return 0;
      }
      puVar5 = puVar3;
      if (puVar3 == puRam20138ff4) {
        puVar5 = (undefined4 *)FUN_0c5f9cfc(1,0x30);
        FUN_0c5f9cf0(puVar3);
      }
      *(undefined2 *)((int)puVar5 + 0xe) = 1;
      *(undefined2 *)(puVar5 + 4) = 1;
      puVar5[5] = 0;
      puVar5[7] = 0xffffffff;
      puVar5[2] = unaff_r4;
      puVar5[10] = piVar13;
      *(short *)(puVar5 + 3) = (short)uVar14;
      puRam20138ff4 = puVar5;
      uVar4 = FUN_0c64288c();
      puVar5[8] = uVar4;
      uVar7 = FUN_0c714708(0x2cc210fc);
      if (3 < uVar7) {
        puStack_18 = puVar5;
        FUN_0c6427d0(0x2cc213f0,0x2cd9dd40,piVar13[7],uVar14);
      }
      if (puVar5[10] != 0) {
        FUN_0c7120bc();
      }
      uVar4 = FUN_0c711d4c();
      *puVar5 = 0xffffffff;
      puVar5[1] = uVar4;
      FUN_0c711d70(puVar5);
      unaff_r4[5] = (int)puVar5;
      *(undefined1 *)(unaff_r4 + 3) = 1;
      puStack_18 = (undefined4 *)&UNK_0c7d2b95;
      uVar7 = FUN_0c6428c0((char)piVar13[2],piVar13[3],piVar13[4],puVar5[1]);
      return uVar7;
    }
    FUN_0c642850(unaff_r4[1]);
    FUN_0c71948c(*(undefined2 *)(*unaff_r4 + 0xe),0x2cc211cc);
  }
  uVar7 = FUN_0c714708(0x2cc210fc);
  if (uVar7 < 4) {
    return uVar7;
  }
  uVar4 = 0x2cc213bc;
code_r0x0c6427d0:
  puStack_14 = &stack0xfffffffc;
  uVar7 = FUN_0c130cf8(6,uVar4);
  return uVar7;
}


