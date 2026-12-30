// FUN_0c812e2a @ 0xc812e2a  (thumb)

uint * FUN_0c812e2a(int *param_1,undefined4 param_2,int *param_3)

{
  byte bVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  uint *puVar8;
  undefined4 *puVar9;
  undefined1 *puVar10;
  undefined1 uVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  undefined1 unaff_r4;
  undefined1 *puVar15;
  uint *unaff_r5;
  uint *puVar16;
  int *unaff_r6;
  int unaff_r7;
  byte *pbVar17;
  uint *puVar18;
  uint uVar19;
  uint *puVar20;
  uint uVar21;
  uint *unaff_r10;
  uint *puVar22;
  byte *pbVar23;
  uint *unaff_r11;
  uint uVar24;
  bool bVar25;
  undefined8 uVar26;
  undefined4 *puStack_74;
  int *piStack_70;
  uint *puStack_6c;
  uint *puStack_68;
  int iStack_64;
  undefined1 auStack_60 [4];
  int *piStack_5c;
  int *piStack_58;
  int *piStack_54;
  int *piStack_50;
  undefined1 *puStack_4c;
  undefined1 auStack_44 [4];
  int *piStack_40;
  int *piStack_3c;
  int *piStack_38;
  int *piStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 uStack_24;
  int *piStack_20;
  uint *puStack_1c;
  int *piStack_18;
  
  while ((char)param_3[3] == '\0') {
    piVar12 = (int *)param_3[2];
    piVar3 = (int *)*piVar12;
    if (param_3 == piVar3) {
      piVar3 = (int *)piVar12[1];
      if ((piVar3 == (int *)0x0) ||
         (unaff_r5 = (uint *)(uint)*(byte *)(piVar3 + 3), unaff_r5 != (uint *)0x0)) {
        if ((int *)*param_3 != unaff_r6) {
          piVar3 = (int *)param_3[1];
          iVar4 = *piVar3;
          param_3[1] = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = param_3;
            piVar12 = (int *)param_3[2];
          }
          piVar3[2] = (int)piVar12;
          piVar5 = (int *)*piVar12;
          if (param_3 == piVar5) {
            *piVar12 = (int)piVar3;
          }
          if (param_3 != piVar5) {
            piVar12[1] = (int)piVar3;
          }
          *piVar3 = (int)param_3;
          param_3[2] = (int)piVar3;
          param_3 = piVar3;
        }
        *(undefined1 *)(param_3 + 3) = 1;
        piVar12 = (int *)param_3[2];
        *(undefined1 *)(piVar12 + 3) = 0;
        iVar7 = *piVar12;
        iVar4 = *(int *)(iVar7 + 4);
        *piVar12 = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 8) = piVar12;
        }
        piVar3 = (int *)piVar12[2];
        *(int **)(iVar7 + 8) = piVar3;
        piVar5 = (int *)*piVar3;
        if (piVar12 == piVar5) {
          *piVar3 = iVar7;
        }
        if (piVar12 != piVar5) {
          piVar3[1] = iVar7;
        }
        *(int **)(iVar7 + 4) = piVar12;
        piVar12[2] = iVar7;
        break;
      }
    }
    else if ((piVar3 == (int *)0x0) ||
            (unaff_r5 = (uint *)(uint)*(byte *)(piVar3 + 3), unaff_r5 != (uint *)0x0)) {
      if ((int *)*param_3 == unaff_r6) {
        iVar4 = unaff_r6[1];
        *param_3 = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 8) = param_3;
          piVar12 = (int *)param_3[2];
        }
        unaff_r6[2] = (int)piVar12;
        piVar3 = (int *)*piVar12;
        if (param_3 == piVar3) {
          *piVar12 = (int)unaff_r6;
        }
        if (param_3 != piVar3) {
          piVar12[1] = (int)unaff_r6;
        }
        unaff_r6[1] = (int)param_3;
        param_3[2] = (int)unaff_r6;
        piVar12 = (int *)unaff_r6[2];
        param_3 = unaff_r6;
      }
      *(undefined1 *)(param_3 + 3) = 1;
      *(undefined1 *)(piVar12 + 3) = 0;
      piVar3 = (int *)piVar12[1];
      iVar4 = *piVar3;
      piVar12[1] = iVar4;
      if (iVar4 != 0) {
        *(int **)(iVar4 + 8) = piVar12;
      }
      puVar9 = (undefined4 *)piVar12[2];
      piVar3[2] = (int)puVar9;
      piVar5 = (int *)*puVar9;
      if (piVar5 == piVar12) {
        *puVar9 = piVar3;
      }
      if (piVar5 != piVar12) {
        puVar9[1] = piVar3;
      }
      *piVar3 = (int)piVar12;
      piVar12[2] = (int)piVar3;
      break;
    }
    *(undefined1 *)(param_3 + 3) = unaff_r4;
    *(bool *)(piVar12 + 3) = param_1 == piVar12;
    *(undefined1 *)(piVar3 + 3) = unaff_r4;
    if (param_1 == piVar12) break;
LAB_0c812e28:
    unaff_r6 = piVar12;
    param_3 = (int *)piVar12[2];
  }
