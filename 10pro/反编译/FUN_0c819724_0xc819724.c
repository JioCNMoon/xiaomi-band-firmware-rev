// FUN_0c819724 @ 0xc819724  (thumb)

int FUN_0c819724(undefined4 param_1,undefined4 param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  int *piVar9;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  uint *unaff_r10;
  
code_r0x0c819724:
  uVar7 = 0;
  uVar2 = unaff_r10[3];
  do {
    while (((int)(uint)*(ushort *)(uVar2 + uVar7 * 8) >> 0xc != 5 ||
           (piVar5 = *(int **)(uVar2 + uVar7 * 8 + 4), piVar5 == (int *)0x0))) {
      uVar7 = uVar7 + 1;
      if (param_3 <= (uVar7 & 0xffff)) goto LAB_0c81976e;
    }
    if (*piVar5 == 0) goto LAB_0c819856;
    iVar3 = *piVar5 + -1;
    *piVar5 = iVar3;
    if (iVar3 < 1) {
      aod_alarm_cb(piVar5);
    }
    param_3 = (uint)*(ushort *)((int)unaff_r10 + 0x12);
    uVar7 = uVar7 + 1;
    uVar2 = unaff_r10[3];
  } while ((uVar7 & 0xffff) < param_3);
LAB_0c81976e:
  aod_alarm_cb();
  if ((int)((uint)(byte)*unaff_r10 << 0x1f) < 0) goto LAB_0c8197a8;
LAB_0c81977a:
  FUN_0c688864(unaff_r9,0x20);
  unaff_r9 = unaff_r8;
  do {
    if (unaff_r9 == (int *)0x0) {
LAB_0c8197c6:
      iVar3 = *(int *)(unaff_r6 + 0x58);
      *(undefined4 *)(unaff_r6 + 0x58) = 0;
      if (iVar3 != 0) {
        FUN_0c688864(iVar3,*(int *)(unaff_r6 + 0x5c) << 2);
      }
      unaff_r9 = *(int **)(unaff_r6 + 0x44);
      while (unaff_r9 != (int *)0x0) {
        unaff_r8 = (int *)*unaff_r9;
        uVar2 = (uint)*(ushort *)((int)unaff_r9 + 0x1a);
        if (uVar2 == 0) {
          iVar3 = unaff_r9[5];
        }
        else {
          uVar7 = 0;
          iVar3 = unaff_r9[5];
          do {
            while (((int)(uint)*(ushort *)(iVar3 + uVar7 * 8) >> 0xc != 5 ||
                   (piVar5 = *(int **)(iVar3 + uVar7 * 8 + 4), piVar5 == (int *)0x0))) {
              uVar7 = uVar7 + 1;
              if (uVar2 <= (uVar7 & 0xffff)) goto LAB_0c819834;
            }
            if (*piVar5 == 0) goto LAB_0c819856;
            iVar3 = *piVar5 + -1;
            *piVar5 = iVar3;
            if (iVar3 < 1) {
              aod_alarm_cb(piVar5);
            }
            uVar2 = (uint)*(ushort *)((int)unaff_r9 + 0x1a);
            uVar7 = uVar7 + 1;
            iVar3 = unaff_r9[5];
          } while ((uVar7 & 0xffff) < uVar2);
        }
LAB_0c819834:
        aod_alarm_cb(iVar3);
        if ((int)((uint)(byte)unaff_r9[2] << 0x1f) < 0) {
          FUN_0c688864(unaff_r9[4],unaff_r9[2] & 0xfffffffe);
          FUN_0c688864(unaff_r9,0x20);
          unaff_r9 = unaff_r8;
        }
        else {
          FUN_0c688864(unaff_r9,0x20);
          unaff_r9 = unaff_r8;
        }
      }
      iVar3 = *(int *)(unaff_r6 + 0x3c);
      *(undefined4 *)(unaff_r6 + 0x3c) = 0;
      if (iVar3 != 0) {
        FUN_0c688864(iVar3,*(int *)(unaff_r6 + 0x40) << 2);
      }
      unaff_r9 = *(int **)(unaff_r6 + 0x28);
      while (unaff_r9 != (int *)0x0) {
        unaff_r8 = (int *)*unaff_r9;
        uVar2 = (uint)*(ushort *)((int)unaff_r9 + 0x1a);
        if (uVar2 == 0) {
          iVar3 = unaff_r9[5];
        }
        else {
          uVar7 = 0;
          iVar3 = unaff_r9[5];
          do {
            while (((int)(uint)*(ushort *)(iVar3 + uVar7 * 8) >> 0xc != 5 ||
                   (piVar5 = *(int **)(iVar3 + uVar7 * 8 + 4), piVar5 == (int *)0x0))) {
              uVar7 = uVar7 + 1;
              if (uVar2 <= (uVar7 & 0xffff)) goto LAB_0c819bc0;
            }
            if (*piVar5 == 0) goto LAB_0c819856;
            iVar3 = *piVar5 + -1;
            *piVar5 = iVar3;
            if (iVar3 < 1) {
              aod_alarm_cb(piVar5);
            }
            uVar2 = (uint)*(ushort *)((int)unaff_r9 + 0x1a);
            uVar7 = uVar7 + 1;
            iVar3 = unaff_r9[5];
          } while ((uVar7 & 0xffff) < uVar2);
        }
LAB_0c819bc0:
        aod_alarm_cb(iVar3);
        if ((int)((uint)(byte)unaff_r9[2] << 0x1f) < 0) {
          FUN_0c688864(unaff_r9[4],unaff_r9[2] & 0xfffffffe);
          FUN_0c688864(unaff_r9,0x20);
          unaff_r9 = unaff_r8;
        }
        else {
          FUN_0c688864(unaff_r9,0x20);
          unaff_r9 = unaff_r8;
        }
      }
      iVar3 = *(int *)(unaff_r6 + 0x20);
      *(undefined4 *)(unaff_r6 + 0x20) = 0;
      if (iVar3 != 0) {
        FUN_0c688864(iVar3,*(int *)(unaff_r6 + 0x24) << 2);
      }
      unaff_r9 = *(int **)(unaff_r6 + 0xc);
      while (unaff_r9 != (int *)0x0) {
        unaff_r8 = (int *)*unaff_r9;
        uVar2 = (uint)*(ushort *)((int)unaff_r9 + 0x1a);
        if (uVar2 == 0) {
          iVar3 = unaff_r9[5];
        }
        else {
          uVar7 = 0;
          iVar3 = unaff_r9[5];
          do {
            if (((int)(uint)*(ushort *)(iVar3 + uVar7 * 8) >> 0xc == 5) &&
               (piVar5 = *(int **)(iVar3 + uVar7 * 8 + 4), piVar5 != (int *)0x0)) {
              if (*piVar5 == 0) goto LAB_0c819856;
              iVar3 = *piVar5 + -1;
              *piVar5 = iVar3;
              if (iVar3 < 1) {
                aod_alarm_cb(piVar5);
              }
              uVar2 = (uint)*(ushort *)((int)unaff_r9 + 0x1a);
              iVar3 = unaff_r9[5];
            }
            uVar7 = uVar7 + 1;
          } while ((uVar7 & 0xffff) < uVar2);
        }
        aod_alarm_cb(iVar3);
        if ((int)((uint)(byte)unaff_r9[2] << 0x1f) < 0) {
          FUN_0c688864(unaff_r9[4],unaff_r9[2] & 0xfffffffe);
          FUN_0c688864(unaff_r9,0x20);
          unaff_r9 = unaff_r8;
        }
        else {
          FUN_0c688864(unaff_r9,0x20);
          unaff_r9 = unaff_r8;
        }
      }
      iVar3 = *(int *)(unaff_r6 + 4);
      *(undefined4 *)(unaff_r6 + 4) = 0;
      if (iVar3 != 0) {
        FUN_0c688864(iVar3,*(int *)(unaff_r6 + 8) << 2);
      }
      FUN_0c688864();
      *(undefined4 *)(unaff_r5 + 0x78) = 0;
      if ((int)((uint)*(byte *)(unaff_r5 + 0x1c8) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r5 + 0x1d0),*(uint *)(unaff_r5 + 0x1c8) & 0xfffffffe);
      }
      FUN_0c14b6dc(unaff_r5 + 0x124);
      iVar3 = *(int *)(unaff_r5 + 0x110);
      *(undefined4 *)(unaff_r5 + 0x110) = 0;
      if (iVar3 != 0) {
        FUN_0c81ddd8(iVar3);
        FUN_0c688864(iVar3,0x10);
      }
      iVar3 = *(int *)(unaff_r5 + 0x10c);
      *(undefined4 *)(unaff_r5 + 0x10c) = 0;
      if (iVar3 != 0) {
        FUN_0c859ce8(iVar3);
        FUN_0c688864(iVar3,0x28);
      }
      piVar5 = *(int **)(unaff_r5 + 0x108);
      *(undefined4 *)(unaff_r5 + 0x108) = 0;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))();
      }
      piVar5 = *(int **)(unaff_r5 + 0x104);
      *(undefined4 *)(unaff_r5 + 0x104) = 0;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))();
      }
      iVar3 = *(int *)(unaff_r5 + 0x100);
      *(undefined4 *)(unaff_r5 + 0x100) = 0;
      if (iVar3 != 0) {
        FUN_0c837720(iVar3);
        FUN_0c688864(iVar3,0x10);
      }
      piVar5 = *(int **)(unaff_r5 + 0xfc);
      if ((piVar5 != (int *)0x0) && (iVar3 = piVar5[1], piVar5[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)(*piVar5 + 8))(piVar5);
        FUN_0c15ca60(piVar5);
      }
      FUN_0c15cc2c(unaff_r5 + 0xdc);
      iVar3 = *(int *)(unaff_r5 + 0xcc);
      if (iVar3 != 0) {
        *(int *)(unaff_r5 + 0xd0) = iVar3;
        FUN_0c688864(iVar3,*(int *)(unaff_r5 + 0xd4) - iVar3);
      }
      iVar3 = *(int *)(unaff_r5 + 0xc0);
      if (iVar3 != 0) {
        *(int *)(unaff_r5 + 0xc4) = iVar3;
        FUN_0c688864(iVar3,*(int *)(unaff_r5 + 200) - iVar3);
      }
      piVar5 = *(int **)(unaff_r5 + 0xb4);
      if (piVar5 != (int *)0x0) {
        piVar9 = *(int **)(unaff_r5 + 0xb8);
        if (piVar5 != piVar9) {
          do {
            piVar4 = (int *)piVar9[-2];
            piVar9 = piVar9 + -6;
            if (piVar9 == piVar4) {
              (**(code **)(*piVar9 + 0x10))(piVar9);
            }
            else if (piVar4 != (int *)0x0) {
              (**(code **)(*piVar4 + 0x14))();
            }
          } while (piVar5 != piVar9);
          piVar9 = *(int **)(unaff_r5 + 0xb4);
        }
        *(int **)(unaff_r5 + 0xb8) = piVar5;
        FUN_0c688864(piVar9,*(int *)(unaff_r5 + 0xbc) - (int)piVar9);
      }
      FUN_0c80930c(unaff_r5 + 0x88);
      piVar5 = *(int **)(unaff_r5 + 0x84);
      if ((piVar5 != (int *)0x0) && (iVar3 = piVar5[1], piVar5[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)(*piVar5 + 8))(piVar5);
        FUN_0c15ca60(piVar5);
      }
      if ((int)((uint)*(byte *)(unaff_r5 + 0x4c) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r5 + 0x54),*(uint *)(unaff_r5 + 0x4c) & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(unaff_r5 + 0x40) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r5 + 0x48),*(uint *)(unaff_r5 + 0x40) & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(unaff_r5 + 0x34) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r5 + 0x3c),*(uint *)(unaff_r5 + 0x34) & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(unaff_r5 + 0x24) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r5 + 0x2c),*(uint *)(unaff_r5 + 0x24) & 0xfffffffe);
      }
      *(undefined4 *)(unaff_r5 + 0x18) = 0x2cda6a18;
      if ((*(int **)(unaff_r5 + 0x20) != (int *)0x0) &&
         (iVar3 = *(int *)(unaff_r5 + 0x1c), iVar3 != 0)) {
        **(int **)(unaff_r5 + 0x20) = iVar3;
        *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(unaff_r5 + 0x20);
      }
      piVar5 = *(int **)(unaff_r5 + 0x14);
      piVar9 = (int *)piVar5[1];
      if ((int *)(unaff_r5 + 0x10) == piVar5) {
        *(undefined4 *)(unaff_r5 + 0xc) = 0x2cda6a18;
      }
      else {
        do {
          iVar3 = *piVar5;
          *piVar9 = iVar3;
          *(int *)(iVar3 + 4) = piVar5[1];
          *piVar5 = 0;
          piVar5[1] = 0;
          if (*(code **)(piVar5[-1] + 0xc) == (code *)&UNK_0c89d0d9) {
            piVar4 = (int *)piVar9[1];
          }
          else {
            (**(code **)(piVar5[-1] + 0xc))(piVar5 + -1,unaff_r5 + 0xc);
            piVar4 = (int *)piVar9[1];
          }
          bVar1 = piVar9 != (int *)(unaff_r5 + 0x10);
          piVar5 = piVar9;
          piVar9 = piVar4;
        } while (bVar1);
        piVar5 = *(int **)(unaff_r5 + 0x14);
        *(undefined4 *)(unaff_r5 + 0xc) = 0x2cda6a18;
        if (piVar5 == (int *)0x0) goto LAB_0c819a9a;
      }
      iVar3 = *(int *)(unaff_r5 + 0x10);
      if (iVar3 != 0) {
        *piVar5 = iVar3;
        *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(unaff_r5 + 0x14);
      }
