// FUN_0c7126b8 @ 0xc7126b8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c712274) */
/* WARNING: Removing unreachable block (ram,0x0c7122ca) */
/* WARNING: Removing unreachable block (ram,0x0c71228c) */
/* WARNING: Removing unreachable block (ram,0x0c712292) */
/* WARNING: Removing unreachable block (ram,0x0c71251c) */
/* WARNING: Removing unreachable block (ram,0x0c7124fa) */
/* WARNING: Removing unreachable block (ram,0x0c712502) */
/* WARNING: Removing unreachable block (ram,0x0c7125e2) */
/* WARNING: Removing unreachable block (ram,0x0c71263a) */

uint FUN_0c7126b8(void)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined1 uVar8;
  int iVar9;
  int in_r3;
  int iVar10;
  int *unaff_r4;
  int *piVar11;
  int *unaff_r5;
  int *piVar12;
  int iVar13;
  uint uVar14;
  int unaff_r7;
  undefined8 uVar15;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 uStack_1c;
  int iStack_18;
  short sStack_14;
  int iStack_10;
  undefined4 uStack_c;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  iVar9 = unaff_r7;
  if (*(short *)((int)unaff_r4 + 0xe) == 1) {
    iVar9 = *(int *)(in_r3 + 0x10) + *(int *)(in_r3 + 0x18) + unaff_r7;
  }
  iVar13 = *(int *)(in_r3 + 0x20);
  if ((short)unaff_r4[3] == *(short *)((int)unaff_r4 + 0xe)) {
    iVar9 = iVar9 + 4;
  }
  uVar5 = iVar13 + iVar9;
  if ((*unaff_r5 == 0) || (*(char *)(*unaff_r5 + 0x12) == '\0')) {
    if (uVar5 < 0x1001) goto LAB_0c7127d6;
    iVar6 = 0x1010;
    iVar10 = 0x1000;
LAB_0c7126e6:
    iVar13 = iVar10 - iVar9;
  }
  else {
    iVar10 = 0x3b6;
    if (0x3b6 < uVar5) {
      iVar6 = 0x3c6;
      goto LAB_0c7126e6;
    }
LAB_0c7127d6:
    iVar6 = uVar5 + 0x10;
  }
  iVar9 = hidd_receive_report_cb(iVar6);
  unaff_r4[0xb] = iVar9;
  if (iVar9 != 0) {
    *(int *)(iVar9 + 4) = unaff_r7;
    *(undefined4 *)(unaff_r4[0xb] + 8) = 0;
    *(int **)unaff_r4[0xb] = unaff_r4;
    iVar9 = unaff_r4[0xb];
    switch(*(undefined1 *)(unaff_r4[10] + 8)) {
    case 0:
    case 1:
    case 6:
      *(short *)(iVar9 + 0x10) = (short)unaff_r4[3];
      *(undefined2 *)(iVar9 + 0x12) = *(undefined2 *)((int)unaff_r4 + 0xe);
      iVar9 = unaff_r4[0xb];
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
      *(undefined1 *)(iVar9 + 0x10) = 0;
      uVar5 = *(byte *)(unaff_r4[10] + 8) - 2 & 0xff;
      if ((9 < uVar5) || (cVar1 = *(char *)(uVar5 + 0x2cd9dcc0), cVar1 == '\0'))
      goto code_r0x0c712160;
      *(char *)(iVar9 + 0x11) = cVar1;
      *(short *)(iVar9 + 0x12) = (short)unaff_r4[3];
      *(undefined2 *)(iVar9 + 0x14) = *(undefined2 *)((int)unaff_r4 + 0xe);
      iVar9 = unaff_r4[0xb];
    }
    iVar9 = *(int *)(iVar9 + 4) + iVar9 + 0x10;
    uVar3 = in_stack_0000000c;
    if (*(short *)((int)unaff_r4 + 0xe) == 1) {
      uVar5 = FUN_0c714708(0x2cc210fc);
      if (4 < uVar5) {
        FUN_0c6427d0(0x2cc21624,*(undefined4 *)(unaff_r4[10] + 0x10));
      }
      if (*(int *)(unaff_r4[10] + 0x10) != 0) {
        func_0x0c4c8db0(*(int *)(unaff_r4[0xb] + 8) + iVar9,*(undefined4 *)(unaff_r4[10] + 0xc));
        *(int *)(unaff_r4[0xb] + 8) = *(int *)(unaff_r4[0xb] + 8) + *(int *)(unaff_r4[10] + 0x10);
      }
      uVar5 = FUN_0c714708(0x2cc210fc);
      if (4 < uVar5) {
        FUN_0c6427d0(0x2cc21644,*(undefined4 *)(unaff_r4[10] + 0x18));
      }
      uVar3 = in_stack_0000000c;
      if (*(int *)(unaff_r4[10] + 0x18) != 0) {
        func_0x0c4c8db0(*(int *)(unaff_r4[0xb] + 8) + iVar9,*(undefined4 *)(unaff_r4[10] + 0x14));
        *(int *)(unaff_r4[0xb] + 8) = *(int *)(unaff_r4[0xb] + 8) + *(int *)(unaff_r4[10] + 0x18);
        uVar3 = in_stack_0000000c;
      }
    }
    if (iVar13 != 0) {
      in_stack_0000000c = uVar3;
      uVar5 = FUN_0c714708(0x2cc210fc);
      if (3 < uVar5) {
        FUN_0c6427d0(0x2cc21668,iVar13,*unaff_r4);
      }
      puStack_8 = (undefined4 *)*unaff_r4;
      puStack_4 = (undefined4 *)(*(int *)(unaff_r4[0xb] + 8) + iVar9);
      in_stack_0000000c = in_stack_00000004;
      FUN_0c645090(&puStack_8,0x10);
      return 0;
    }
    iVar9 = *unaff_r4;
    in_stack_0000000c = in_stack_00000008;
    uVar5 = FUN_0c714708(0x2cc210fc);
    if (3 < uVar5) {
      FUN_0c6427d0(0x2cc21430,iVar9);
    }
    iVar9 = FUN_0c711ea8(iVar9);
    if (iVar9 == 0) {
      uVar15 = FUN_0c714708(0x2cc210fc);
      in_stack_0000000c = (undefined4)((ulonglong)uVar15 >> 0x20);
      if ((int)uVar15 == 0) {
        return 0;
      }
      uVar3 = 0x2cc2145c;
    }
    else {
      piVar12 = *(int **)(iVar9 + 8);
      if (piVar12 == (int *)0x0) {
        uVar15 = FUN_0c714708(0x2cc210fc);
        in_stack_0000000c = (undefined4)((ulonglong)uVar15 >> 0x20);
        if ((int)uVar15 == 0) {
          return 0;
        }
        uVar3 = 0x2cc21480;
      }
      else {
        uVar5 = FUN_0c714708(0x2cc210fc);
        if (2 < uVar5) {
          FUN_0c6427d0(0x2cc214c4);
        }
        iVar13 = *(int *)(iVar9 + 0x2c);
        if (iVar13 != 0) {
          *(undefined4 *)(iVar13 + 0xc) = 0;
          iVar13 = iVar13 + 0x10 + *(int *)(iVar13 + 4);
          *(undefined4 *)(*(int *)(iVar9 + 0x28) + 0x20) =
               *(undefined4 *)(*(int *)(iVar9 + 0x28) + 0x20);
          uStack_1c = FUN_0c713c2c(iVar13,*(undefined4 *)(*(int *)(iVar9 + 0x2c) + 8),
                                   *(undefined4 *)(iVar9 + 0x1c));
          *(uint *)(iVar9 + 0x1c) = uStack_1c;
          if ((*(short *)(iVar9 + 0xe) == *(short *)(iVar9 + 0xc)) &&
             (*(char *)(iVar9 + 0x24) == '\0')) {
            uStack_1c = ~uStack_1c;
            func_0x0c4c8db0(*(int *)(*(int *)(iVar9 + 0x2c) + 8) + iVar13,&uStack_1c,4);
            *(int *)(*(int *)(iVar9 + 0x2c) + 8) = *(int *)(*(int *)(iVar9 + 0x2c) + 8) + 4;
          }
          uVar5 = (uint)*(byte *)(*(int *)(iVar9 + 0x28) + 8);
          if (uVar5 < 7) {
            uVar8 = *(undefined1 *)(uVar5 + 0x2cd9dcb8);
          }
          else {
            uVar8 = 2;
          }
          uStack_1c = (uint)CONCAT11(2,uVar8);
          iVar13 = *(int *)(iVar9 + 0x2c);
          iStack_18 = iVar13 + 0x10;
          puStack_8 = (undefined4 *)&UNK_0c7d29d9;
          sStack_14 = (short)*(undefined4 *)(iVar13 + 4) + (short)*(undefined4 *)(iVar13 + 8);
          puStack_4 = (undefined4 *)iVar9;
          uVar5 = FUN_0c71719c(*piVar12);
          return uVar5;
        }
        iVar13 = FUN_0c714708(0x2cc210fc);
        if (iVar13 != 0) {
          FUN_0c6427d0(0x2cc21514);
        }
        FUN_0c712160(iVar9,0xffffffff);
        *(undefined1 *)(piVar12 + 3) = 0;
        in_stack_0000000c = uVar3;
        if (piVar12 != (int *)0x0) {
          FUN_0c642828(piVar12[1]);
          piVar11 = (int *)((int *)piVar12[4])[1];
          if ((int *)piVar12[4] != piVar11) {
            iVar9 = *piVar11;
            *(int *)piVar11[1] = iVar9;
            *(int *)(iVar9 + 4) = piVar11[1];
            *piVar11 = 0;
            piVar11[1] = 0;
            FUN_0c642850(piVar12[1]);
            switch((char)piVar11[2]) {
            case '\0':
            case '\x01':
            case '\x06':
              uVar5 = 0xffc;
              uVar7 = 0x3b2;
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
              uVar5 = 0xffa;
              uVar7 = 0x3b0;
              break;
            default:
              uVar5 = 0x1000;
              uVar7 = 0x3b6;
            }
            if ((*piVar12 != 0) && (*(char *)(*piVar12 + 0x12) != '\0')) {
              uVar5 = uVar7;
            }
            uVar7 = piVar11[7] + piVar11[4] + 4 + piVar11[6];
            uVar14 = uVar7 / uVar5;
            if (uVar7 != uVar5 * uVar14) {
              uVar14 = uVar14 + 1;
            }
            puVar2 = (undefined4 *)FUN_0c5f9cfc(1,0x30);
            if (puVar2 == (undefined4 *)0x0) {
              return 0;
            }
            puVar4 = puVar2;
            if (puVar2 == puRam20138ff4) {
              puVar4 = (undefined4 *)FUN_0c5f9cfc(1,0x30);
              FUN_0c5f9cf0(puVar2);
            }
            *(undefined2 *)((int)puVar4 + 0xe) = 1;
            *(undefined2 *)(puVar4 + 4) = 1;
            puVar4[5] = 0;
            puVar4[7] = 0xffffffff;
            puVar4[2] = piVar12;
            puVar4[10] = piVar11;
            *(short *)(puVar4 + 3) = (short)uVar14;
            puRam20138ff4 = puVar4;
            uVar3 = FUN_0c64288c();
            puVar4[8] = uVar3;
            uVar5 = FUN_0c714708(0x2cc210fc);
            if (3 < uVar5) {
              puStack_8 = puVar4;
              FUN_0c6427d0(0x2cc213f0,0x2cd9dd40,piVar11[7],uVar14);
            }
            if (puVar4[10] != 0) {
              FUN_0c7120bc();
            }
            uVar3 = FUN_0c711d4c();
            *puVar4 = 0xffffffff;
            puVar4[1] = uVar3;
            FUN_0c711d70(puVar4);
            piVar12[5] = (int)puVar4;
            *(undefined1 *)(piVar12 + 3) = 1;
            puStack_8 = (undefined4 *)&UNK_0c7d2b95;
            uVar5 = FUN_0c6428c0((char)piVar11[2],piVar11[3],piVar11[4],puVar4[1]);
            return uVar5;
          }
          FUN_0c642850(piVar12[1]);
          FUN_0c71948c(*(undefined2 *)(*piVar12 + 0xe),0x2cc211cc);
        }
        uVar5 = FUN_0c714708(0x2cc210fc);
        if (uVar5 < 4) {
          return uVar5;
        }
        in_stack_0000000c = 0x2cd9dd40;
        uVar3 = 0x2cc213bc;
      }
    }
code_r0x0c6427d0:
    puStack_4 = &stack0x0000000c;
    uVar5 = FUN_0c130cf8(6,uVar3);
    return uVar5;
  }
