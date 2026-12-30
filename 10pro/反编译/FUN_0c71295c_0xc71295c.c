// FUN_0c71295c @ 0xc71295c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c712274) */
/* WARNING: Removing unreachable block (ram,0x0c7122ca) */
/* WARNING: Removing unreachable block (ram,0x0c71228c) */
/* WARNING: Removing unreachable block (ram,0x0c712292) */
/* WARNING: Removing unreachable block (ram,0x0c71251c) */
/* WARNING: Removing unreachable block (ram,0x0c7124fa) */
/* WARNING: Removing unreachable block (ram,0x0c712502) */
/* WARNING: Removing unreachable block (ram,0x0c7125e2) */
/* WARNING: Removing unreachable block (ram,0x0c71263a) */

uint FUN_0c71295c(undefined4 param_1,int param_2)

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
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int *piVar14;
  uint uVar15;
  int iVar16;
  undefined4 uStack_34;
  int iStack_30;
  short sStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  undefined1 *puStack_1c;
  int iStack_18;
  undefined *puStack_14;
  
  uVar7 = FUN_0c717e94();
  if (uVar7 == 0) {
    iVar12 = FUN_0c714708(0x2cc210fc);
    if (iVar12 == 0) {
      return 0;
    }
    uVar4 = 0x2cc2173c;
    goto code_r0x0c6427d0;
  }
  piVar14 = *(int **)(uVar7 + 0x168);
  if (piVar14 == (int *)0x0) {
    return uVar7;
  }
  if (piVar14[5] == 0) {
    return uVar7;
  }
  if (param_2 != 0) {
    uVar7 = FUN_0c714708(0x2cc210fc);
    if (2 < uVar7) {
      uVar7 = FUN_0c6427d0(0x2cc21760);
    }
    *(undefined1 *)(piVar14 + 3) = 2;
    return uVar7;
  }
  uVar7 = FUN_0c714708(0x2cc210fc);
  if (2 < uVar7) {
    FUN_0c6427d0(0x2cc21784);
  }
  *(undefined1 *)(piVar14 + 3) = 1;
  uVar7 = FUN_0c714708(0x2cc210fc);
  if (3 < uVar7) {
    FUN_0c6427d0(0x2cc216a4);
  }
  if ((piVar14 == (int *)0x0) || (iVar12 = piVar14[5], iVar12 == 0)) {
    uVar7 = FUN_0c714708(0x2cc210fc);
    if (uVar7 < 4) {
      return uVar7;
    }
    uVar4 = 0x2cc216c8;
    goto code_r0x0c6427d0;
  }
  if ((char)piVar14[3] == '\x02') {
    uVar7 = FUN_0c714708(0x2cc210fc);
    if (uVar7 < 4) {
      return uVar7;
    }
    uVar4 = 0x2cc216f4;
    goto code_r0x0c6427d0;
  }
  uVar7 = *(uint *)(iVar12 + 0x28);
  if (uVar7 != 0) {
    uVar7 = FUN_0c7120bc();
    iVar12 = piVar14[5];
  }
  *(short *)(iVar12 + 0xe) = *(short *)(iVar12 + 0xe) + 1;
  if (*(ushort *)(piVar14[5] + 0xc) < *(ushort *)(piVar14[5] + 0xe)) {
    return uVar7;
  }
  uVar7 = FUN_0c714708(0x2cc210fc);
  if (3 < uVar7) {
    FUN_0c6427d0(0x2cc21714,*(undefined2 *)(piVar14[5] + 0xe));
  }
  iStack_18 = unaff_r4;
  puStack_14 = (undefined *)unaff_r5;
  uVar7 = FUN_0c714708(0x2cc210fc);
  if (3 < uVar7) {
    FUN_0c6427d0(0x2cc2153c);
  }
  if (piVar14 == (int *)0x0) {
    iVar12 = FUN_0c714708(0x2cc210fc);
    if (iVar12 == 0) {
      return 0;
    }
    uVar4 = 0x2cc21560;
    goto code_r0x0c6427d0;
  }
  piVar13 = (int *)piVar14[5];
  if (piVar13 == (int *)0x0) {
    iVar12 = FUN_0c714708(0x2cc210fc);
    if (iVar12 == 0) {
      return 0;
    }
    uVar4 = 0x2cc21594;
    goto code_r0x0c6427d0;
  }
  if ((char)piVar14[3] == '\x02') {
    iVar12 = FUN_0c714708(0x2cc210fc);
    if (iVar12 == 0) {
      return 0;
    }
    uVar4 = 0x2cc215c8;
    goto code_r0x0c6427d0;
  }
  iVar12 = piVar13[10];
  if (iVar12 == 0) {
    iVar12 = FUN_0c714708(0x2cc210fc);
    if (iVar12 != 0) {
      FUN_0c6427d0(0x2cc215f0);
    }
    *(undefined1 *)(piVar14 + 3) = 0;
  }
  else {
    switch(*(undefined1 *)(iVar12 + 8)) {
    case 0:
    case 1:
    case 6:
      sVar2 = *(short *)((int)piVar13 + 0xe);
      iVar16 = 4;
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
      iVar16 = 6;
      break;
    default:
      iVar16 = 0;
    }
    sVar2 = *(short *)((int)piVar13 + 0xe);
joined_r0x0c7126bc:
    iVar10 = iVar16;
    if (sVar2 == 1) {
      iVar10 = *(int *)(iVar12 + 0x10) + *(int *)(iVar12 + 0x18) + iVar16;
    }
    iVar12 = *(int *)(iVar12 + 0x20);
    if ((short)piVar13[3] == sVar2) {
      iVar10 = iVar10 + 4;
    }
    uVar7 = iVar12 + iVar10;
    if ((*piVar14 == 0) || (*(char *)(*piVar14 + 0x12) == '\0')) {
      if (0x1000 < uVar7) {
        iVar6 = 0x1010;
        iVar11 = 0x1000;
        goto LAB_0c7126e6;
      }
LAB_0c7127d6:
      iVar6 = uVar7 + 0x10;
    }
    else {
      iVar11 = 0x3b6;
      if (uVar7 < 0x3b7) goto LAB_0c7127d6;
      iVar6 = 0x3c6;
LAB_0c7126e6:
      iVar12 = iVar11 - iVar10;
    }
    iVar10 = hidd_receive_report_cb(iVar6);
    puStack_1c = (undefined1 *)iStack_18;
    piVar13[0xb] = iVar10;
    if (iVar10 == 0) {
code_r0x0c712160:
      iStack_18 = (int)puStack_14;
      uVar7 = FUN_0c714708(0x2cc210fc);
      if (3 < uVar7) {
        FUN_0c6427d0(0x2cc21214,piVar13);
      }
      if (piVar13 == (int *)0x0) {
        iVar12 = FUN_0c714708(0x2cc210fc);
        if (iVar12 == 0) {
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
          iVar12 = piVar13[10];
          goto joined_r0x0c71225e;
        }
      }
      else {
        uVar7 = FUN_0c714708(0x2cc210fc);
        if (3 < uVar7) {
          FUN_0c6427d0(0x2cc212c0,0xffffffff);
        }
        iVar12 = piVar13[10];
        iStack_28 = -1;
        (**(code **)(iVar12 + 0x24))
                  (*(undefined2 *)(*(int *)piVar13[2] + 0xe),*(undefined1 *)(iVar12 + 8),
                   *(undefined4 *)(iVar12 + 0xc),*(undefined4 *)(iVar12 + 0x10));
        *(undefined4 *)(piVar13[10] + 0x24) = 0;
      }
      iVar12 = piVar13[10];
joined_r0x0c71225e:
      if ((iVar12 == 0) || (*(int *)(iVar12 + 0x28) == 0)) {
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
        iVar12 = piVar13[10];
        iStack_28 = piVar13[5];
        uStack_24 = 0xffffffff;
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
      uVar7 = aod_alarm_cb(piVar13);
      return uVar7;
    }
    *(int *)(iVar10 + 4) = iVar16;
    *(undefined4 *)(piVar13[0xb] + 8) = 0;
    *(int **)piVar13[0xb] = piVar13;
    iVar16 = piVar13[0xb];
    switch(*(undefined1 *)(piVar13[10] + 8)) {
    case 0:
    case 1:
    case 6:
      *(short *)(iVar16 + 0x10) = (short)piVar13[3];
      *(undefined2 *)(iVar16 + 0x12) = *(undefined2 *)((int)piVar13 + 0xe);
      iVar16 = piVar13[0xb];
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
      *(undefined1 *)(iVar16 + 0x10) = 0;
      uVar7 = *(byte *)(piVar13[10] + 8) - 2 & 0xff;
      if ((9 < uVar7) || (cVar1 = *(char *)(uVar7 + 0x2cd9dcc0), cVar1 == '\0'))
      goto code_r0x0c712160;
      *(char *)(iVar16 + 0x11) = cVar1;
      *(short *)(iVar16 + 0x12) = (short)piVar13[3];
      *(undefined2 *)(iVar16 + 0x14) = *(undefined2 *)((int)piVar13 + 0xe);
      iVar16 = piVar13[0xb];
    }
    iVar16 = *(int *)(iVar16 + 4) + iVar16 + 0x10;
    if (*(short *)((int)piVar13 + 0xe) == 1) {
      uVar7 = FUN_0c714708(0x2cc210fc);
      if (4 < uVar7) {
        FUN_0c6427d0(0x2cc21624,*(undefined4 *)(piVar13[10] + 0x10));
      }
      if (*(int *)(piVar13[10] + 0x10) != 0) {
        func_0x0c4c8db0(*(int *)(piVar13[0xb] + 8) + iVar16,*(undefined4 *)(piVar13[10] + 0xc));
        *(int *)(piVar13[0xb] + 8) = *(int *)(piVar13[0xb] + 8) + *(int *)(piVar13[10] + 0x10);
      }
      uVar7 = FUN_0c714708(0x2cc210fc);
      if (4 < uVar7) {
        FUN_0c6427d0(0x2cc21644,*(undefined4 *)(piVar13[10] + 0x18));
      }
      if (*(int *)(piVar13[10] + 0x18) != 0) {
        func_0x0c4c8db0(*(int *)(piVar13[0xb] + 8) + iVar16,*(undefined4 *)(piVar13[10] + 0x14));
        *(int *)(piVar13[0xb] + 8) = *(int *)(piVar13[0xb] + 8) + *(int *)(piVar13[10] + 0x18);
      }
    }
    if (iVar12 != 0) {
      uVar7 = FUN_0c714708(0x2cc210fc);
      if (3 < uVar7) {
        FUN_0c6427d0(0x2cc21668,iVar12,*piVar13);
      }
      puStack_20 = (undefined4 *)*piVar13;
      puStack_1c = (undefined1 *)(*(int *)(piVar13[0xb] + 8) + iVar16);
      puStack_14 = &UNK_0c7d24cd;
      iStack_18 = iVar12;
      FUN_0c645090(&puStack_20,0x10);
      return 0;
    }
    iVar12 = *piVar13;
    uVar7 = FUN_0c714708(0x2cc210fc);
    if (3 < uVar7) {
      FUN_0c6427d0(0x2cc21430,iVar12);
    }
    iVar12 = FUN_0c711ea8(iVar12);
    if (iVar12 == 0) {
      iVar12 = FUN_0c714708(0x2cc210fc);
      if (iVar12 == 0) {
        return 0;
      }
      uVar4 = 0x2cc2145c;
      goto code_r0x0c6427d0;
    }
    piVar14 = *(int **)(iVar12 + 8);
    if (piVar14 == (int *)0x0) {
      iVar12 = FUN_0c714708(0x2cc210fc);
      if (iVar12 == 0) {
        return 0;
      }
      uVar4 = 0x2cc21480;
      goto code_r0x0c6427d0;
    }
    uVar7 = FUN_0c714708(0x2cc210fc);
    if (2 < uVar7) {
      FUN_0c6427d0(0x2cc214c4);
    }
    iVar16 = *(int *)(iVar12 + 0x2c);
    if (iVar16 != 0) {
      *(undefined4 *)(iVar16 + 0xc) = 0;
      iVar16 = iVar16 + 0x10 + *(int *)(iVar16 + 4);
      *(undefined4 *)(*(int *)(iVar12 + 0x28) + 0x20) =
           *(undefined4 *)(*(int *)(iVar12 + 0x28) + 0x20);
      uStack_34 = FUN_0c713c2c(iVar16,*(undefined4 *)(*(int *)(iVar12 + 0x2c) + 8),
                               *(undefined4 *)(iVar12 + 0x1c));
      *(uint *)(iVar12 + 0x1c) = uStack_34;
      if ((*(short *)(iVar12 + 0xe) == *(short *)(iVar12 + 0xc)) &&
         (*(char *)(iVar12 + 0x24) == '\0')) {
        uStack_34 = ~uStack_34;
        func_0x0c4c8db0(*(int *)(*(int *)(iVar12 + 0x2c) + 8) + iVar16,&uStack_34,4);
        *(int *)(*(int *)(iVar12 + 0x2c) + 8) = *(int *)(*(int *)(iVar12 + 0x2c) + 8) + 4;
      }
      uVar7 = (uint)*(byte *)(*(int *)(iVar12 + 0x28) + 8);
      if (uVar7 < 7) {
        uVar9 = *(undefined1 *)(uVar7 + 0x2cd9dcb8);
      }
      else {
        uVar9 = 2;
      }
      uStack_34 = (uint)CONCAT11(2,uVar9);
      iVar16 = *(int *)(iVar12 + 0x2c);
      iStack_30 = iVar16 + 0x10;
      puStack_20 = (undefined4 *)&UNK_0c7d29d9;
      sStack_2c = (short)*(undefined4 *)(iVar16 + 4) + (short)*(undefined4 *)(iVar16 + 8);
      puStack_1c = (undefined1 *)iVar12;
      uVar7 = FUN_0c71719c(*piVar14);
      return uVar7;
    }
    iVar16 = FUN_0c714708(0x2cc210fc);
    if (iVar16 != 0) {
      FUN_0c6427d0(0x2cc21514);
    }
    FUN_0c712160(iVar12,0xffffffff);
    *(undefined1 *)(piVar14 + 3) = 0;
  }
  if (piVar14 != (int *)0x0) {
    FUN_0c642828(piVar14[1]);
    piVar13 = (int *)((int *)piVar14[4])[1];
    if ((int *)piVar14[4] != piVar13) {
      iVar12 = *piVar13;
      *(int *)piVar13[1] = iVar12;
      *(int *)(iVar12 + 4) = piVar13[1];
      *piVar13 = 0;
      piVar13[1] = 0;
      FUN_0c642850(piVar14[1]);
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
      if ((*piVar14 != 0) && (*(char *)(*piVar14 + 0x12) != '\0')) {
        uVar7 = uVar8;
      }
      uVar8 = piVar13[7] + piVar13[4] + 4 + piVar13[6];
      uVar15 = uVar8 / uVar7;
      if (uVar8 != uVar7 * uVar15) {
        uVar15 = uVar15 + 1;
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
      puVar5[2] = piVar14;
      puVar5[10] = piVar13;
      *(short *)(puVar5 + 3) = (short)uVar15;
      puRam20138ff4 = puVar5;
      uVar4 = FUN_0c64288c();
      puVar5[8] = uVar4;
      uVar7 = FUN_0c714708(0x2cc210fc);
      if (3 < uVar7) {
        puStack_20 = puVar5;
        FUN_0c6427d0(0x2cc213f0,0x2cd9dd40,piVar13[7],uVar15);
      }
      if (puVar5[10] != 0) {
        FUN_0c7120bc();
      }
      uVar4 = FUN_0c711d4c();
      *puVar5 = 0xffffffff;
      puVar5[1] = uVar4;
      FUN_0c711d70(puVar5);
      piVar14[5] = (int)puVar5;
      *(undefined1 *)(piVar14 + 3) = 1;
      puStack_20 = (undefined4 *)&UNK_0c7d2b95;
      uVar7 = FUN_0c6428c0((char)piVar13[2],piVar13[3],piVar13[4],puVar5[1]);
      return uVar7;
    }
    FUN_0c642850(piVar14[1]);
    FUN_0c71948c(*(undefined2 *)(*piVar14 + 0xe),0x2cc211cc);
  }
  uVar7 = FUN_0c714708(0x2cc210fc);
  if (uVar7 < 4) {
    return uVar7;
  }
  uVar4 = 0x2cc213bc;
code_r0x0c6427d0:
  puStack_1c = &stack0xfffffff4;
  uVar7 = FUN_0c130cf8(6,uVar4);
  return uVar7;
}