LAB_0c819a9a:
      FUN_0c81d2b8(unaff_r5 + 4);
      return unaff_r5;
    }
    unaff_r10 = (uint *)(unaff_r9 + 2);
    unaff_r8 = (int *)*unaff_r9;
    param_3 = (uint)*(ushort *)((int)unaff_r9 + 0x1a);
    if (param_3 != 0) goto code_r0x0c819724;
LAB_0c819798:
    aod_alarm_cb(unaff_r10[3]);
    if (-1 < (int)((uint)(byte)*unaff_r10 << 0x1f)) goto LAB_0c81977a;
LAB_0c8197a8:
    FUN_0c688864(unaff_r10[2],*unaff_r10 & 0xfffffffe);
    FUN_0c688864(unaff_r9,0x20);
    unaff_r9 = unaff_r8;
  } while( true );
LAB_0c819856:
  unaff_r5 = 0x2cc98148;
  puVar8 = (uint *)0x2cc9c53c;
  FUN_0c85475c(3,0x2cc960e0,0x2cc967bc,0x60);
  piVar5 = (int *)FUN_0c124180(0x2cc9c574,0x60,0);
LAB_0c81987c:
  iVar3 = *piVar5;
  *(int **)(unaff_r7 + 4) = piVar5;
  (**(code **)(iVar3 + 8))();
  FUN_0c15ca60(*(undefined4 *)(unaff_r7 + 4));
  piVar9 = unaff_r8;