code_r0x0c712160:
  in_stack_0000000c = in_stack_00000010;
  puStack_4 = (undefined4 *)in_stack_00000000;
  uVar5 = FUN_0c714708(0x2cc210fc);
  if (3 < uVar5) {
    FUN_0c6427d0(0x2cc21214);
  }
  if (unaff_r4 == (int *)0x0) {
    uVar15 = FUN_0c714708(0x2cc210fc);
    in_stack_0000000c = (undefined4)((ulonglong)uVar15 >> 0x20);
    if ((int)uVar15 == 0) {
      return 0;
    }
    uVar3 = 0x2cc21240;
    goto code_r0x0c6427d0;
  }
  *(undefined1 *)(unaff_r4[2] + 0xc) = 0;
  if ((unaff_r4[10] == 0) || (*(int *)(unaff_r4[10] + 0x24) == 0)) {
    uVar5 = FUN_0c714708(0x2cc210fc);
    if (3 < uVar5) {
      FUN_0c6427d0(0x2cc212f4);
      iVar9 = unaff_r4[10];
      goto joined_r0x0c71225e;
    }
  }
  else {
    uVar5 = FUN_0c714708(0x2cc210fc);
    if (3 < uVar5) {
      FUN_0c6427d0(0x2cc212c0,0xffffffff);
    }
    iVar9 = unaff_r4[10];
    iStack_10 = -1;
    (**(code **)(iVar9 + 0x24))
              (*(undefined2 *)(*(int *)unaff_r4[2] + 0xe),*(undefined1 *)(iVar9 + 8),
               *(undefined4 *)(iVar9 + 0xc),*(undefined4 *)(iVar9 + 0x10));
    *(undefined4 *)(unaff_r4[10] + 0x24) = 0;
  }
  iVar9 = unaff_r4[10];