LAB_0c812e8e:
  *(int *)(*(int *)(unaff_r7 + 0x1c) + 0xc) = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0xc) + 1;
  do {
    if (*(int *)(unaff_r7 + 0xc) != 0) {
      piVar12 = (int *)(*(int *)(unaff_r7 + 0xc) + 4);
      do {
        ExclusiveAccess(piVar12);
        bVar25 = (bool)hasExclusiveAccess(piVar12);
      } while (!bVar25);
      *piVar12 = *piVar12 + 1;
    }
    piVar12 = (int *)unaff_r11[4];
    unaff_r11[3] = *(uint *)(unaff_r7 + 0x10);
    unaff_r11[4] = *(uint *)(unaff_r7 + 0xc);
    if ((piVar12 != (int *)0x0) && (iVar4 = piVar12[1], piVar12[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)(*piVar12 + 8))(piVar12);
      FUN_0c15ca60(piVar12);
    }
    if (*(int *)(unaff_r7 + 0x10) != 0) {
      puVar18 = *(uint **)(unaff_r7 + 8);
      iVar4 = *(int *)(unaff_r7 + 0xc);
      if (iVar4 == 0) {
        iVar4 = *(int *)(unaff_r7 + 0x1c);
        piVar3 = *(int **)(iVar4 + 0x2c);
        *(int *)(iVar4 + 0x28) = *(int *)(unaff_r7 + 0x10);
        *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)(unaff_r7 + 0xc);
        if (piVar3 == (int *)0x0) {
          *puVar18 = *(uint *)(unaff_r7 + 0x10);
          puVar18[1] = *(uint *)(unaff_r7 + 0xc);
          return puVar18;
        }
      }
      else {
        piVar12 = (int *)(iVar4 + 4);
        do {
          ExclusiveAccess(piVar12);
          bVar25 = (bool)hasExclusiveAccess(piVar12);
        } while (!bVar25);
        *piVar12 = *piVar12 + 1;
        iVar7 = *(int *)(unaff_r7 + 0x1c);
        piVar3 = *(int **)(iVar7 + 0x2c);
        *(undefined4 *)(iVar7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x10);
        *(int *)(iVar7 + 0x2c) = iVar4;
        if (piVar3 == (int *)0x0) {
          uVar2 = *(uint *)(unaff_r7 + 0xc);
          *puVar18 = *(uint *)(unaff_r7 + 0x10);
          puVar18[1] = uVar2;
          do {
            ExclusiveAccess(piVar12);
            bVar25 = (bool)hasExclusiveAccess(piVar12);
          } while (!bVar25);
          *piVar12 = *piVar12 + 1;
          *(uint *)(unaff_r7 + 0x18) = uVar2;
          goto LAB_0c812b02;
        }
      }
      iVar4 = piVar3[1];
      piVar3[1] = iVar4 + -1;
      if (iVar4 == 0) {
        (**(code **)(*piVar3 + 8))(piVar3);
        FUN_0c15ca60(piVar3);
      }
      uVar2 = *(uint *)(*(int *)(unaff_r7 + 0x1c) + 0x2c);
      *puVar18 = *(uint *)(*(int *)(unaff_r7 + 0x1c) + 0x28);
      puVar18[1] = uVar2;
      if (uVar2 != 0) {
        piVar12 = (int *)(uVar2 + 4);
        do {
          ExclusiveAccess(piVar12);
          bVar25 = (bool)hasExclusiveAccess(piVar12);
        } while (!bVar25);
        *piVar12 = *piVar12 + 1;
      }
      *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0xc);
      goto LAB_0c812afa;
    }
    *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0xc);
    puVar18 = unaff_r10;
LAB_0c812cea:
    unaff_r10 = puVar18 + 3;
    if (*(int *)(unaff_r7 + 4) == (int)puVar18 + 0xb) {
      puVar18 = *(uint **)(unaff_r7 + 8);
      *puVar18 = 0;
      puVar18[1] = 0;
      goto LAB_0c812afa;
    }
    puVar16 = *(uint **)(*(int *)(unaff_r7 + 0x1c) + 8);
    *(int *)(unaff_r7 + 0x24) = (int)puVar18 + 0xb;
    if (puVar16 != (uint *)0x0) {
      bVar1 = *(byte *)((int)puVar18 + 0xb);
      *(uint **)(unaff_r7 + 0x20) = puVar16;
      unaff_r5 = puVar16;
      do {
        while( true ) {
          if ((int)((uint)(byte)unaff_r5[4] << 0x1f) < 0) {
            puVar16 = (uint *)unaff_r5[5];
            uVar2 = unaff_r5[6];
          }
          else {
            puVar16 = (uint *)(uint)(byte)((byte)unaff_r5[4] >> 1);
            uVar2 = (int)unaff_r5 + 0x11;
          }
          if ((bVar1 & 1) == 0) {
            puVar22 = (uint *)(uint)(**(byte **)(unaff_r7 + 0x24) >> 1);
            puVar20 = unaff_r10;
          }
          else {
            puVar22 = *(uint **)((int)puVar18 + 0xf);
            puVar20 = *(uint **)((int)puVar18 + 0x13);
          }
          puVar8 = puVar16;
          if (puVar22 <= puVar16) {
            puVar8 = puVar22;
          }
          iVar4 = FUN_0c130b48(puVar20,uVar2,puVar8);
          if (iVar4 == 0) break;
          if (-1 < iVar4) goto LAB_0c81295a;
LAB_0c812d16:
          unaff_r5 = (uint *)*unaff_r5;
          if (unaff_r5 == (uint *)0x0) {
            unaff_r5 = (uint *)0x0;
            goto LAB_0c812ba4;
          }
        }
        if (puVar22 < puVar16) goto LAB_0c812d16;
LAB_0c81295a:
        if ((int)((uint)(byte)unaff_r5[4] << 0x1f) < 0) {
          puVar16 = (uint *)unaff_r5[5];
          uVar2 = unaff_r5[6];
        }
        else {
          puVar16 = (uint *)(uint)(byte)((byte)unaff_r5[4] >> 1);
          uVar2 = (int)unaff_r5 + 0x11;
        }
        puVar8 = puVar22;
        if (puVar16 <= puVar22) {
          puVar8 = puVar16;
        }
        iVar4 = FUN_0c130b48(uVar2,puVar20,puVar8);
        if (iVar4 == 0) {
          if (puVar22 <= puVar16) goto LAB_0c812986;
        }
        else if (-1 < iVar4) goto LAB_0c812986;
        unaff_r5 = (uint *)unaff_r5[1];
        if (unaff_r5 == (uint *)0x0) break;
      } while( true );
    }
LAB_0c812ba4:
    FUN_0c8123d8(unaff_r7 + 0x28,*(undefined4 *)(unaff_r7 + 0x1c),*(undefined4 *)(unaff_r7 + 0x24));
    *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x28);
    uVar6 = *(undefined4 *)(unaff_r7 + 0x2c);
    *(undefined4 *)(unaff_r7 + 0x28) = 0;
    *(undefined4 *)(unaff_r7 + 0x2c) = 0;
    *(undefined4 *)(unaff_r7 + 0xc) = uVar6;
    if (*(int *)(unaff_r7 + 0x18) != 0) {
      piVar12 = (int *)(*(int *)(unaff_r7 + 0x18) + 4);
      iVar4 = *piVar12;
      *piVar12 = iVar4 + -1;
      if (iVar4 == 0) {
        piVar12 = *(int **)(unaff_r7 + 0x18);
        (**(code **)(*piVar12 + 8))(piVar12);
        FUN_0c15ca60(piVar12);
      }
      piVar12 = *(int **)(unaff_r7 + 0x2c);
      if ((piVar12 != (int *)0x0) && (iVar4 = piVar12[1], piVar12[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)(*piVar12 + 8))(piVar12);
        FUN_0c15ca60(piVar12);
      }
    }
    FUN_0c85475c(1,0x2cc9b910,0x2cc9b8f8,0x1a2);
    piVar3 = *(int **)(unaff_r7 + 0x14);
    piVar12 = *(int **)(*(int *)(unaff_r7 + 0x1c) + 8);
    piVar5 = piVar3;
    if (piVar12 == (int *)0x0) goto LAB_0c812dae;
    *(uint *)(unaff_r7 + 0x20) = *(byte *)((int)puVar18 + 0xb) & 1;