LAB_0c8195f6:
  unaff_r8 = unaff_r9;
  if ((int)((uint)(byte)*puVar8 << 0x1f) < 0) {
    FUN_0c688864(puVar8[2],*puVar8 & 0xfffffffe);
    FUN_0c688864(piVar9,0x1c);
  }
  else {
    FUN_0c688864(piVar9,0x1c);
  }
  if (unaff_r8 != (int *)0x0) goto LAB_0c8195d4;
  iVar3 = *(int *)(unaff_r6 + 0xa8);
  *(undefined4 *)(unaff_r6 + 0xa8) = 0;
  if (iVar3 != 0) {
    FUN_0c688864(iVar3,*(int *)(unaff_r6 + 0xac) << 2);
  }
  FUN_0c842a50(unaff_r6 + 0x8c);
  unaff_r9 = *(int **)(unaff_r6 + 0x7c);
  if (unaff_r9 == (int *)0x0) goto LAB_0c8196fc;
  puVar8 = (uint *)(unaff_r9 + 2);
  unaff_r8 = (int *)*unaff_r9;
  uVar2 = (uint)*(ushort *)((int)unaff_r9 + 0x1a);
  if (uVar2 == 0) goto LAB_0c8196ce;
LAB_0c81965e:
  uVar6 = 0;
  uVar7 = puVar8[3];
  do {
    while (((int)(uint)*(ushort *)(uVar7 + uVar6 * 8) >> 0xc != 5 ||
           (piVar5 = *(int **)(uVar7 + uVar6 * 8 + 4), piVar5 == (int *)0x0))) {
      uVar6 = uVar6 + 1;
      if (uVar2 <= (uVar6 & 0xffff)) goto LAB_0c8196a4;
    }
    if (*piVar5 == 0) goto LAB_0c819856;
    iVar3 = *piVar5 + -1;
    *piVar5 = iVar3;
    if (iVar3 < 1) {
      aod_alarm_cb(piVar5);
    }
    uVar2 = (uint)*(ushort *)((int)puVar8 + 0x12);
    uVar6 = uVar6 + 1;
    uVar7 = puVar8[3];
  } while ((uVar6 & 0xffff) < uVar2);
