// FUN_0c7126d8 @ 0xc7126d8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c712274) */
/* WARNING: Removing unreachable block (ram,0x0c7122ca) */
/* WARNING: Removing unreachable block (ram,0x0c71228c) */
/* WARNING: Removing unreachable block (ram,0x0c712292) */
/* WARNING: Removing unreachable block (ram,0x0c71251c) */
/* WARNING: Removing unreachable block (ram,0x0c7124fa) */
/* WARNING: Removing unreachable block (ram,0x0c712502) */
/* WARNING: Removing unreachable block (ram,0x0c7125e2) */
/* WARNING: Removing unreachable block (ram,0x0c71263a) */

uint FUN_0c7126d8(uint param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined1 uVar8;
  int iVar9;
  int *unaff_r4;
  int *piVar10;
  int *piVar11;
  int unaff_r6;
  uint uVar12;
  undefined4 unaff_r7;
  undefined8 uVar13;
  undefined4 uStack_1c;
  int iStack_18;
  short sStack_14;
  int iStack_10;
  undefined4 uStack_c;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  if (param_1 < 0x1001) {
    iVar5 = param_1 + 0x10;
  }
  else {
    iVar5 = 0x1010;
    unaff_r6 = 0x1000 - param_3;
  }
  iVar5 = hidd_receive_report_cb(iVar5);
  unaff_r4[0xb] = iVar5;
  if (iVar5 != 0) {
    *(undefined4 *)(iVar5 + 4) = unaff_r7;
    *(undefined4 *)(unaff_r4[0xb] + 8) = 0;
    *(int **)unaff_r4[0xb] = unaff_r4;
    iVar5 = unaff_r4[0xb];
    switch(*(undefined1 *)(unaff_r4[10] + 8)) {
    case 0:
    case 1:
    case 6:
      *(short *)(iVar5 + 0x10) = (short)unaff_r4[3];
      *(undefined2 *)(iVar5 + 0x12) = *(undefined2 *)((int)unaff_r4 + 0xe);
      iVar5 = unaff_r4[0xb];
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
      *(undefined1 *)(iVar5 + 0x10) = 0;
      uVar6 = *(byte *)(unaff_r4[10] + 8) - 2 & 0xff;
      if ((9 < uVar6) || (cVar1 = *(char *)(uVar6 + 0x2cd9dcc0), cVar1 == '\0'))
      goto code_r0x0c712160;
      *(char *)(iVar5 + 0x11) = cVar1;
      *(short *)(iVar5 + 0x12) = (short)unaff_r4[3];
      *(undefined2 *)(iVar5 + 0x14) = *(undefined2 *)((int)unaff_r4 + 0xe);
      iVar5 = unaff_r4[0xb];
    }
    iVar5 = *(int *)(iVar5 + 4) + iVar5 + 0x10;
    uVar3 = param_8;
    if (*(short *)((int)unaff_r4 + 0xe) == 1) {
      uVar6 = FUN_0c714708(0x2cc210fc);
      if (4 < uVar6) {
        FUN_0c6427d0(0x2cc21624,*(undefined4 *)(unaff_r4[10] + 0x10));
      }
      if (*(int *)(unaff_r4[10] + 0x10) != 0) {
        func_0x0c4c8db0(*(int *)(unaff_r4[0xb] + 8) + iVar5,*(undefined4 *)(unaff_r4[10] + 0xc));
        *(int *)(unaff_r4[0xb] + 8) = *(int *)(unaff_r4[0xb] + 8) + *(int *)(unaff_r4[10] + 0x10);
      }
      uVar6 = FUN_0c714708(0x2cc210fc);
      if (4 < uVar6) {
        FUN_0c6427d0(0x2cc21644,*(undefined4 *)(unaff_r4[10] + 0x18));
      }
      uVar3 = param_8;
      if (*(int *)(unaff_r4[10] + 0x18) != 0) {
        func_0x0c4c8db0(*(int *)(unaff_r4[0xb] + 8) + iVar5,*(undefined4 *)(unaff_r4[10] + 0x14));
        *(int *)(unaff_r4[0xb] + 8) = *(int *)(unaff_r4[0xb] + 8) + *(int *)(unaff_r4[10] + 0x18);
        uVar3 = param_8;
      }
    }
    if (unaff_r6 != 0) {
      param_8 = uVar3;
      uVar6 = FUN_0c714708(0x2cc210fc);
      if (3 < uVar6) {
        FUN_0c6427d0(0x2cc21668,unaff_r6,*unaff_r4);
      }
      puStack_8 = (undefined4 *)*unaff_r4;
      puStack_4 = (undefined4 *)(*(int *)(unaff_r4[0xb] + 8) + iVar5);
      param_8 = param_6;
      FUN_0c645090(&puStack_8,0x10);
      return 0;
    }
    iVar5 = *unaff_r4;
    param_8 = param_7;
    uVar6 = FUN_0c714708(0x2cc210fc);
    if (3 < uVar6) {
      FUN_0c6427d0(0x2cc21430,iVar5);
    }
    iVar5 = FUN_0c711ea8(iVar5);
    if (iVar5 == 0) {
      uVar13 = FUN_0c714708(0x2cc210fc);
      param_8 = (undefined4)((ulonglong)uVar13 >> 0x20);
      if ((int)uVar13 == 0) {
        return 0;
      }
      uVar3 = 0x2cc2145c;
    }
    else {
      piVar11 = *(int **)(iVar5 + 8);
      if (piVar11 == (int *)0x0) {
        uVar13 = FUN_0c714708(0x2cc210fc);
        param_8 = (undefined4)((ulonglong)uVar13 >> 0x20);
        if ((int)uVar13 == 0) {
          return 0;
        }
        uVar3 = 0x2cc21480;
      }
      else {
        uVar6 = FUN_0c714708(0x2cc210fc);
        if (2 < uVar6) {
          FUN_0c6427d0(0x2cc214c4);
        }
        iVar9 = *(int *)(iVar5 + 0x2c);
        if (iVar9 != 0) {
          *(undefined4 *)(iVar9 + 0xc) = 0;
          iVar9 = iVar9 + 0x10 + *(int *)(iVar9 + 4);
          *(undefined4 *)(*(int *)(iVar5 + 0x28) + 0x20) =
               *(undefined4 *)(*(int *)(iVar5 + 0x28) + 0x20);
          uStack_1c = FUN_0c713c2c(iVar9,*(undefined4 *)(*(int *)(iVar5 + 0x2c) + 8),
                                   *(undefined4 *)(iVar5 + 0x1c));
          *(uint *)(iVar5 + 0x1c) = uStack_1c;
          if ((*(short *)(iVar5 + 0xe) == *(short *)(iVar5 + 0xc)) &&
             (*(char *)(iVar5 + 0x24) == '\0')) {
            uStack_1c = ~uStack_1c;
            func_0x0c4c8db0(*(int *)(*(int *)(iVar5 + 0x2c) + 8) + iVar9,&uStack_1c,4);
            *(int *)(*(int *)(iVar5 + 0x2c) + 8) = *(int *)(*(int *)(iVar5 + 0x2c) + 8) + 4;
          }
          uVar6 = (uint)*(byte *)(*(int *)(iVar5 + 0x28) + 8);
          if (uVar6 < 7) {
            uVar8 = *(undefined1 *)(uVar6 + 0x2cd9dcb8);
          }
          else {
            uVar8 = 2;
          }
          uStack_1c = (uint)CONCAT11(2,uVar8);
          iVar9 = *(int *)(iVar5 + 0x2c);
          iStack_18 = iVar9 + 0x10;
          puStack_8 = (undefined4 *)&UNK_0c7d29d9;
          sStack_14 = (short)*(undefined4 *)(iVar9 + 4) + (short)*(undefined4 *)(iVar9 + 8);
          puStack_4 = (undefined4 *)iVar5;
          uVar6 = FUN_0c71719c(*piVar11);
          return uVar6;
        }
        iVar9 = FUN_0c714708(0x2cc210fc);
        if (iVar9 != 0) {
          FUN_0c6427d0(0x2cc21514);
        }
        FUN_0c712160(iVar5,0xffffffff);
        *(undefined1 *)(piVar11 + 3) = 0;
        param_8 = uVar3;
        if (piVar11 != (int *)0x0) {
          FUN_0c642828(piVar11[1]);
          piVar10 = (int *)((int *)piVar11[4])[1];
          if ((int *)piVar11[4] != piVar10) {
            iVar5 = *piVar10;
            *(int *)piVar10[1] = iVar5;
            *(int *)(iVar5 + 4) = piVar10[1];
            *piVar10 = 0;
            piVar10[1] = 0;
            FUN_0c642850(piVar11[1]);
            switch((char)piVar10[2]) {
            case '\0':
            case '\x01':
            case '\x06':
              uVar6 = 0xffc;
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
              uVar6 = 0xffa;
              uVar7 = 0x3b0;
              break;
            default:
              uVar6 = 0x1000;
              uVar7 = 0x3b6;
            }
            if ((*piVar11 != 0) && (*(char *)(*piVar11 + 0x12) != '\0')) {
              uVar6 = uVar7;
            }
            uVar7 = piVar10[7] + piVar10[4] + 4 + piVar10[6];
            uVar12 = uVar7 / uVar6;
            if (uVar7 != uVar6 * uVar12) {
              uVar12 = uVar12 + 1;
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
            puVar4[2] = piVar11;
            puVar4[10] = piVar10;
            *(short *)(puVar4 + 3) = (short)uVar12;
            puRam20138ff4 = puVar4;
            uVar3 = FUN_0c64288c();
            puVar4[8] = uVar3;
            uVar6 = FUN_0c714708(0x2cc210fc);
            if (3 < uVar6) {
              puStack_8 = puVar4;
              FUN_0c6427d0(0x2cc213f0,0x2cd9dd40,piVar10[7],uVar12);
            }
            if (puVar4[10] != 0) {
              FUN_0c7120bc();
            }
            uVar3 = FUN_0c711d4c();
            *puVar4 = 0xffffffff;
            puVar4[1] = uVar3;
            FUN_0c711d70(puVar4);
            piVar11[5] = (int)puVar4;
            *(undefined1 *)(piVar11 + 3) = 1;
            puStack_8 = (undefined4 *)&UNK_0c7d2b95;
            uVar6 = FUN_0c6428c0((char)piVar10[2],piVar10[3],piVar10[4],puVar4[1]);
            return uVar6;
          }
          FUN_0c642850(piVar11[1]);
          FUN_0c71948c(*(undefined2 *)(*piVar11 + 0xe),0x2cc211cc);
        }
        uVar6 = FUN_0c714708(0x2cc210fc);
        if (uVar6 < 4) {
          return uVar6;
        }
        param_8 = 0x2cd9dd40;
        uVar3 = 0x2cc213bc;
      }
    }
code_r0x0c6427d0:
    puStack_4 = &param_8;
    uVar6 = FUN_0c130cf8(6,uVar3);
    return uVar6;
  }
code_r0x0c712160:
  param_8 = param_9;
  puStack_4 = (undefined4 *)param_5;
  uVar6 = FUN_0c714708(0x2cc210fc);
  if (3 < uVar6) {
    FUN_0c6427d0(0x2cc21214);
  }
  if (unaff_r4 == (int *)0x0) {
    uVar13 = FUN_0c714708(0x2cc210fc);
    param_8 = (undefined4)((ulonglong)uVar13 >> 0x20);
    if ((int)uVar13 == 0) {
      return 0;
    }
    uVar3 = 0x2cc21240;
    goto code_r0x0c6427d0;
  }
  *(undefined1 *)(unaff_r4[2] + 0xc) = 0;
  if ((unaff_r4[10] == 0) || (*(int *)(unaff_r4[10] + 0x24) == 0)) {
    uVar6 = FUN_0c714708(0x2cc210fc);
    if (3 < uVar6) {
      FUN_0c6427d0(0x2cc212f4);
      iVar5 = unaff_r4[10];
      goto joined_r0x0c71225e;
    }
  }
  else {
    uVar6 = FUN_0c714708(0x2cc210fc);
    if (3 < uVar6) {
      FUN_0c6427d0(0x2cc212c0,0xffffffff);
    }
    iVar5 = unaff_r4[10];
    iStack_10 = -1;
    (**(code **)(iVar5 + 0x24))
              (*(undefined2 *)(*(int *)unaff_r4[2] + 0xe),*(undefined1 *)(iVar5 + 8),
               *(undefined4 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 0x10));
    *(undefined4 *)(unaff_r4[10] + 0x24) = 0;
  }
  iVar5 = unaff_r4[10];
joined_r0x0c71225e:
  if ((iVar5 == 0) || (*(int *)(iVar5 + 0x28) == 0)) {
    uVar6 = FUN_0c714708(0x2cc210fc);
    if (3 < uVar6) {
      FUN_0c6427d0(0x2cc21370);
    }
  }
  else {
    uVar6 = FUN_0c714708(0x2cc210fc);
    if (3 < uVar6) {
      FUN_0c6427d0(0x2cc2133c,unaff_r4[5],*(undefined4 *)(unaff_r4[10] + 0x1c),0xffffffff);
    }
    iVar5 = unaff_r4[10];
    iStack_10 = unaff_r4[5];
    uStack_c = 0xffffffff;
    (**(code **)(iVar5 + 0x28))
              (*(undefined2 *)(*(int *)unaff_r4[2] + 0xe),*(undefined1 *)(iVar5 + 8),
               *(undefined4 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 0x10));
    *(undefined4 *)(unaff_r4[10] + 0x28) = 0;
  }
  if (-1 < *unaff_r4) {
    FUN_0c64290c(*unaff_r4,0);
    *unaff_r4 = -1;
  }
  iVar5 = unaff_r4[10];
  if (iVar5 != 0) {
    if (*(int *)(iVar5 + 0xc) != 0) {
      FUN_0c5f9cf0();
      iVar5 = unaff_r4[10];
    }
    if (*(int *)(iVar5 + 0x14) != 0) {
      FUN_0c5f9cf0();
      iVar5 = unaff_r4[10];
    }
    FUN_0c5f9cf0(iVar5);
    unaff_r4[10] = 0;
  }
  if (unaff_r4[0xb] != 0) {
    FUN_0c5f9cf0();
    unaff_r4[0xb] = 0;
  }
  FUN_0c711e0c();
  *(undefined4 *)(unaff_r4[2] + 0x14) = 0;
  uVar6 = aod_alarm_cb();
  return uVar6;
}