LAB_0c812c2e:
    piVar3 = piVar12;
    if ((int)((uint)*(byte *)(piVar3 + 4) << 0x1f) < 0) {
      uVar2 = piVar3[5];
      iVar4 = piVar3[6];
    }
    else {
      uVar2 = (uint)(*(byte *)(piVar3 + 4) >> 1);
      iVar4 = (int)piVar3 + 0x11;
    }
    if (*(int *)(unaff_r7 + 0x20) == 0) {
      uVar21 = (uint)(**(byte **)(unaff_r7 + 0x24) >> 1);
      unaff_r5 = unaff_r10;
    }
    else {
      uVar21 = *(uint *)((int)puVar18 + 0xf);
      unaff_r5 = *(uint **)((int)puVar18 + 0x13);
    }
    uVar24 = uVar2;
    if (uVar21 <= uVar2) {
      uVar24 = uVar21;
    }
    iVar4 = FUN_0c130b48(unaff_r5,iVar4,uVar24);
    if (iVar4 != 0) goto LAB_0c812da2;
    if (uVar21 < uVar2) goto LAB_0c812da6;
LAB_0c812c6c:
    if ((int)((uint)*(byte *)(piVar3 + 4) << 0x1f) < 0) {
      uVar2 = piVar3[5];
      iVar4 = piVar3[6];
    }
    else {
      uVar2 = (uint)(*(byte *)(piVar3 + 4) >> 1);
      iVar4 = (int)piVar3 + 0x11;
    }
    uVar24 = uVar21;
    if (uVar2 <= uVar21) {
      uVar24 = uVar2;
    }
    iVar4 = FUN_0c130b48(iVar4,unaff_r5,uVar24);
    if (iVar4 == 0) {
      if (uVar2 < uVar21) goto LAB_0c812d64;
    }
    else if (iVar4 < 0) {
LAB_0c812d64:
      piVar12 = (int *)piVar3[1];
      piVar5 = piVar3 + 1;
      goto joined_r0x0c812d6a;
    }
    if (*piVar5 == 0) goto LAB_0c812dae;
    unaff_r11 = (uint *)(*piVar5 + 0x10);
  } while( true );
LAB_0c812986:
  piVar5 = *(int **)(unaff_r7 + 0x14);
  piVar3 = *(int **)(unaff_r7 + 0x20);
  *(int **)(unaff_r7 + 0x20) = piVar5;
  if ((bVar1 & 1) == 0) {
    do {
      while( true ) {
        piVar12 = piVar3;
        if ((int)((uint)*(byte *)(piVar12 + 4) << 0x1f) < 0) {
          puVar16 = (uint *)piVar12[5];
          iVar4 = piVar12[6];
        }
        else {
          puVar16 = (uint *)(uint)(*(byte *)(piVar12 + 4) >> 1);
          iVar4 = (int)piVar12 + 0x11;
        }
        puVar8 = puVar16;
        if (puVar22 <= puVar16) {
          puVar8 = puVar22;
        }
        iVar4 = FUN_0c130b48(puVar20,iVar4);
        if (iVar4 != 0) break;
        if (puVar22 < puVar16) goto LAB_0c812d82;
LAB_0c8129c8:
        if ((int)((uint)*(byte *)(piVar12 + 4) << 0x1f) < 0) {
          puVar16 = (uint *)piVar12[5];
          iVar4 = piVar12[6];
        }
        else {
          puVar16 = (uint *)(uint)(*(byte *)(piVar12 + 4) >> 1);
          iVar4 = (int)piVar12 + 0x11;
        }
        puVar8 = puVar16;
        if (puVar22 <= puVar16) {
          puVar8 = puVar22;
        }
        iVar4 = FUN_0c130b48(iVar4,puVar20);
        if (iVar4 == 0) {
          if (puVar22 <= puVar16) goto LAB_0c8129f0;
        }
        else if (-1 < iVar4) goto LAB_0c8129f0;
        if ((int *)piVar12[1] == (int *)0x0) goto LAB_0c812ebc;
        piVar3 = (int *)piVar12[1];
        piVar5 = piVar12 + 1;
      }
      if (-1 < iVar4) goto LAB_0c8129c8;
LAB_0c812d82:
      piVar3 = (int *)*piVar12;
      piVar5 = piVar12;
    } while ((int *)*piVar12 != (int *)0x0);
  }
  else {
    do {
      while( true ) {
        piVar12 = piVar3;
        if ((int)((uint)*(byte *)(piVar12 + 4) << 0x1f) < 0) {
          puVar16 = (uint *)piVar12[5];
          iVar4 = piVar12[6];
        }
        else {
          puVar16 = (uint *)(uint)(*(byte *)(piVar12 + 4) >> 1);
          iVar4 = (int)piVar12 + 0x11;
        }
        puVar8 = puVar16;
        if (puVar22 <= puVar16) {
          puVar8 = puVar22;
        }
        iVar4 = FUN_0c130b48(puVar20,iVar4);
        if (iVar4 != 0) break;
        if (puVar22 < puVar16) goto LAB_0c812d94;
LAB_0c812b6c:
        if ((int)((uint)*(byte *)(piVar12 + 4) << 0x1f) < 0) {
          puVar16 = (uint *)piVar12[5];
          iVar4 = piVar12[6];
        }
        else {
          puVar16 = (uint *)(uint)(*(byte *)(piVar12 + 4) >> 1);
          iVar4 = (int)piVar12 + 0x11;
        }
        puVar8 = puVar22;
        if (puVar16 <= puVar22) {
          puVar8 = puVar16;
        }
        iVar4 = FUN_0c130b48(iVar4,puVar20);
        if (iVar4 == 0) {
          if (puVar22 <= puVar16) goto LAB_0c8129f0;
        }
        else if (-1 < iVar4) goto LAB_0c8129f0;
        if ((int *)piVar12[1] == (int *)0x0) goto LAB_0c812ebc;
        piVar3 = (int *)piVar12[1];
        piVar5 = piVar12 + 1;
      }
      if (-1 < iVar4) goto LAB_0c812b6c;
LAB_0c812d94:
      piVar3 = (int *)*piVar12;
      piVar5 = piVar12;
    } while ((int *)*piVar12 != (int *)0x0);
  }
