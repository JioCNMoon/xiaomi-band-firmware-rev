// FUN_0c81958c @ 0xc81958c  (thumb)

int FUN_0c81958c(undefined4 param_1,int param_2)

{
  byte bVar1;
  bool bVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int *piVar9;
  int *piVar10;
  
  FUN_0c688864(param_1,param_2 << 2);
  FUN_0c688864();
  iVar6 = *(int *)(unaff_r6 + 0xec);
  *(undefined4 *)(unaff_r6 + 0xec) = 0;
  if (iVar6 != 0) {
    if ((int)((uint)*(byte *)(iVar6 + 4) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(iVar6 + 0xc),*(uint *)(iVar6 + 4) & 0xfffffffe);
    }
    FUN_0c688864(iVar6,0x10);
  }
  if ((int)((uint)*(byte *)(unaff_r6 + 0xcc) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r6 + 0xd4),*(uint *)(unaff_r6 + 0xcc) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r6 + 0xc0);
  }
  else {
    bVar1 = *(byte *)(unaff_r6 + 0xc0);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r6 + 200),*(uint *)(unaff_r6 + 0xc0) & 0xfffffffe);
    piVar9 = *(int **)(unaff_r6 + 0xb0);
  }
  else {
    piVar9 = *(int **)(unaff_r6 + 0xb0);
  }
