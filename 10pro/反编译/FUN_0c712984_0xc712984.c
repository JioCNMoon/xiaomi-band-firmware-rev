// FUN_0c712984 @ 0xc712984  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c712274) */
/* WARNING: Removing unreachable block (ram,0x0c7122ca) */
/* WARNING: Removing unreachable block (ram,0x0c71228c) */
/* WARNING: Removing unreachable block (ram,0x0c712292) */
/* WARNING: Removing unreachable block (ram,0x0c71251c) */
/* WARNING: Removing unreachable block (ram,0x0c7124fa) */
/* WARNING: Removing unreachable block (ram,0x0c712502) */
/* WARNING: Removing unreachable block (ram,0x0c7125e2) */
/* WARNING: Removing unreachable block (ram,0x0c71263a) */

uint FUN_0c712984(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,uint param_7,undefined4 param_8)

{
  byte *pbVar1;
  short sVar2;
  undefined *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  undefined1 uVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int *unaff_r5;
  uint uVar13;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined8 uVar14;
  undefined4 uStack_24;
  int iStack_20;
  short sStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  undefined4 *puStack_c;
  uint uStack_8;
  undefined *puStack_4;
  
  uVar8 = FUN_0c714708();
  if (2 < uVar8) {
    FUN_0c6427d0(0x2cc21784);
  }
  uVar5 = param_7;
  *(undefined1 *)(unaff_r5 + 3) = 1;
  param_7 = param_6;
  uVar8 = FUN_0c714708(0x2cc210fc);
  if (3 < uVar8) {
    FUN_0c6427d0(0x2cc216a4);
  }
  if ((unaff_r5 == (int *)0x0) || (iVar11 = unaff_r5[5], iVar11 == 0)) {
    uVar14 = FUN_0c714708(0x2cc210fc);
    param_6 = (undefined4)((ulonglong)uVar14 >> 0x20);
    if ((uint)uVar14 < 4) {
      return (uint)uVar14;
    }
    uVar5 = 0x2cc216c8;
    goto code_r0x0c6427d0;
  }
  param_3 = (uint)*(byte *)(unaff_r5 + 3);
  if (param_3 == 2) {
    uVar14 = FUN_0c714708(0x2cc210fc);
    param_6 = (undefined4)((ulonglong)uVar14 >> 0x20);
    if ((uint)uVar14 < 4) {
      return (uint)uVar14;
    }
    uVar5 = 0x2cc216f4;
    goto code_r0x0c6427d0;
  }
  uVar8 = *(uint *)(iVar11 + 0x28);
  if (uVar8 != 0) {
    uVar8 = FUN_0c7120bc();
    iVar11 = unaff_r5[5];
  }
  *(short *)(iVar11 + 0xe) = *(short *)(iVar11 + 0xe) + 1;
  param_3 = (uint)*(ushort *)(unaff_r5[5] + 0xe);
  if (*(ushort *)(unaff_r5[5] + 0xc) < param_3) {
    return uVar8;
  }
  uVar8 = FUN_0c714708(0x2cc210fc);
  if (3 < uVar8) {
    FUN_0c6427d0(0x2cc21714,*(undefined2 *)(unaff_r5[5] + 0xe));
  }
  puStack_4 = (undefined *)uVar5;
  uStack_8 = param_7;
  param_6 = unaff_r7;
  param_7 = unaff_r8;
  uVar8 = FUN_0c714708(0x2cc210fc);
  if (3 < uVar8) {
    FUN_0c6427d0(0x2cc2153c);
  }
  if (unaff_r5 == (int *)0x0) {
    uVar14 = FUN_0c714708(0x2cc210fc);
    param_6 = (undefined4)((ulonglong)uVar14 >> 0x20);
    if ((int)uVar14 == 0) {
      return 0;
    }
    uVar5 = 0x2cc21560;
    goto code_r0x0c6427d0;
  }
  piVar12 = (int *)unaff_r5[5];
  if (piVar12 == (int *)0x0) {
    uVar14 = FUN_0c714708(0x2cc210fc);
    param_6 = (undefined4)((ulonglong)uVar14 >> 0x20);
    if ((int)uVar14 == 0) {
      return 0;
    }
    uVar5 = 0x2cc21594;
    goto code_r0x0c6427d0;
  }
  if ((char)unaff_r5[3] == '\x02') {
    uVar14 = FUN_0c714708(0x2cc210fc);
    param_6 = (undefined4)((ulonglong)uVar14 >> 0x20);
    if ((int)uVar14 == 0) {
      return 0;
    }
    uVar5 = 0x2cc215c8;
    goto code_r0x0c6427d0;
  }
  iVar11 = piVar12[10];
  if (iVar11 == 0) {
    iVar11 = FUN_0c714708(0x2cc210fc);
    if (iVar11 != 0) {
      FUN_0c6427d0(0x2cc215f0);
    }
    *(undefined1 *)(unaff_r5 + 3) = 0;
  }
  else {
    switch(*(undefined1 *)(iVar11 + 8)) {
    case 0:
    case 1:
    case 6:
      sVar2 = *(short *)((int)piVar12 + 0xe);
      uVar8 = 4;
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
      uVar8 = 6;
      break;
    default:
      uVar8 = 0;
    }
    sVar2 = *(short *)((int)piVar12 + 0xe);
joined_r0x0c7126bc:
    param_3 = uVar8;
    if (sVar2 == 1) {
      param_3 = *(int *)(iVar11 + 0x10) + *(int *)(iVar11 + 0x18) + uVar8;
    }
    uVar13 = *(uint *)(iVar11 + 0x20);
    if ((short)piVar12[3] == sVar2) {
      param_3 = param_3 + 4;
    }
    uVar7 = uVar13 + param_3;
    if ((*unaff_r5 == 0) || (*(char *)(*unaff_r5 + 0x12) == '\0')) {
      if (0x1000 < uVar7) {
        iVar11 = 0x1010;
        iVar10 = 0x1000;
        goto LAB_0c7126e6;
      }
LAB_0c7127d6:
      iVar11 = uVar7 + 0x10;
    }
    else {
      iVar10 = 0x3b6;
      if (uVar7 < 0x3b7) goto LAB_0c7127d6;
      iVar11 = 0x3c6;
LAB_0c7126e6:
      uVar13 = iVar10 - param_3;
    }
    iVar11 = hidd_receive_report_cb(iVar11);
    puStack_c = (undefined4 *)uStack_8;
    uVar5 = param_6;
    piVar12[0xb] = iVar11;
    if (iVar11 == 0) {
code_r0x0c712160:
      param_6 = param_7;
      uStack_8 = (uint)puStack_4;
      uVar8 = FUN_0c714708(0x2cc210fc);
      if (3 < uVar8) {
        FUN_0c6427d0(0x2cc21214,piVar12);
      }
      if (piVar12 == (int *)0x0) {
        uVar14 = FUN_0c714708(0x2cc210fc);
        param_6 = (undefined4)((ulonglong)uVar14 >> 0x20);
        if ((int)uVar14 == 0) {
          return 0;
        }
        uVar5 = 0x2cc21240;
        goto code_r0x0c6427d0;
      }
      *(undefined1 *)(piVar12[2] + 0xc) = 0;
      if ((piVar12[10] == 0) || (*(int *)(piVar12[10] + 0x24) == 0)) {
        uVar8 = FUN_0c714708(0x2cc210fc);
        if (3 < uVar8) {
          FUN_0c6427d0(0x2cc212f4);
          iVar11 = piVar12[10];
          goto joined_r0x0c71225e;
        }
      }
      else {
        uVar8 = FUN_0c714708(0x2cc210fc);
        if (3 < uVar8) {
          FUN_0c6427d0(0x2cc212c0,0xffffffff);
        }
        iVar11 = piVar12[10];
        iStack_18 = -1;
        (**(code **)(iVar11 + 0x24))
                  (*(undefined2 *)(*(int *)piVar12[2] + 0xe),*(undefined1 *)(iVar11 + 8),
                   *(undefined4 *)(iVar11 + 0xc),*(undefined4 *)(iVar11 + 0x10));
        *(undefined4 *)(piVar12[10] + 0x24) = 0;
      }
      iVar11 = piVar12[10];
joined_r0x0c71225e:
      if ((iVar11 == 0) || (*(int *)(iVar11 + 0x28) == 0)) {
        uVar8 = FUN_0c714708(0x2cc210fc);
        if (3 < uVar8) {
          FUN_0c6427d0(0x2cc21370);
        }
      }
      else {
        uVar8 = FUN_0c714708(0x2cc210fc);
        if (3 < uVar8) {
          FUN_0c6427d0(0x2cc2133c,piVar12[5],*(undefined4 *)(piVar12[10] + 0x1c),0xffffffff);
        }
        iVar11 = piVar12[10];
        iStack_18 = piVar12[5];
        uStack_14 = 0xffffffff;
        (**(code **)(iVar11 + 0x28))
                  (*(undefined2 *)(*(int *)piVar12[2] + 0xe),*(undefined1 *)(iVar11 + 8),
                   *(undefined4 *)(iVar11 + 0xc),*(undefined4 *)(iVar11 + 0x10));
        *(undefined4 *)(piVar12[10] + 0x28) = 0;
      }
      if (-1 < *piVar12) {
        FUN_0c64290c(*piVar12,0);
        *piVar12 = -1;
      }
      iVar11 = piVar12[10];
      if (iVar11 != 0) {
        if (*(int *)(iVar11 + 0xc) != 0) {
          FUN_0c5f9cf0();
          iVar11 = piVar12[10];
        }
        if (*(int *)(iVar11 + 0x14) != 0) {
          FUN_0c5f9cf0();
          iVar11 = piVar12[10];
        }
        FUN_0c5f9cf0(iVar11);
        piVar12[10] = 0;
      }
      if (piVar12[0xb] != 0) {
        FUN_0c5f9cf0();
        piVar12[0xb] = 0;
      }
      FUN_0c711e0c(piVar12);
      *(undefined4 *)(piVar12[2] + 0x14) = 0;
      param_7 = uVar5;
      uVar8 = aod_alarm_cb(piVar12);
      return uVar8;
    }
    *(uint *)(iVar11 + 4) = uVar8;
    *(undefined4 *)(piVar12[0xb] + 8) = 0;
    *(int **)piVar12[0xb] = piVar12;
    iVar11 = piVar12[0xb];
    switch(*(undefined1 *)(piVar12[10] + 8)) {
    case 0:
    case 1:
    case 6:
      *(short *)(iVar11 + 0x10) = (short)piVar12[3];
      *(undefined2 *)(iVar11 + 0x12) = *(undefined2 *)((int)piVar12 + 0xe);
      iVar11 = piVar12[0xb];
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
      *(undefined1 *)(iVar11 + 0x10) = 0;
      param_3 = *(byte *)(piVar12[10] + 8) - 2 & 0xff;
      if (param_3 < 10) {
        pbVar1 = (byte *)(param_3 + 0x2cd9dcc0);
        param_3 = (uint)*pbVar1;
        if (param_3 != 0) {
          *(byte *)(iVar11 + 0x11) = *pbVar1;
          *(short *)(iVar11 + 0x12) = (short)piVar12[3];
          *(undefined2 *)(iVar11 + 0x14) = *(undefined2 *)((int)piVar12 + 0xe);
          iVar11 = piVar12[0xb];
          break;
        }
      }
      goto code_r0x0c712160;
    }
    param_3 = (uint)*(ushort *)((int)piVar12 + 0xe);
    iVar11 = *(int *)(iVar11 + 4) + iVar11 + 0x10;
    puVar3 = puStack_4;
    if (param_3 == 1) {
      uVar8 = FUN_0c714708(0x2cc210fc);
      if (4 < uVar8) {
        FUN_0c6427d0(0x2cc21624,*(undefined4 *)(piVar12[10] + 0x10));
      }
      if (*(int *)(piVar12[10] + 0x10) != 0) {
        func_0x0c4c8db0(*(int *)(piVar12[0xb] + 8) + iVar11,*(undefined4 *)(piVar12[10] + 0xc));
        *(int *)(piVar12[0xb] + 8) = *(int *)(piVar12[0xb] + 8) + *(int *)(piVar12[10] + 0x10);
      }
      uVar8 = FUN_0c714708(0x2cc210fc);
      if (4 < uVar8) {
        FUN_0c6427d0(0x2cc21644,*(undefined4 *)(piVar12[10] + 0x18));
      }
      param_3 = *(uint *)(piVar12[10] + 0x18);
      puVar3 = puStack_4;
      if (param_3 != 0) {
        func_0x0c4c8db0(*(int *)(piVar12[0xb] + 8) + iVar11,*(undefined4 *)(piVar12[10] + 0x14));
        param_3 = piVar12[0xb];
        *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + *(int *)(piVar12[10] + 0x18);
        puVar3 = puStack_4;
      }
    }
    if (uVar13 != 0) {
      puStack_4 = puVar3;
      uVar8 = FUN_0c714708(0x2cc210fc);
      if (3 < uVar8) {
        FUN_0c6427d0(0x2cc21668,uVar13,*piVar12);
      }
      puStack_10 = (undefined4 *)*piVar12;
      puStack_c = (undefined4 *)(*(int *)(piVar12[0xb] + 8) + iVar11);
      param_7 = param_6;
      param_6 = puStack_4;
      puStack_4 = &UNK_0c7d24cd;
      uStack_8 = uVar13;
      FUN_0c645090(&puStack_10,0x10);
      return 0;
    }
    iVar11 = *piVar12;
    puStack_4 = (undefined *)uStack_8;
    uVar8 = FUN_0c714708(0x2cc210fc);
    if (3 < uVar8) {
      FUN_0c6427d0(0x2cc21430,iVar11);
      param_3 = uVar13;
    }
    iVar11 = FUN_0c711ea8(iVar11);
    if (iVar11 == 0) {
      uVar14 = FUN_0c714708(0x2cc210fc);
      param_6 = (undefined4)((ulonglong)uVar14 >> 0x20);
      if ((int)uVar14 == 0) {
        return 0;
      }
      uVar5 = 0x2cc2145c;
      goto code_r0x0c6427d0;
    }
    unaff_r5 = *(int **)(iVar11 + 8);
    if (unaff_r5 == (int *)0x0) {
      uVar14 = FUN_0c714708(0x2cc210fc);
      param_6 = (undefined4)((ulonglong)uVar14 >> 0x20);
      if ((int)uVar14 == 0) {
        return 0;
      }
      uVar5 = 0x2cc21480;
      goto code_r0x0c6427d0;
    }
    uVar8 = FUN_0c714708(0x2cc210fc);
    if (2 < uVar8) {
      FUN_0c6427d0(0x2cc214c4);
    }
    iVar10 = *(int *)(iVar11 + 0x2c);
    if (iVar10 != 0) {
      *(undefined4 *)(iVar10 + 0xc) = 0;
      iVar10 = iVar10 + 0x10 + *(int *)(iVar10 + 4);
      *(undefined4 *)(*(int *)(iVar11 + 0x28) + 0x20) =
           *(undefined4 *)(*(int *)(iVar11 + 0x28) + 0x20);
      uStack_24 = FUN_0c713c2c(iVar10,*(undefined4 *)(*(int *)(iVar11 + 0x2c) + 8),
                               *(undefined4 *)(iVar11 + 0x1c));
      *(uint *)(iVar11 + 0x1c) = uStack_24;
      if ((*(short *)(iVar11 + 0xe) == *(short *)(iVar11 + 0xc)) &&
         (*(char *)(iVar11 + 0x24) == '\0')) {
        uStack_24 = ~uStack_24;
        func_0x0c4c8db0(*(int *)(*(int *)(iVar11 + 0x2c) + 8) + iVar10,&uStack_24,4);
        *(int *)(*(int *)(iVar11 + 0x2c) + 8) = *(int *)(*(int *)(iVar11 + 0x2c) + 8) + 4;
      }
      uVar8 = (uint)*(byte *)(*(int *)(iVar11 + 0x28) + 8);
      if (uVar8 < 7) {
        uVar9 = *(undefined1 *)(uVar8 + 0x2cd9dcb8);
      }
      else {
        uVar9 = 2;
      }
      uStack_24 = (uint)CONCAT11(2,uVar9);
      iVar10 = *(int *)(iVar11 + 0x2c);
      iStack_20 = iVar10 + 0x10;
      puStack_10 = (undefined4 *)&UNK_0c7d29d9;
      sStack_1c = (short)*(undefined4 *)(iVar10 + 4) + (short)*(undefined4 *)(iVar10 + 8);
      puStack_c = (undefined4 *)iVar11;
      uVar8 = FUN_0c71719c(*unaff_r5);
      return uVar8;
    }
    iVar10 = FUN_0c714708(0x2cc210fc);
    if (iVar10 != 0) {
      FUN_0c6427d0(0x2cc21514);
    }
    FUN_0c712160(iVar11,0xffffffff);
    *(undefined1 *)(unaff_r5 + 3) = 0;
    uStack_8 = (uint)puStack_4;
    puStack_4 = puVar3;
  }
  if (unaff_r5 != (int *)0x0) {
    FUN_0c642828(unaff_r5[1]);
    piVar12 = (int *)((int *)unaff_r5[4])[1];
    if ((int *)unaff_r5[4] != piVar12) {
      iVar11 = *piVar12;
      *(int *)piVar12[1] = iVar11;
      *(int *)(iVar11 + 4) = piVar12[1];
      *piVar12 = 0;
      piVar12[1] = 0;
      FUN_0c642850(unaff_r5[1]);
      switch((char)piVar12[2]) {
      case '\0':
      case '\x01':
      case '\x06':
        uVar8 = 0xffc;
        uVar13 = 0x3b2;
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
        uVar8 = 0xffa;
        uVar13 = 0x3b0;
        break;
      default:
        uVar8 = 0x1000;
        uVar13 = 0x3b6;
      }
      if ((*unaff_r5 != 0) && (*(char *)(*unaff_r5 + 0x12) != '\0')) {
        uVar8 = uVar13;
      }
      uVar13 = piVar12[7] + piVar12[4] + 4 + piVar12[6];
      uVar7 = uVar13 / uVar8;
      if (uVar13 != uVar8 * uVar7) {
        uVar7 = uVar7 + 1;
      }
      puVar4 = (undefined4 *)FUN_0c5f9cfc(1,0x30);
      if (puVar4 == (undefined4 *)0x0) {
        return 0;
      }
      puVar6 = puVar4;
      if (puVar4 == puRam20138ff4) {
        puVar6 = (undefined4 *)FUN_0c5f9cfc(1,0x30);
        FUN_0c5f9cf0(puVar4);
      }
      *(undefined2 *)((int)puVar6 + 0xe) = 1;
      *(undefined2 *)(puVar6 + 4) = 1;
      puVar6[5] = 0;
      puVar6[7] = 0xffffffff;
      puVar6[2] = unaff_r5;
      puVar6[10] = piVar12;
      *(short *)(puVar6 + 3) = (short)uVar7;
      puRam20138ff4 = puVar6;
      uVar5 = FUN_0c64288c();
      puVar6[8] = uVar5;
      uVar8 = FUN_0c714708(0x2cc210fc);
      if (3 < uVar8) {
        puStack_10 = puVar6;
        FUN_0c6427d0(0x2cc213f0,0x2cd9dd40,piVar12[7],uVar7);
      }
      if (puVar6[10] != 0) {
        FUN_0c7120bc();
      }
      uVar5 = FUN_0c711d4c();
      *puVar6 = 0xffffffff;
      puVar6[1] = uVar5;
      FUN_0c711d70(puVar6);
      unaff_r5[5] = (int)puVar6;
      *(undefined1 *)(unaff_r5 + 3) = 1;
      puStack_10 = (undefined4 *)&UNK_0c7d2b95;
      uVar8 = FUN_0c6428c0((char)piVar12[2],piVar12[3],piVar12[4],puVar6[1]);
      return uVar8;
    }
    FUN_0c642850(unaff_r5[1]);
    param_3 = 0;
    FUN_0c71948c(*(undefined2 *)(*unaff_r5 + 0xe),0x2cc211cc);
  }
  uVar8 = FUN_0c714708(0x2cc210fc);
  if (uVar8 < 4) {
    return uVar8;
  }
  param_6 = 0x2cd9dd40;
  uVar5 = 0x2cc213bc;
code_r0x0c6427d0:
  puStack_c = (undefined4 *)&stack0x00000004;
  param_7 = param_3;
  puStack_4 = (undefined *)param_8;
  uVar8 = FUN_0c130cf8(6,uVar5);
  return uVar8;
}