joined_r0x0c71225e:
  if ((iVar9 == 0) || (*(int *)(iVar9 + 0x28) == 0)) {
    uVar5 = FUN_0c714708(0x2cc210fc);
    if (3 < uVar5) {
      FUN_0c6427d0(0x2cc21370);
    }
  }
  else {
    uVar5 = FUN_0c714708(0x2cc210fc);
    if (3 < uVar5) {
      FUN_0c6427d0(0x2cc2133c,unaff_r4[5],*(undefined4 *)(unaff_r4[10] + 0x1c),0xffffffff);
    }
    iVar9 = unaff_r4[10];
    iStack_10 = unaff_r4[5];
    uStack_c = 0xffffffff;
    (**(code **)(iVar9 + 0x28))
              (*(undefined2 *)(*(int *)unaff_r4[2] + 0xe),*(undefined1 *)(iVar9 + 8),
               *(undefined4 *)(iVar9 + 0xc),*(undefined4 *)(iVar9 + 0x10));
    *(undefined4 *)(unaff_r4[10] + 0x28) = 0;
  }
  if (-1 < *unaff_r4) {
    FUN_0c64290c(*unaff_r4,0);
    *unaff_r4 = -1;
  }
  iVar9 = unaff_r4[10];
  if (iVar9 != 0) {
    if (*(int *)(iVar9 + 0xc) != 0) {
      FUN_0c5f9cf0();
      iVar9 = unaff_r4[10];
    }
    if (*(int *)(iVar9 + 0x14) != 0) {
      FUN_0c5f9cf0();
      iVar9 = unaff_r4[10];
    }
    FUN_0c5f9cf0(iVar9);
    unaff_r4[10] = 0;
  }
  if (unaff_r4[0xb] != 0) {
    FUN_0c5f9cf0();
    unaff_r4[0xb] = 0;
  }
  FUN_0c711e0c();
  *(undefined4 *)(unaff_r4[2] + 0x14) = 0;
  uVar5 = aod_alarm_cb();
  return uVar5;
}