joined_r0x0c819ada:
  if (piVar9 == (int *)0x0) {
    iVar6 = *(int *)(unaff_r6 + 0xa8);
    *(undefined4 *)(unaff_r6 + 0xa8) = 0;
    if (iVar6 != 0) {
      FUN_0c688864(iVar6,*(int *)(unaff_r6 + 0xac) << 2);
    }
    FUN_0c842a50(unaff_r6 + 0x8c);
    piVar10 = *(int **)(unaff_r6 + 0x7c);
    if (piVar10 != (int *)0x0) {
      puVar8 = (uint *)(piVar10 + 2);
      piVar9 = (int *)*piVar10;
      uVar5 = (uint)*(ushort *)((int)piVar10 + 0x1a);
      if (uVar5 == 0) goto LAB_0c8196ce;
LAB_0c81965e:
      uVar7 = 0;
      uVar4 = puVar8[3];
      do {
        while (((int)(uint)*(ushort *)(uVar4 + uVar7 * 8) >> 0xc == 5 &&
               (piVar3 = *(int **)(uVar4 + uVar7 * 8 + 4), piVar3 != (int *)0x0))) {
          if (*piVar3 == 0) goto LAB_0c819856;
          iVar6 = *piVar3 + -1;
          *piVar3 = iVar6;
          if (iVar6 < 1) {
            aod_alarm_cb(piVar3);
          }
          uVar5 = (uint)*(ushort *)((int)puVar8 + 0x12);
          uVar7 = uVar7 + 1;
          uVar4 = puVar8[3];
          if (uVar5 <= (uVar7 & 0xffff)) goto LAB_0c8196a4;
        }
        uVar7 = uVar7 + 1;
      } while ((uVar7 & 0xffff) < uVar5);
LAB_0c8196a4:
      aod_alarm_cb();
      if ((int)((uint)(byte)*puVar8 << 0x1f) < 0) goto LAB_0c8196de;
      while (FUN_0c688864(piVar10,0x20), piVar10 = piVar9, piVar9 != (int *)0x0) {
        while( true ) {
          puVar8 = (uint *)(piVar10 + 2);
          piVar9 = (int *)*piVar10;
          uVar5 = (uint)*(ushort *)((int)piVar10 + 0x1a);
          if (uVar5 != 0) goto LAB_0c81965e;
LAB_0c8196ce:
          aod_alarm_cb(puVar8[3]);
          if (-1 < (int)((uint)(byte)*puVar8 << 0x1f)) break;
LAB_0c8196de:
          FUN_0c688864(puVar8[2],*puVar8 & 0xfffffffe);
          FUN_0c688864(piVar10,0x20);
          piVar10 = piVar9;
          if (piVar9 == (int *)0x0) goto LAB_0c8196fc;
        }
      }
    }
LAB_0c8196fc:
    iVar6 = *(int *)(unaff_r6 + 0x74);
    *(undefined4 *)(unaff_r6 + 0x74) = 0;
    if (iVar6 != 0) {
      FUN_0c688864(iVar6,*(int *)(unaff_r6 + 0x78) << 2);
    }
    piVar10 = *(int **)(unaff_r6 + 0x60);
    if (piVar10 != (int *)0x0) {
      puVar8 = (uint *)(piVar10 + 2);
      piVar9 = (int *)*piVar10;
      uVar5 = (uint)*(ushort *)((int)piVar10 + 0x1a);
      if (uVar5 == 0) goto LAB_0c819798;
FUN_0c819724:
      uVar7 = 0;
      uVar4 = puVar8[3];
      do {
        while (((int)(uint)*(ushort *)(uVar4 + uVar7 * 8) >> 0xc == 5 &&
               (piVar3 = *(int **)(uVar4 + uVar7 * 8 + 4), piVar3 != (int *)0x0))) {
          if (*piVar3 == 0) goto LAB_0c819856;
          iVar6 = *piVar3 + -1;
          *piVar3 = iVar6;
          if (iVar6 < 1) {
            aod_alarm_cb(piVar3);
          }
          uVar5 = (uint)*(ushort *)((int)puVar8 + 0x12);
          uVar7 = uVar7 + 1;
          uVar4 = puVar8[3];
          if (uVar5 <= (uVar7 & 0xffff)) goto LAB_0c81976e;
        }
        uVar7 = uVar7 + 1;
      } while ((uVar7 & 0xffff) < uVar5);
LAB_0c81976e:
      aod_alarm_cb();
      if ((int)((uint)(byte)*puVar8 << 0x1f) < 0) goto LAB_0c8197a8;
      while (FUN_0c688864(piVar10,0x20), piVar10 = piVar9, piVar9 != (int *)0x0) {
        while( true ) {
          puVar8 = (uint *)(piVar10 + 2);
          piVar9 = (int *)*piVar10;
          uVar5 = (uint)*(ushort *)((int)piVar10 + 0x1a);
          if (uVar5 != 0) goto FUN_0c819724;
LAB_0c819798:
          aod_alarm_cb(puVar8[3]);
          if (-1 < (int)((uint)(byte)*puVar8 << 0x1f)) break;
LAB_0c8197a8:
          FUN_0c688864(puVar8[2],*puVar8 & 0xfffffffe);
          FUN_0c688864(piVar10,0x20);
          piVar10 = piVar9;
          if (piVar9 == (int *)0x0) goto LAB_0c8197c6;
        }
      }
    }
LAB_0c8197c6:
    iVar6 = *(int *)(unaff_r6 + 0x58);
    *(undefined4 *)(unaff_r6 + 0x58) = 0;
    if (iVar6 != 0) {
      FUN_0c688864(iVar6,*(int *)(unaff_r6 + 0x5c) << 2);
    }
    piVar10 = *(int **)(unaff_r6 + 0x44);
    while (piVar10 != (int *)0x0) {
      piVar9 = (int *)*piVar10;
      uVar5 = (uint)*(ushort *)((int)piVar10 + 0x1a);
      if (uVar5 == 0) {
        iVar6 = piVar10[5];
      }
      else {
        uVar4 = 0;
        iVar6 = piVar10[5];
        do {
          while (((int)(uint)*(ushort *)(iVar6 + uVar4 * 8) >> 0xc == 5 &&
                 (piVar3 = *(int **)(iVar6 + uVar4 * 8 + 4), piVar3 != (int *)0x0))) {
            if (*piVar3 == 0) goto LAB_0c819856;
            iVar6 = *piVar3 + -1;
            *piVar3 = iVar6;
            if (iVar6 < 1) {
              aod_alarm_cb(piVar3);
            }
            uVar5 = (uint)*(ushort *)((int)piVar10 + 0x1a);
            uVar4 = uVar4 + 1;
            iVar6 = piVar10[5];
            if (uVar5 <= (uVar4 & 0xffff)) goto LAB_0c819834;
          }
          uVar4 = uVar4 + 1;
        } while ((uVar4 & 0xffff) < uVar5);
      }
LAB_0c819834:
      aod_alarm_cb(iVar6);
      if ((int)((uint)(byte)piVar10[2] << 0x1f) < 0) {
        FUN_0c688864(piVar10[4],piVar10[2] & 0xfffffffe);
        FUN_0c688864(piVar10,0x20);
        piVar10 = piVar9;
      }
      else {
        FUN_0c688864(piVar10,0x20);
        piVar10 = piVar9;
      }
    }
    iVar6 = *(int *)(unaff_r6 + 0x3c);
    *(undefined4 *)(unaff_r6 + 0x3c) = 0;
    if (iVar6 != 0) {
      FUN_0c688864(iVar6,*(int *)(unaff_r6 + 0x40) << 2);
    }
    piVar10 = *(int **)(unaff_r6 + 0x28);
    while (piVar10 != (int *)0x0) {
      piVar9 = (int *)*piVar10;
      uVar5 = (uint)*(ushort *)((int)piVar10 + 0x1a);
      if (uVar5 == 0) {
        iVar6 = piVar10[5];
      }
      else {
        uVar4 = 0;
        iVar6 = piVar10[5];
        do {
          while (((int)(uint)*(ushort *)(iVar6 + uVar4 * 8) >> 0xc == 5 &&
                 (piVar3 = *(int **)(iVar6 + uVar4 * 8 + 4), piVar3 != (int *)0x0))) {
            if (*piVar3 == 0) goto LAB_0c819856;
            iVar6 = *piVar3 + -1;
            *piVar3 = iVar6;
            if (iVar6 < 1) {
              aod_alarm_cb(piVar3);
            }
            uVar5 = (uint)*(ushort *)((int)piVar10 + 0x1a);
            uVar4 = uVar4 + 1;
            iVar6 = piVar10[5];
            if (uVar5 <= (uVar4 & 0xffff)) goto LAB_0c819bc0;
          }
          uVar4 = uVar4 + 1;
        } while ((uVar4 & 0xffff) < uVar5);
      }
LAB_0c819bc0:
      aod_alarm_cb(iVar6);
      if ((int)((uint)(byte)piVar10[2] << 0x1f) < 0) {
        FUN_0c688864(piVar10[4],piVar10[2] & 0xfffffffe);
        FUN_0c688864(piVar10,0x20);
        piVar10 = piVar9;
      }
      else {
        FUN_0c688864(piVar10,0x20);
        piVar10 = piVar9;
      }
    }
    iVar6 = *(int *)(unaff_r6 + 0x20);
    *(undefined4 *)(unaff_r6 + 0x20) = 0;
    if (iVar6 != 0) {
      FUN_0c688864(iVar6,*(int *)(unaff_r6 + 0x24) << 2);
    }
    piVar10 = *(int **)(unaff_r6 + 0xc);
    while (piVar10 != (int *)0x0) {
      piVar9 = (int *)*piVar10;
      uVar5 = (uint)*(ushort *)((int)piVar10 + 0x1a);
      if (uVar5 == 0) {
        iVar6 = piVar10[5];
      }
      else {
        uVar4 = 0;
        iVar6 = piVar10[5];
        do {
          if (((int)(uint)*(ushort *)(iVar6 + uVar4 * 8) >> 0xc == 5) &&
             (piVar3 = *(int **)(iVar6 + uVar4 * 8 + 4), piVar3 != (int *)0x0)) {
            if (*piVar3 == 0) goto LAB_0c819856;
            iVar6 = *piVar3 + -1;
            *piVar3 = iVar6;
            if (iVar6 < 1) {
              aod_alarm_cb(piVar3);
            }
            uVar5 = (uint)*(ushort *)((int)piVar10 + 0x1a);
            iVar6 = piVar10[5];
          }
          uVar4 = uVar4 + 1;
        } while ((uVar4 & 0xffff) < uVar5);
      }
      aod_alarm_cb(iVar6);
      if ((int)((uint)(byte)piVar10[2] << 0x1f) < 0) {
        FUN_0c688864(piVar10[4],piVar10[2] & 0xfffffffe);
        FUN_0c688864(piVar10,0x20);
        piVar10 = piVar9;
      }
      else {
        FUN_0c688864(piVar10,0x20);
        piVar10 = piVar9;
      }
    }
    iVar6 = *(int *)(unaff_r6 + 4);
    *(undefined4 *)(unaff_r6 + 4) = 0;
    if (iVar6 != 0) {
      FUN_0c688864(iVar6,*(int *)(unaff_r6 + 8) << 2);
    }
    FUN_0c688864();
    *(undefined4 *)(unaff_r5 + 0x78) = 0;
    if ((int)((uint)*(byte *)(unaff_r5 + 0x1c8) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r5 + 0x1d0),*(uint *)(unaff_r5 + 0x1c8) & 0xfffffffe);
    }
    FUN_0c14b6dc(unaff_r5 + 0x124);
    iVar6 = *(int *)(unaff_r5 + 0x110);
    *(undefined4 *)(unaff_r5 + 0x110) = 0;
    if (iVar6 != 0) {
      FUN_0c81ddd8(iVar6);
      FUN_0c688864(iVar6,0x10);
    }
    iVar6 = *(int *)(unaff_r5 + 0x10c);
    *(undefined4 *)(unaff_r5 + 0x10c) = 0;
    if (iVar6 != 0) {
      FUN_0c859ce8(iVar6);
      FUN_0c688864(iVar6,0x28);
    }
    piVar9 = *(int **)(unaff_r5 + 0x108);
    *(undefined4 *)(unaff_r5 + 0x108) = 0;
    if (piVar9 != (int *)0x0) {
      (**(code **)(*piVar9 + 4))();
    }
    piVar9 = *(int **)(unaff_r5 + 0x104);
    *(undefined4 *)(unaff_r5 + 0x104) = 0;
    if (piVar9 != (int *)0x0) {
      (**(code **)(*piVar9 + 4))();
    }
    iVar6 = *(int *)(unaff_r5 + 0x100);
    *(undefined4 *)(unaff_r5 + 0x100) = 0;
    if (iVar6 != 0) {
      FUN_0c837720(iVar6);
      FUN_0c688864(iVar6,0x10);
    }
    piVar9 = *(int **)(unaff_r5 + 0xfc);
    if ((piVar9 != (int *)0x0) && (iVar6 = piVar9[1], piVar9[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)(*piVar9 + 8))(piVar9);
      FUN_0c15ca60(piVar9);
    }
    FUN_0c15cc2c(unaff_r5 + 0xdc);
    iVar6 = *(int *)(unaff_r5 + 0xcc);
    if (iVar6 != 0) {
      *(int *)(unaff_r5 + 0xd0) = iVar6;
      FUN_0c688864(iVar6,*(int *)(unaff_r5 + 0xd4) - iVar6);
    }
    iVar6 = *(int *)(unaff_r5 + 0xc0);
    if (iVar6 != 0) {
      *(int *)(unaff_r5 + 0xc4) = iVar6;
      FUN_0c688864(iVar6,*(int *)(unaff_r5 + 200) - iVar6);
    }
    piVar9 = *(int **)(unaff_r5 + 0xb4);
    if (piVar9 != (int *)0x0) {
      piVar10 = *(int **)(unaff_r5 + 0xb8);
      if (piVar9 != piVar10) {
        do {
          piVar3 = (int *)piVar10[-2];
          piVar10 = piVar10 + -6;
          if (piVar10 == piVar3) {
            (**(code **)(*piVar10 + 0x10))(piVar10);
          }
          else if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 0x14))();
          }
        } while (piVar9 != piVar10);
        piVar10 = *(int **)(unaff_r5 + 0xb4);
      }
      *(int **)(unaff_r5 + 0xb8) = piVar9;
      FUN_0c688864(piVar10,*(int *)(unaff_r5 + 0xbc) - (int)piVar10);
    }
    FUN_0c80930c(unaff_r5 + 0x88);
    piVar9 = *(int **)(unaff_r5 + 0x84);
    if ((piVar9 != (int *)0x0) && (iVar6 = piVar9[1], piVar9[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)(*piVar9 + 8))(piVar9);
      FUN_0c15ca60(piVar9);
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
       (iVar6 = *(int *)(unaff_r5 + 0x1c), iVar6 != 0)) {
      **(int **)(unaff_r5 + 0x20) = iVar6;
      *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(unaff_r5 + 0x20);
    }
    piVar9 = *(int **)(unaff_r5 + 0x14);
    piVar10 = (int *)piVar9[1];
    if ((int *)(unaff_r5 + 0x10) == piVar9) {
      *(undefined4 *)(unaff_r5 + 0xc) = 0x2cda6a18;
    }
    else {
      do {
        iVar6 = *piVar9;
        *piVar10 = iVar6;
        *(int *)(iVar6 + 4) = piVar9[1];
        *piVar9 = 0;
        piVar9[1] = 0;
        if (*(code **)(piVar9[-1] + 0xc) == (code *)&UNK_0c89d0d9) {
          piVar3 = (int *)piVar10[1];
        }
        else {
          (**(code **)(piVar9[-1] + 0xc))(piVar9 + -1,unaff_r5 + 0xc);
          piVar3 = (int *)piVar10[1];
        }
        bVar2 = piVar10 != (int *)(unaff_r5 + 0x10);
        piVar9 = piVar10;
        piVar10 = piVar3;
      } while (bVar2);
      piVar9 = *(int **)(unaff_r5 + 0x14);
      *(undefined4 *)(unaff_r5 + 0xc) = 0x2cda6a18;
      if (piVar9 == (int *)0x0) goto LAB_0c819a9a;
    }
    iVar6 = *(int *)(unaff_r5 + 0x10);
    if (iVar6 != 0) {
      *piVar9 = iVar6;
      *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(unaff_r5 + 0x14);
    }