LAB_0c8196a4:
  aod_alarm_cb();
  if ((int)((uint)(byte)*puVar8 << 0x1f) < 0) goto LAB_0c8196de;
  while (FUN_0c688864(unaff_r9,0x20), unaff_r9 = unaff_r8, unaff_r8 != (int *)0x0) {
    while( true ) {
      puVar8 = (uint *)(unaff_r9 + 2);
      unaff_r8 = (int *)*unaff_r9;
      uVar2 = (uint)*(ushort *)((int)unaff_r9 + 0x1a);
      if (uVar2 != 0) goto LAB_0c81965e;
LAB_0c8196ce:
      aod_alarm_cb(puVar8[3]);
      if (-1 < (int)((uint)(byte)*puVar8 << 0x1f)) break;
LAB_0c8196de:
      FUN_0c688864(puVar8[2],*puVar8 & 0xfffffffe);
      FUN_0c688864(unaff_r9,0x20);
      unaff_r9 = unaff_r8;
      if (unaff_r8 == (int *)0x0) goto LAB_0c8196fc;
    }
  }
LAB_0c8196fc:
  iVar3 = *(int *)(unaff_r6 + 0x74);
  *(undefined4 *)(unaff_r6 + 0x74) = 0;
  if (iVar3 != 0) {
    FUN_0c688864(iVar3,*(int *)(unaff_r6 + 0x78) << 2);
  }
  unaff_r9 = *(int **)(unaff_r6 + 0x60);
  if (unaff_r9 != (int *)0x0) goto code_r0x0c819716;
  goto LAB_0c8197c6;
LAB_0c8195d4:
  puVar8 = (uint *)(unaff_r8 + 2);
  unaff_r9 = (int *)*unaff_r8;
  piVar5 = (int *)unaff_r8[6];
  piVar9 = unaff_r8;
  if ((piVar5 == (int *)0x0) || (iVar3 = piVar5[1], piVar5[1] = iVar3 + -1, iVar3 != 0))
  goto LAB_0c8195f6;
  goto LAB_0c81987c;
code_r0x0c819716:
  unaff_r10 = (uint *)(unaff_r9 + 2);
  unaff_r8 = (int *)*unaff_r9;
  param_3 = (uint)*(ushort *)((int)unaff_r9 + 0x1a);
  if (param_3 == 0) goto LAB_0c819798;
  goto code_r0x0c819724;
}