LAB_0c812ec0:
  piVar3 = (int *)FUN_0c689664(0x24);
  unaff_r5 = (uint *)(piVar3 + 4);
  if (unaff_r5 != (uint *)0x0) {
    piVar13 = (int *)(uint)*(byte *)((int)puVar18 + 0xb);
    if ((int)piVar13 << 0x1f < 0) {
      uVar2 = *(uint *)((int)puVar18 + 0xf);
      uVar6 = *(undefined4 *)((int)puVar18 + 0x13);
      if (uVar2 < 0xb) {
        *(char *)unaff_r5 = (char)(uVar2 << 1);
        iVar4 = (int)piVar3 + 0x11;
      }
      else {
        if (0xffffffef < uVar2) goto LAB_0c8133ba;
        uVar21 = uVar2 + 0x10 & 0xfffffff0;
        *(undefined4 *)(unaff_r7 + 0x10) = uVar6;
        iVar4 = FUN_0c689664(uVar21);
        *unaff_r5 = uVar21 | 1;
        piVar3[5] = uVar2;
        uVar6 = *(undefined4 *)(unaff_r7 + 0x10);
        piVar3[6] = iVar4;
      }
      func_0x0c4c7d80(iVar4,uVar6,uVar2 + 1);
    }
    else {
      puVar18 = *(uint **)(unaff_r7 + 0x24);
      uVar2 = puVar18[1];
      uVar21 = puVar18[2];
      *unaff_r5 = *puVar18;
      piVar3[5] = uVar2;
      piVar3[6] = uVar21;
    }
    piVar3[7] = 0;
    piVar3[8] = 0;
  }
  iVar4 = *(int *)(unaff_r7 + 0x1c);
  *piVar3 = 0;
  piVar3[1] = 0;
  piVar3[2] = (int)piVar12;
  *piVar5 = (int)piVar3;
  iVar7 = **(int **)(iVar4 + 4);
  if (iVar7 != 0) {
    *(int *)(iVar4 + 4) = iVar7;
    piVar3 = (int *)*piVar5;
  }
  iVar4 = *(int *)(unaff_r7 + 0x1c);
  piVar12 = *(int **)(iVar4 + 8);
  bVar25 = piVar12 == piVar3;
  if (bVar25) {
    iVar4 = 1;
  }
  uVar11 = (undefined1)iVar4;
  if (!bVar25) {
    uVar11 = 0;
  }
  *(undefined1 *)(piVar3 + 3) = uVar11;
  if (!bVar25) {
    do {
      piVar5 = (int *)piVar3[2];
      if ((char)piVar5[3] != '\0') break;
      piVar14 = (int *)piVar5[2];
      piVar13 = (int *)*piVar14;
      if (piVar5 == piVar13) {
        piVar13 = (int *)piVar14[1];
        if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
          if ((int *)*piVar5 != piVar3) {
            piVar12 = (int *)piVar5[1];
            iVar4 = *piVar12;
            piVar5[1] = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar5;
              piVar14 = (int *)piVar5[2];
            }
            piVar12[2] = (int)piVar14;
            piVar3 = (int *)*piVar14;
            if (piVar5 == piVar3) {
              *piVar14 = (int)piVar12;
            }
            if (piVar5 != piVar3) {
              piVar14[1] = (int)piVar12;
            }
            *piVar12 = (int)piVar5;
            piVar5[2] = (int)piVar12;
            piVar14 = (int *)piVar12[2];
            piVar5 = piVar12;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          *(undefined1 *)(piVar14 + 3) = 0;
          iVar7 = *piVar14;
          iVar4 = *(int *)(iVar7 + 4);
          *piVar14 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar14;
          }
          piVar12 = (int *)piVar14[2];
          *(int **)(iVar7 + 8) = piVar12;
          piVar3 = (int *)*piVar12;
          if (piVar3 == piVar14) {
            *piVar12 = iVar7;
          }
          if (piVar3 != piVar14) {
            piVar12[1] = iVar7;
          }
          *(int **)(iVar7 + 4) = piVar14;
          piVar14[2] = iVar7;
          break;
        }
      }
      else if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
        if ((int *)*piVar5 == piVar3) {
          iVar4 = piVar3[1];
          *piVar5 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar5;
            piVar14 = (int *)piVar5[2];
          }
          piVar3[2] = (int)piVar14;
          piVar12 = (int *)*piVar14;
          if (piVar5 == piVar12) {
            *piVar14 = (int)piVar3;
          }
          if (piVar5 != piVar12) {
            piVar14[1] = (int)piVar3;
          }
          piVar3[1] = (int)piVar5;
          piVar5[2] = (int)piVar3;
          piVar14 = (int *)piVar3[2];
          piVar5 = piVar3;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        *(undefined1 *)(piVar14 + 3) = 0;
        piVar12 = (int *)piVar14[1];
        iVar4 = *piVar12;
        piVar14[1] = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 8) = piVar14;
        }
        puVar9 = (undefined4 *)piVar14[2];
        piVar12[2] = (int)puVar9;
        piVar3 = (int *)*puVar9;
        if (piVar3 == piVar14) {
          *puVar9 = piVar12;
        }
        if (piVar3 != piVar14) {
          puVar9[1] = piVar12;
        }
        *piVar12 = (int)piVar14;
        piVar14[2] = (int)piVar12;
        break;
      }
      *(undefined1 *)(piVar5 + 3) = 1;
      *(bool *)(piVar14 + 3) = piVar12 == piVar14;
      *(undefined1 *)(piVar13 + 3) = 1;
      piVar3 = piVar14;
    } while (piVar12 != piVar14);
  }
  *(int *)(*(int *)(unaff_r7 + 0x1c) + 0xc) = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0xc) + 1;
LAB_0c8129fe:
  puVar18 = unaff_r10;
  if (unaff_r5[3] != 0) {
    puVar18 = *(uint **)(unaff_r7 + 8);
    piVar3 = *(int **)(*(int *)(unaff_r7 + 0x1c) + 8);
    if (piVar3 == (int *)0x0) {
      piVar3 = *(int **)(unaff_r7 + 0x14);
      goto FUN_0c812fb2;
    }
    pbVar23 = *(byte **)(unaff_r7 + 0x24);
    bVar1 = *pbVar23;
    *(uint **)(unaff_r7 + 0x10) = puVar18;
    *(uint *)(unaff_r7 + 0x14) = ((uint)bVar1 << 0x18) >> 0x19;
    goto LAB_0c812a28;
  }
  goto LAB_0c812cea;
LAB_0c8129f0:
  if (*piVar5 != 0) {
    unaff_r5 = (uint *)(*piVar5 + 0x10);
    goto LAB_0c8129fe;
  }
  goto LAB_0c812ec0;
