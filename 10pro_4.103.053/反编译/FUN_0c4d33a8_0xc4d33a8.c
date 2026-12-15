// FUN_0c4d33a8 @ 0xc4d33a8  (thumb)

void FUN_0c4d33a8(int param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 extraout_r1;
  int *piVar10;
  uint uVar11;
  int iVar12;
  undefined1 uVar13;
  int *piVar14;
  int *piVar15;
  uint uVar16;
  int *piVar17;
  bool bVar18;
  undefined8 uVar19;
  undefined1 uStack_34;
  undefined2 uStack_33;
  undefined1 uStack_31;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  undefined1 uStack_2e;
  undefined1 uStack_2d;
  undefined1 uStack_2c;
  undefined1 uStack_2b;
  undefined2 uStack_2a;
  
  FUN_0ca4ef40(6,0,0x2cc20ec0,0x2cc20eac,0x4b8);
  uVar3 = FUN_0c529434(param_1);
  FUN_0c214814();
  if ((iRam20103f00 != 0) && (iVar4 = FUN_0c2148d4(), iVar4 != 0)) {
    FUN_0ca4ef40(3,0,0x2cc20ee4,0x2cc20eac,0x4bf);
    return;
  }
  FUN_0c4c1888(0x20103f00);
  FUN_0c4c1898(uVar3,iRam20103f00,0x200d7480,0,0);
  uVar19 = FUN_0c4c1728(uVar3,iRam20103f00);
  uVar9 = (undefined4)((ulonglong)uVar19 >> 0x20);
  uVar5 = (undefined4)uVar19;
  FUN_0c4c19c0(uVar3,uVar9,uVar5,uVar9,0x2cdb4400,5);
  uVar19 = FUN_0c4c1a20(uVar3,extraout_r1,uVar5,uVar9);
  uStack_34 = 0xe;
  uStack_2c = 0;
  uStack_33 = (undefined2)uRam2cc20f14;
  uStack_31 = (undefined1)((uint)uRam2cc20f14 >> 0x10);
  uStack_30 = (undefined1)((uint)uRam2cc20f14 >> 0x18);
  uStack_2f = (undefined1)uRam2cc20f18;
  uStack_2e = (undefined1)((ushort)uRam2cc20f18 >> 8);
  piVar8 = (int *)(param_1 + 0xb4);
  piVar17 = *(int **)(param_1 + 0xb4);
  uStack_2d = uRam2cc20f1a;
joined_r0x0c4d344c:
  piVar15 = piVar8;
  if (piVar17 != (int *)0x0) {
    do {
      if ((int)((uint)*(byte *)(piVar17 + 4) << 0x1f) < 0) {
        uVar16 = piVar17[5];
        iVar4 = piVar17[6];
      }
      else {
        uVar16 = (uint)(*(byte *)(piVar17 + 4) >> 1);
        iVar4 = (int)piVar17 + 0x11;
      }
      uVar11 = uVar16;
      if (6 < uVar16) {
        uVar11 = 7;
      }
      iVar4 = FUN_0ca4ed90(&uStack_33,iVar4,uVar11);
      piVar8 = piVar17;
      if (iVar4 == 0) {
        if (7 < uVar16) goto LAB_0c4d36c8;
      }
      else if (iVar4 < 0) goto LAB_0c4d36c8;
      if ((int)((uint)*(byte *)(piVar17 + 4) << 0x1f) < 0) {
        uVar16 = piVar17[5];
        iVar4 = piVar17[6];
      }
      else {
        uVar16 = (uint)(*(byte *)(piVar17 + 4) >> 1);
        iVar4 = (int)piVar17 + 0x11;
      }
      uVar11 = uVar16;
      if (6 < uVar16) {
        uVar11 = 7;
      }
      iVar4 = FUN_0ca4ed90(iVar4,&uStack_33,uVar11);
      if (iVar4 == 0) {
        if (6 < uVar16) {
LAB_0c4d34ac:
          if (*piVar15 == 0) break;
          piVar17 = (int *)(*piVar15 + 0x10);
          goto LAB_0c4d34c0;
        }
      }
      else if (-1 < iVar4) goto LAB_0c4d34ac;
      if ((int *)piVar17[1] == (int *)0x0) {
        piVar15 = piVar17 + 1;
        break;
      }
      piVar15 = piVar17 + 1;
      piVar17 = (int *)piVar17[1];
    } while( true );
  }
  piVar7 = (int *)FUN_0c9c1e5c(0x28);
  piVar17 = piVar7 + 4;
  if (piVar17 != (int *)0x0) {
    piVar7[8] = 0;
    piVar7[9] = 0;
    *piVar17 = CONCAT13(uStack_31,CONCAT21(uStack_33,uStack_34));
    piVar7[5] = CONCAT13(uStack_2d,CONCAT12(uStack_2e,CONCAT11(uStack_2f,uStack_30)));
    piVar7[6] = CONCAT22(uStack_2a,CONCAT11(uStack_2b,uStack_2c));
    uStack_34 = 0;
    uStack_33 = 0;
    uStack_31 = 0;
    uStack_30 = 0;
    uStack_2f = 0;
    uStack_2e = 0;
    uStack_2d = 0;
    uStack_2c = 0;
    uStack_2b = 0;
    uStack_2a = 0;
  }
  piVar7[2] = (int)piVar8;
  *piVar7 = 0;
  piVar7[1] = 0;
  *piVar15 = (int)piVar7;
  piVar8 = piVar7;
  if (**(int **)(param_1 + 0xb0) != 0) {
    *(int *)(param_1 + 0xb0) = **(int **)(param_1 + 0xb0);
    piVar8 = (int *)*piVar15;
  }
  piVar15 = *(int **)(param_1 + 0xb4);
  bVar18 = piVar15 == piVar8;
  if (bVar18) {
    piVar7 = (int *)0x1;
  }
  uVar13 = SUB41(piVar7,0);
  if (!bVar18) {
    uVar13 = 0;
  }
  *(undefined1 *)(piVar8 + 3) = uVar13;
  do {
    if ((bVar18) || (piVar7 = (int *)piVar8[2], (char)piVar7[3] != '\0')) {
LAB_0c4d3846:
      *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + 1;
LAB_0c4d34c0:
      iVar4 = iRam20103f00;
      *(undefined8 *)(piVar17 + 4) = uVar19;
      FUN_0c215198(uVar3,iVar4,uVar5,uVar9);
      uStack_34 = 6;
      uStack_33 = uRam2cc1c6ec;
      uStack_31 = uRam2cc1c6ee;
      uStack_30 = 0;
      FUN_0c4d0854(uVar3,&uStack_34,0x2cdb43f0,1);
      uStack_34 = 0xc;
      uStack_2f = (undefined1)uRam2cbf955c;
      uStack_2e = (undefined1)((ushort)uRam2cbf955c >> 8);
      uStack_33 = (undefined2)uRam2cbf9558;
      uStack_31 = (undefined1)((uint)uRam2cbf9558 >> 0x10);
      uStack_30 = (undefined1)((uint)uRam2cbf9558 >> 0x18);
      uStack_2d = 0;
      FUN_0c4d0854(uVar3,&uStack_34,0x2cdb43d0,2);
      uStack_34 = 0xc;
      uStack_2f = (undefined1)uRam2cc1d638;
      uStack_2e = (undefined1)((ushort)uRam2cc1d638 >> 8);
      uStack_33 = (undefined2)uRam2cc1d634;
      uStack_31 = (undefined1)((uint)uRam2cc1d634 >> 0x10);
      uStack_30 = (undefined1)((uint)uRam2cc1d634 >> 0x18);
      uStack_2d = 0;
      FUN_0c4d0854(uVar3,&uStack_34,0x2cdb43c0,1);
      uStack_34 = 0xe;
      uStack_2f = (undefined1)uRam2cc1d188;
      uStack_2e = (undefined1)((ushort)uRam2cc1d188 >> 8);
      uStack_2d = uRam2cc1d18a;
      uStack_33 = (undefined2)uRam2cc1d184;
      uStack_31 = (undefined1)((uint)uRam2cc1d184 >> 0x10);
      uStack_30 = (undefined1)((uint)uRam2cc1d184 >> 0x18);
      uStack_2c = 0;
      FUN_0c4d0854(uVar3,&uStack_34,0x2cdb43a0,2);
      uStack_34 = 10;
      uStack_2f = uRam2ccc7c80;
      uStack_33 = (undefined2)uRam2ccc7c7c;
      uStack_31 = (undefined1)((uint)uRam2ccc7c7c >> 0x10);
      uStack_30 = (undefined1)((uint)uRam2ccc7c7c >> 0x18);
      uStack_2e = 0;
      FUN_0c4d0854(uVar3,&uStack_34,0x2cdb4380,2);
      puVar6 = (undefined4 *)FUN_0c9c1e5c(0x10);
      uStack_30 = 0xe;
      uStack_2f = 0;
      uStack_2e = 0;
      uStack_2d = 0;
      *(undefined1 *)((int)puVar6 + 0xe) = 0;
      uVar9 = uRam2cc1cc3c;
      uVar5 = uRam2cc1cc38;
      uStack_2c = SUB41(puVar6,0);
      uStack_2b = (undefined1)((uint)puVar6 >> 8);
      uStack_2a = (undefined2)((uint)puVar6 >> 0x10);
      puVar6[2] = uRam2cc1cc40;
      uVar1 = uRam2cc1cc44;
      uStack_34 = 0x11;
      uStack_33 = 0;
      uStack_31 = 0;
      *puVar6 = uVar5;
      puVar6[1] = uVar9;
      *(undefined2 *)(puVar6 + 3) = uVar1;
      FUN_0c4d0854(uVar3,&uStack_34,0x2cdb4330,5);
      FUN_0c9c1eac(puVar6,0x10);
      uStack_34 = 8;
      uStack_33 = (undefined2)uRam2cc6ebdc;
      uStack_31 = (undefined1)((uint)uRam2cc6ebdc >> 0x10);
      uStack_30 = (undefined1)((uint)uRam2cc6ebdc >> 0x18);
      uStack_2f = 0;
      FUN_0c4d0854(uVar3,&uStack_34,0x2cdb4310,2);
      uStack_34 = 0x10;
      uStack_2f = (undefined1)uRam2cc1d378;
      uStack_2e = (undefined1)((uint)uRam2cc1d378 >> 8);
      uStack_2d = (undefined1)((uint)uRam2cc1d378 >> 0x10);
      uStack_2c = (undefined1)((uint)uRam2cc1d378 >> 0x18);
      uStack_33 = (undefined2)uRam2cc1d374;
      uStack_31 = (undefined1)((uint)uRam2cc1d374 >> 0x10);
      uStack_30 = (undefined1)((uint)uRam2cc1d374 >> 0x18);
      uStack_2b = 0;
      FUN_0c4d0854(uVar3,&uStack_34,0x2cdb42b0,6);
      uStack_34 = 10;
      uStack_2f = uRam2cbe11d8;
      uStack_33 = (undefined2)uRam2cbe11d4;
      uStack_31 = (undefined1)((uint)uRam2cbe11d4 >> 0x10);
      uStack_30 = (undefined1)((uint)uRam2cbe11d4 >> 0x18);
      uStack_2e = 0;
      FUN_0c4d0854(uVar3,&uStack_34,0x2cdb42a0,1);
      puVar6 = (undefined4 *)FUN_0c9c1e5c(0x20);
      uStack_30 = 0x10;
      uStack_2f = 0;
      uStack_2e = 0;
      uStack_2d = 0;
      *(undefined1 *)(puVar6 + 4) = 0;
      uVar2 = uRam2cc20f28;
      uVar9 = uRam2cc20f24;
      uVar5 = uRam2cc20f20;
      uStack_34 = 0x21;
      uStack_33 = 0;
      uStack_31 = 0;
      uStack_2c = SUB41(puVar6,0);
      uStack_2b = (undefined1)((uint)puVar6 >> 8);
      uStack_2a = (undefined2)((uint)puVar6 >> 0x10);
      *puVar6 = uRam2cc20f1c;
      puVar6[1] = uVar5;
      puVar6[2] = uVar9;
      puVar6[3] = uVar2;
      FUN_0c4d0854(uVar3,&uStack_34,0x2cdb4290,1);
      FUN_0c9c1eac(puVar6,0x20);
      uStack_34 = 0xc;
      uStack_2f = (undefined1)uRam2ccc1514;
      uStack_2e = (undefined1)((ushort)uRam2ccc1514 >> 8);
      uStack_33 = (undefined2)uRam2ccc1510;
      uStack_31 = (undefined1)((uint)uRam2ccc1510 >> 0x10);
      uStack_30 = (undefined1)((uint)uRam2ccc1510 >> 0x18);
      uStack_2d = 0;
      FUN_0c4d0854(uVar3,&uStack_34,0x2cdb4280,1);
      uStack_2e = 0;
      uStack_34 = 10;
      uStack_33 = (undefined2)uRam2cc577a0;
      uStack_31 = (undefined1)((uint)uRam2cc577a0 >> 0x10);
      uStack_30 = (undefined1)((uint)uRam2cc577a0 >> 0x18);
      uStack_2f = uRam2cc577a4;
      FUN_0c4d0854(uVar3,&uStack_34,0x2cdb4260,2);
      return;
    }
    piVar14 = (int *)piVar7[2];
    piVar10 = (int *)*piVar14;
    if (piVar7 == piVar10) {
      piVar10 = (int *)piVar14[1];
      if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
        if ((int *)*piVar7 != piVar8) {
          piVar8 = (int *)piVar7[1];
          iVar4 = *piVar8;
          piVar7[1] = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar7;
            piVar14 = (int *)piVar7[2];
          }
          piVar8[2] = (int)piVar14;
          piVar15 = (int *)*piVar14;
          if (piVar7 == piVar15) {
            *piVar14 = (int)piVar8;
          }
          if (piVar7 != piVar15) {
            piVar14[1] = (int)piVar8;
          }
          *piVar8 = (int)piVar7;
          piVar7[2] = (int)piVar8;
          piVar14 = (int *)piVar8[2];
          piVar7 = piVar8;
        }
        *(undefined1 *)(piVar7 + 3) = 1;
        *(undefined1 *)(piVar14 + 3) = 0;
        iVar12 = *piVar14;
        iVar4 = *(int *)(iVar12 + 4);
        *piVar14 = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 8) = piVar14;
        }
        piVar8 = (int *)piVar14[2];
        *(int **)(iVar12 + 8) = piVar8;
        piVar15 = (int *)*piVar8;
        if (piVar15 == piVar14) {
          *piVar8 = iVar12;
        }
        if (piVar15 != piVar14) {
          piVar8[1] = iVar12;
        }
        *(int **)(iVar12 + 4) = piVar14;
        piVar14[2] = iVar12;
        goto LAB_0c4d3846;
      }
    }
    else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
      if ((int *)*piVar7 == piVar8) {
        iVar4 = piVar8[1];
        *piVar7 = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 8) = piVar7;
          piVar14 = (int *)piVar7[2];
        }
        piVar8[2] = (int)piVar14;
        piVar15 = (int *)*piVar14;
        if (piVar7 == piVar15) {
          *piVar14 = (int)piVar8;
        }
        if (piVar7 != piVar15) {
          piVar14[1] = (int)piVar8;
        }
        piVar8[1] = (int)piVar7;
        piVar7[2] = (int)piVar8;
        piVar14 = (int *)piVar8[2];
        piVar7 = piVar8;
      }
      *(undefined1 *)(piVar7 + 3) = 1;
      *(undefined1 *)(piVar14 + 3) = 0;
      piVar8 = (int *)piVar14[1];
      iVar4 = *piVar8;
      piVar14[1] = iVar4;
      if (iVar4 != 0) {
        *(int **)(iVar4 + 8) = piVar14;
      }
      puVar6 = (undefined4 *)piVar14[2];
      piVar8[2] = (int)puVar6;
      piVar15 = (int *)*puVar6;
      if (piVar15 == piVar14) {
        *puVar6 = piVar8;
      }
      if (piVar15 != piVar14) {
        puVar6[1] = piVar8;
      }
      *piVar8 = (int)piVar14;
      piVar14[2] = (int)piVar8;
      goto LAB_0c4d3846;
    }
    *(undefined1 *)(piVar7 + 3) = 1;
    bVar18 = piVar15 == piVar14;
    *(bool *)(piVar14 + 3) = piVar15 == piVar14;
    *(undefined1 *)(piVar10 + 3) = 1;
    piVar8 = piVar14;
  } while( true );
LAB_0c4d36c8:
  piVar17 = (int *)*piVar17;
  goto joined_r0x0c4d344c;
}