LAB_0c819a9a:
    FUN_0c81d2b8(unaff_r5 + 4);
    return unaff_r5;
  }
  puVar8 = (uint *)(piVar9 + 2);
  piVar10 = (int *)*piVar9;
  piVar3 = (int *)piVar9[6];
  if ((piVar3 != (int *)0x0) && (iVar6 = piVar3[1], piVar3[1] = iVar6 + -1, iVar6 == 0))
  goto LAB_0c81987c;
  goto LAB_0c8195f6;
LAB_0c819856:
  unaff_r5 = 0x2cc98148;
  puVar8 = (uint *)0x2cc9c53c;
  FUN_0c85475c(3,0x2cc960e0,0x2cc967bc,0x60);
  piVar3 = (int *)FUN_0c124180(0x2cc9c574,0x60,0);
LAB_0c81987c:
  iVar6 = *piVar3;
  *(int **)(unaff_r7 + 4) = piVar3;
  (**(code **)(iVar6 + 8))();
  FUN_0c15ca60(*(undefined4 *)(unaff_r7 + 4));
LAB_0c8195f6:
  if ((int)((uint)(byte)*puVar8 << 0x1f) < 0) {
    FUN_0c688864(puVar8[2],*puVar8 & 0xfffffffe);
    FUN_0c688864(piVar9,0x1c);
    piVar9 = piVar10;
  }
  else {
    FUN_0c688864(piVar9,0x1c);
    piVar9 = piVar10;
  }
  goto joined_r0x0c819ada;
}