LAB_0c812ebc:
  piVar5 = piVar12 + 1;
  goto LAB_0c812ec0;
LAB_0c812a28:
  if ((int)((uint)*(byte *)(piVar3 + 4) << 0x1f) < 0) {
    uVar2 = piVar3[5];
    iVar4 = piVar3[6];
  }
  else {
    uVar2 = (uint)(*(byte *)(piVar3 + 4) >> 1);
    iVar4 = (int)piVar3 + 0x11;
  }
  if ((bVar1 & 1) == 0) {
    uVar21 = *(uint *)(unaff_r7 + 0x14);
    pbVar17 = pbVar23 + 1;
  }
  else {
    uVar21 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 4);
    pbVar17 = *(byte **)(*(int *)(unaff_r7 + 0x24) + 8);
  }
  uVar24 = uVar2;
  if (uVar21 <= uVar2) {
    uVar24 = uVar21;
  }
  iVar4 = FUN_0c130b48(pbVar17,iVar4,uVar24);
  if (iVar4 != 0) {
    if (-1 < iVar4) goto LAB_0c812a64;
LAB_0c812d40:
    piVar12 = (int *)*piVar3;
    if (piVar12 == (int *)0x0) {
      puVar18 = *(uint **)(unaff_r7 + 0x10);
      *(int **)(unaff_r7 + 0x20) = piVar3;
      goto FUN_0c812fb2;
    }
    *(int **)(unaff_r7 + 0x20) = piVar3;
    piVar3 = piVar12;
    goto LAB_0c812a28;
  }
  if (uVar21 < uVar2) goto LAB_0c812d40;
LAB_0c812a64:
  if ((int)((uint)*(byte *)(piVar3 + 4) << 0x1f) < 0) {
    uVar2 = piVar3[5];
    iVar4 = piVar3[6];
  }
  else {
    uVar2 = (uint)(*(byte *)(piVar3 + 4) >> 1);
    iVar4 = (int)piVar3 + 0x11;
  }
  uVar24 = uVar21;
  if (uVar2 <= uVar21) {
    uVar24 = uVar2;
  }
  iVar4 = FUN_0c130b48(iVar4,pbVar17,uVar24);
  if (iVar4 == 0) {
    if (uVar21 <= uVar2) {
LAB_0c812a8c:
      puVar18 = *(uint **)(unaff_r7 + 0x10);
      if (**(int **)(unaff_r7 + 0x20) == 0) goto FUN_0c812fb2;
      unaff_r5 = (uint *)(**(int **)(unaff_r7 + 0x20) + 0x10);
      goto LAB_0c812a9e;
    }
  }
  else if (-1 < iVar4) goto LAB_0c812a8c;
  piVar12 = (int *)piVar3[1];
  if (piVar12 == (int *)0x0) goto LAB_0c8130aa;
  *(int **)(unaff_r7 + 0x20) = piVar3 + 1;
  piVar3 = piVar12;
  goto LAB_0c812a28;
LAB_0c812da2:
  if (-1 < iVar4) goto LAB_0c812c6c;
LAB_0c812da6:
  piVar12 = (int *)*piVar3;
  piVar5 = piVar3;
joined_r0x0c812d6a:
  if (piVar12 == (int *)0x0) goto LAB_0c812dae;
  goto LAB_0c812c2e;
LAB_0c812dae:
  piVar12 = (int *)FUN_0c689664(0x24);
  unaff_r11 = (uint *)(piVar12 + 4);
  if (unaff_r11 != (uint *)0x0) {
    piVar13 = (int *)((uint)*(byte *)((int)puVar18 + 0xb) << 0x1f);
    if (-1 < (int)piVar13) {
      puVar18 = *(uint **)(unaff_r7 + 0x24);
      uVar2 = puVar18[1];
      uVar21 = puVar18[2];
      *unaff_r11 = *puVar18;
      piVar12[5] = uVar2;
      piVar12[6] = uVar21;
LAB_0c812dd0:
      piVar12[7] = 0;
      piVar12[8] = 0;
      goto LAB_0c812dd6;
    }
    puVar8 = *(uint **)((int)puVar18 + 0xf);
    uVar6 = *(undefined4 *)((int)puVar18 + 0x13);
    if (puVar8 < (uint *)0xb) {
      *(char *)unaff_r11 = (char)((int)puVar8 << 1);
      iVar4 = (int)piVar12 + 0x11;
LAB_0c81329e:
      func_0x0c4c7d80(iVar4,uVar6,(byte *)((int)puVar8 + 1));
      goto LAB_0c812dd0;
    }
    *(undefined4 *)(unaff_r7 + 0x18) = uVar6;
    if (puVar8 < (uint *)0xfffffff0) {
      *(uint **)(unaff_r7 + 0x20) = puVar8;
      *(uint *)(unaff_r7 + 0x24) = (uint)(puVar8 + 4) & 0xfffffff0;
      iVar4 = FUN_0c689664((uint)(puVar8 + 4) & 0xfffffff0);
      uVar2 = *(uint *)(unaff_r7 + 0x24);
      puVar8 = *(uint **)(unaff_r7 + 0x20);
      piVar12[5] = (int)puVar8;
      piVar12[6] = iVar4;
      uVar6 = *(undefined4 *)(unaff_r7 + 0x18);
      *unaff_r11 = uVar2 | 1;
      goto LAB_0c81329e;
    }
    goto LAB_0c8133ba;
  }
LAB_0c812dd6:
  iVar4 = *(int *)(unaff_r7 + 0x1c);
  *piVar12 = 0;
  piVar12[1] = 0;
  piVar12[2] = (int)piVar3;
  *piVar5 = (int)piVar12;
  iVar7 = **(int **)(iVar4 + 4);
  if (iVar7 != 0) {
    *(int *)(iVar4 + 4) = iVar7;
    piVar12 = (int *)*piVar5;
  }
  iVar4 = *(int *)(unaff_r7 + 0x1c);
  param_1 = *(int **)(iVar4 + 8);
  bVar25 = piVar12 == param_1;
  if (bVar25) {
    iVar4 = 1;
  }
  uVar11 = (undefined1)iVar4;
  if (!bVar25) {
    uVar11 = 0;
  }
  *(undefined1 *)(piVar12 + 3) = uVar11;
  if (!bVar25) {
    unaff_r4 = 1;
    goto LAB_0c812e28;
  }
  goto LAB_0c812e8e;
LAB_0c8130aa:
  puVar18 = *(uint **)(unaff_r7 + 0x10);
  *(int **)(unaff_r7 + 0x20) = piVar3 + 1;
FUN_0c812fb2:
  piVar12 = (int *)FUN_0c689664(0x24);
  unaff_r5 = (uint *)(piVar12 + 4);
  if (unaff_r5 != (uint *)0x0) {
    puVar8 = *(uint **)(unaff_r7 + 0x24);
    piVar13 = (int *)((uint)(byte)*puVar8 << 0x1f);
    if ((int)piVar13 < 0) {
      uVar2 = puVar8[1];
      uVar21 = puVar8[2];
      if (uVar2 < 0xb) {
        *(char *)unaff_r5 = (char)(uVar2 << 1);
        iVar4 = (int)piVar12 + 0x11;
      }
      else {
        if (0xffffffef < uVar2) {
LAB_0c8133ba:
          uVar26 = heapcheck();
          iVar4 = (int)((ulonglong)uVar26 >> 0x20);
          puVar18 = (uint *)uVar26;
          piStack_20 = piVar3;
          puStack_1c = unaff_r5;
          piStack_18 = piVar12;
          FUN_0c843634(&puStack_6c,puVar8,0x2e);
          if (piVar13 != (int *)0x0) {
            *(undefined1 *)piVar13 = 0;
          }
          if ((int)((uint)(byte)*puVar8 << 0x1f) < 0) {
            uVar2 = puVar8[1];
          }
          else {
            uVar2 = (uint)(byte)((byte)*puVar8 >> 1);
          }
          if (uVar2 == 0) {
            *(undefined2 *)puVar18 = 0;
            goto LAB_0c8133f0;
          }
          FUN_0c8128ac(&puStack_74,iVar4);
          piVar12 = piStack_70;
          if (puStack_74 == (undefined4 *)0x0) {
            if ((int)((uint)*(byte *)(iVar4 + 0x3c) << 0x1f) < 0) {
              uVar2 = *(uint *)(iVar4 + 0x40);
              if (uVar2 != 0) {
                piVar12 = (int *)(uVar2 + 1);
                if (piVar12 < (int *)0xfffffff0) goto LAB_0c8134e8;
                heapcheck();
LAB_0c8136c8:
                FUN_0c124180(0x2cc8eb74,0x89);
              }
LAB_0c8136d0:
              auStack_44 = (undefined1  [4])0x0;
              piStack_40 = (int *)0x0;
              piStack_3c = (int *)0x0;
            }
            else {
              uVar2 = (uint)(*(byte *)(iVar4 + 0x3c) >> 1);
              if (uVar2 == 0) goto LAB_0c8136d0;
              piVar12 = (int *)(uVar2 + 1);
LAB_0c8134e8:
              if (piVar12 < (int *)0xb) {
                auStack_44 = (undefined1  [4])(((uint)piVar12 & 0x7f) << 1);
                piStack_40 = (int *)0x0;
                piStack_3c = (int *)0x0;
              }
              else {
                uVar21 = uVar2 + 0x11 & 0xfffffff0;
                piStack_3c = (int *)FUN_0c689664(uVar21);
                auStack_44 = (undefined1  [4])(uVar21 | 1);
                piStack_40 = piVar12;
              }
              piVar3 = piStack_3c;
              if (-1 < (int)auStack_44 << 0x1f) {
                piVar3 = (int *)(auStack_44 + 1);
              }
              *(undefined1 *)piVar3 = 0x5f;
              if ((int)((uint)*(byte *)(iVar4 + 0x3c) << 0x1f) < 0) {
                iVar4 = *(int *)(iVar4 + 0x44);
              }
              else {
                iVar4 = iVar4 + 0x3d;
              }
              func_0x0c4c7d80((undefined1 *)((int)piVar3 + 1),iVar4,uVar2);
              *(undefined1 *)((int)piVar3 + (int)piVar12) = 0;
            }
            puVar9 = (undefined4 *)FUN_0c15cf50(auStack_44,0);
            auStack_60 = (undefined1  [4])*puVar9;
            piStack_5c = (int *)puVar9[1];
            piStack_58 = (int *)puVar9[2];
            *puVar9 = 0;
            puVar9[1] = 0;
            puVar9[2] = 0;
            if ((int)auStack_44 << 0x1f < 0) {
              FUN_0c688864(piStack_3c,(uint)auStack_44 & 0xfffffffe);
            }
            piVar12 = piStack_58;
            if (-1 < (int)auStack_60 << 0x1f) {
              piVar12 = (int *)(auStack_60 + 1);
            }
            FUN_0c85475c(2,0x2cc9b94c,0x2cc9b93c,0x179,piVar12);
            if ((int)auStack_60 << 0x1f < 0) {
              FUN_0c688864(piStack_58,(uint)auStack_60 & 0xfffffffe);
            }
LAB_0c81359e:
            *(undefined2 *)puVar18 = 0;
          }
          else {
            auStack_44 = (undefined1  [4])puStack_74;
            piStack_40 = piStack_70;
            if (piStack_70 == (int *)0x0) {
              uVar2 = FUN_0c80f9c8(auStack_44,&puStack_6c);
            }
            else {
              piVar3 = piStack_70 + 1;
              do {
                ExclusiveAccess(piVar3);
                bVar25 = (bool)hasExclusiveAccess(piVar3);
              } while (!bVar25);
              *piVar3 = *piVar3 + 1;
              uVar2 = FUN_0c80f9c8(auStack_44,&puStack_6c);
              if ((piVar12 != (int *)0x0) &&
                 (iVar4 = piVar12[1], piVar12[1] = iVar4 + -1, iVar4 == 0)) {
                (**(code **)(*piVar12 + 8))(piVar12);
                FUN_0c15ca60(piVar12);
              }
            }
            if (uVar2 == 0) goto LAB_0c81359e;
            uVar21 = (uint)*(ushort *)(uVar2 + 0xe);
            piVar12 = (int *)(uVar21 & 0x400);
            if ((*(ushort *)(uVar2 + 0xe) & 0x400) == 0) {
              if (uVar21 != 4) goto LAB_0c81359e;
              auStack_44 = (undefined1  [4])auStack_60;
              uStack_24 = 0;
              uStack_2c = 0x100;
              uStack_28 = 0x144;
              puStack_4c = (undefined1 *)0x100;
              auStack_60 = (undefined1  [4])piVar12;
              piStack_5c = piVar12;
              piStack_58 = piVar12;
              piStack_54 = piVar12;
              piStack_50 = piVar12;
              piStack_40 = piVar12;
              piStack_3c = piVar12;
              piStack_38 = piVar12;
              piStack_34 = piVar12;
              piStack_30 = piVar12;
              FUN_0c7ba20c(uVar2,auStack_44);
              piVar12 = (int *)((int)piStack_54 + 1);
              if (piStack_50 < piVar12) {
                piVar12 = piStack_58;
                piVar3 = piStack_54;
                if (piStack_58 == (int *)0x0) goto LAB_0c813778;
                puVar10 = (undefined1 *)
                          ((int)piStack_50 +
                          (((uint)((int)piStack_50 + (1 - (int)piStack_58)) >> 1) - (int)piStack_58)
                          );
LAB_0c81374a:
                piVar3 = (int *)((int)piVar3 - (int)piVar12);
                puVar15 = (undefined1 *)((int)piVar3 + 1);
                if ((undefined1 *)((int)piVar3 + 1) < puVar10) {
                  puVar15 = puVar10;
                }
                if (puVar15 == (undefined1 *)0x0) {
                  aod_alarm_cb();
                  piStack_58 = (int *)0x0;
                  piStack_50 = (int *)0x0;
                }
                else {
                  piStack_58 = (int *)power_event_report_callback(piVar12,puVar15);
                  piStack_54 = (int *)((int)piVar3 + (int)piStack_58);
                  piStack_50 = (int *)(puVar15 + (int)piStack_58);
                  piVar12 = (int *)((int)piStack_54 + 1);
                  piVar3 = piStack_54;
                  if (piVar12 <= piStack_50) goto LAB_0c813614;
                }
                piStack_54 = piVar3;
                piVar12 = (int *)FUN_0c124180(0x2cc8eb74,0x81,0);
LAB_0c813778:
                puVar10 = puStack_4c;
                if (auStack_60 == (undefined1  [4])0x0) {
                  auStack_60 = (undefined1  [4])FUN_0c689664(1);
                  piVar12 = piStack_58;
                  puVar10 = puStack_4c;
                  piVar3 = piStack_54;
                  piStack_5c = (int *)auStack_60;
                }
                goto LAB_0c81374a;
              }
LAB_0c813614:
              piVar13 = piStack_58;
              *(undefined1 *)piStack_54 = 0;
              piStack_54 = piVar12;
              if (piVar12 == piStack_58) goto LAB_0c8136c8;
              piStack_54 = (int *)((int)piVar12 + -1);
              uVar21 = func_0x0c4c85b0(piStack_58);
              uVar2 = uVar21;
              if (10 < uVar21) goto LAB_0c8136f6;
              uVar24 = (int)puVar18 + 1;
              *(char *)puVar18 = (char)(uVar21 << 1);
              if (uVar21 != 0) goto LAB_0c813710;
LAB_0c81363e:
              *(undefined1 *)(uVar24 + uVar21) = 0;
              aod_alarm_cb(piStack_38);
              if (piStack_3c != (int *)0x0) {
                FUN_0c688864(piStack_3c,1);
              }
              aod_alarm_cb(piStack_58);
              if (piStack_5c != (int *)0x0) {
                FUN_0c688864(piStack_5c,1);
              }
            }
            else {
              if (piVar13 != (int *)0x0) {
                *(undefined1 *)piVar13 = 1;
                uVar21 = (uint)*(ushort *)(uVar2 + 0xe);
                if ((*(ushort *)(uVar2 + 0xe) & 0x400) == 0) {
                  uVar21 = FUN_0c124180(0x2cc8eadc,0x692);
LAB_0c8136f6:
                  uVar21 = uVar21 + 0x10 & 0xfffffff0;
                  uVar24 = FUN_0c689664(uVar21);
                  *puVar18 = uVar21 | 1;
                  puVar18[1] = uVar2;
                  puVar18[2] = uVar24;
                  uVar21 = uVar2;
LAB_0c813710:
                  uVar24 = func_0x0c4c7d80(uVar24,piVar13,uVar21);
                  goto LAB_0c81363e;
                }
              }
              if (-1 < (int)(uVar21 << 0x13)) {
                uVar2 = *(uint *)(uVar2 + 8);
              }
              uVar21 = func_0x0c4c85b0(uVar2);
              if (uVar21 < 0xb) {
                uVar24 = (int)puVar18 + 1;
                *(char *)puVar18 = (char)(uVar21 << 1);
                if (uVar21 != 0) goto LAB_0c813692;
              }
              else {
                uVar19 = uVar21 + 0x10 & 0xfffffff0;
                uVar24 = FUN_0c689664(uVar19);
                *puVar18 = uVar19 | 1;
                puVar18[1] = uVar21;
                puVar18[2] = uVar24;
LAB_0c813692:
                uVar24 = func_0x0c4c7d80(uVar24,uVar2,uVar21);
              }
              *(undefined1 *)(uVar24 + uVar21) = 0;
            }
          }
          if ((piStack_70 != (int *)0x0) &&
             (iVar4 = piStack_70[1], piStack_70[1] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)(*piStack_70 + 8))(piStack_70);
            FUN_0c15ca60(piStack_70);
          }
LAB_0c8133f0:
          puVar22 = puStack_6c;
          bVar25 = puStack_6c != (uint *)0x0;
          puVar20 = puStack_6c;
          puVar16 = puStack_68;
          puStack_6c = puStack_68;
          if (bVar25) {
            while (puVar8 = puVar16, puVar22 != puVar16) {
              while (puStack_6c = puVar20, puVar16 = puVar8 + -3, puVar20 = puStack_6c,
                    (int)((uint)(byte)*puVar16 << 0x1f) < 0) {
                FUN_0c688864(puVar8[-1],*puVar16 & 0xfffffffe);
                puVar8 = puVar16;
                puVar20 = puStack_6c;
                if (puVar22 == puVar16) goto LAB_0c813408;
              }
            }
LAB_0c813408:
            puStack_68 = puVar22;
            FUN_0c688864(puStack_6c,iStack_64 - (int)puStack_6c);
          }
          return puVar18;
        }
        uVar24 = uVar2 + 0x10 & 0xfffffff0;
        iVar4 = FUN_0c689664(uVar24);
        *unaff_r5 = uVar24 | 1;
        piVar12[5] = uVar2;
        piVar12[6] = iVar4;
      }
      func_0x0c4c7d80(iVar4,uVar21,uVar2 + 1);
    }
    else {
      uVar2 = puVar8[1];
      uVar21 = puVar8[2];
      *unaff_r5 = *puVar8;
      piVar12[5] = uVar2;
      piVar12[6] = uVar21;
    }
    piVar12[7] = 0;
    piVar12[8] = 0;
  }
  puVar9 = *(undefined4 **)(unaff_r7 + 0x20);
  iVar4 = *(int *)(unaff_r7 + 0x1c);
  *piVar12 = 0;
  piVar12[1] = 0;
  piVar12[2] = (int)piVar3;
  *puVar9 = piVar12;
  iVar7 = **(int **)(iVar4 + 4);
  if (iVar7 != 0) {
    *(int *)(iVar4 + 4) = iVar7;
    piVar12 = (int *)*puVar9;
  }
  iVar4 = *(int *)(unaff_r7 + 0x1c);
  piVar3 = *(int **)(iVar4 + 8);
  bVar25 = piVar12 == piVar3;
  if (bVar25) {
    iVar4 = 1;
  }
  uVar11 = (undefined1)iVar4;
  if (!bVar25) {
    uVar11 = 0;
  }
  *(undefined1 *)(piVar12 + 3) = uVar11;
  if (!bVar25) {
    do {
      piVar5 = (int *)piVar12[2];
      if ((char)piVar5[3] != '\0') break;
      piVar14 = (int *)piVar5[2];
      piVar13 = (int *)*piVar14;
      if (piVar5 == piVar13) {
        piVar13 = (int *)piVar14[1];
        if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
          if ((int *)*piVar5 != piVar12) {
            piVar12 = (int *)piVar5[1];
            iVar4 = *piVar12;
            piVar5[1] = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar5;
              piVar14 = (int *)piVar5[2];
            }
            piVar12[2] = (int)piVar14;
            piVar3 = (int *)*piVar14;
            if (piVar5 == piVar3) {
              *piVar14 = (int)piVar12;
            }
            if (piVar5 != piVar3) {
              piVar14[1] = (int)piVar12;
            }
            *piVar12 = (int)piVar5;
            piVar5[2] = (int)piVar12;
            piVar14 = (int *)piVar12[2];
            piVar5 = piVar12;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          iVar7 = *piVar14;
          *(undefined1 *)(piVar14 + 3) = 0;
          iVar4 = *(int *)(iVar7 + 4);
          *piVar14 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar14;
          }
          piVar12 = (int *)piVar14[2];
          *(int **)(iVar7 + 8) = piVar12;
          piVar3 = (int *)*piVar12;
          if (piVar3 == piVar14) {
            *piVar12 = iVar7;
          }
          if (piVar3 != piVar14) {
            piVar12[1] = iVar7;
          }
          *(int **)(iVar7 + 4) = piVar14;
          piVar14[2] = iVar7;
          break;
        }
      }
      else if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
        if ((int *)*piVar5 == piVar12) {
          iVar4 = piVar12[1];
          *piVar5 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar5;
            piVar14 = (int *)piVar5[2];
          }
          piVar12[2] = (int)piVar14;
          piVar3 = (int *)*piVar14;
          if (piVar5 == piVar3) {
            *piVar14 = (int)piVar12;
          }
          if (piVar5 != piVar3) {
            piVar14[1] = (int)piVar12;
          }
          piVar12[1] = (int)piVar5;
          piVar5[2] = (int)piVar12;
          piVar14 = (int *)piVar12[2];
          piVar5 = piVar12;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        piVar12 = (int *)piVar14[1];
        *(undefined1 *)(piVar14 + 3) = 0;
        iVar4 = *piVar12;
        piVar14[1] = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 8) = piVar14;
        }
        puVar9 = (undefined4 *)piVar14[2];
        piVar12[2] = (int)puVar9;
        piVar3 = (int *)*puVar9;
        if (piVar3 == piVar14) {
          *puVar9 = piVar12;
        }
        if (piVar3 != piVar14) {
          puVar9[1] = piVar12;
        }
        *piVar12 = (int)piVar14;
        piVar14[2] = (int)piVar12;
        break;
      }
      *(undefined1 *)(piVar5 + 3) = 1;
      *(bool *)(piVar14 + 3) = piVar3 == piVar14;
      *(undefined1 *)(piVar13 + 3) = 1;
      piVar12 = piVar14;
    } while (piVar3 != piVar14);
  }
  *(int *)(*(int *)(unaff_r7 + 0x1c) + 0xc) = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0xc) + 1;
LAB_0c812a9e:
  uVar2 = unaff_r5[3];
  uVar21 = unaff_r5[4];
  if (uVar21 == 0) {
    iVar4 = *(int *)(unaff_r7 + 0x1c);
    piVar12 = *(int **)(iVar4 + 0x2c);
    *(uint *)(iVar4 + 0x28) = uVar2;
    *(undefined4 *)(iVar4 + 0x2c) = 0;
    if (piVar12 == (int *)0x0) {
      *puVar18 = uVar2;
      puVar18[1] = 0;
      goto LAB_0c812afa;
    }
LAB_0c812ac6:
    iVar7 = piVar12[1];
    piVar12[1] = iVar7 + -1;
    if (iVar7 == 0) {
      (**(code **)(*piVar12 + 8))(piVar12);
      FUN_0c15ca60(piVar12);
    }
    uVar21 = *(uint *)(iVar4 + 0x2c);
    *puVar18 = *(uint *)(iVar4 + 0x28);
    puVar18[1] = uVar21;
    if (uVar21 == 0) goto LAB_0c812afa;
  }
  else {
    piVar12 = (int *)(uVar21 + 4);
    do {
      ExclusiveAccess(piVar12);
      bVar25 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar25);
    *piVar12 = *piVar12 + 1;
    iVar4 = *(int *)(unaff_r7 + 0x1c);
    piVar12 = *(int **)(iVar4 + 0x2c);
    *(uint *)(iVar4 + 0x28) = uVar2;
    *(uint *)(iVar4 + 0x2c) = uVar21;
    if (piVar12 != (int *)0x0) goto LAB_0c812ac6;
    *puVar18 = uVar2;
    puVar18[1] = uVar21;
  }
  piVar12 = (int *)(uVar21 + 4);
  do {
    ExclusiveAccess(piVar12);
    bVar25 = (bool)hasExclusiveAccess(piVar12);
  } while (!bVar25);
  *piVar12 = *piVar12 + 1;
LAB_0c812afa:
  if (*(int *)(unaff_r7 + 0x18) != 0) {
LAB_0c812b02:
    piVar12 = (int *)(*(int *)(unaff_r7 + 0x18) + 4);
    iVar4 = *piVar12;
    *piVar12 = iVar4 + -1;
    if (iVar4 == 0) {
      piVar12 = *(int **)(unaff_r7 + 0x18);
      (**(code **)(*piVar12 + 8))(piVar12);
      FUN_0c15ca60(piVar12);
    }
  }
  return puVar18;
}


