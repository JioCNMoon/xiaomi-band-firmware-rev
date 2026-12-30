// FUN_0c30b508 @ 0xc30b508  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c3cba82) */
/* WARNING: Type propagation algorithm not settling */

int * FUN_0c30b508(int param_1,int param_2,int param_3,undefined4 param_4,ushort param_5,
                  byte param_6)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  undefined4 extraout_r1;
  uint uVar9;
  undefined *puVar10;
  undefined4 uVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  uint uVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  int *piVar19;
  uint uVar20;
  int iVar21;
  int *piVar22;
  int *piVar23;
  bool bVar24;
  undefined8 uVar25;
  longlong lVar26;
  uint uStack_134;
  uint uStack_130;
  uint uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  int *piStack_c4;
  int iStack_c0;
  int iStack_bc;
  undefined1 *puStack_b8;
  int *piStack_b4;
  int *piStack_b0;
  int *piStack_ac;
  int *piStack_a8;
  int *piStack_a4;
  undefined8 uStack_a0;
  uint uStack_98;
  undefined4 uStack_94;
  uint uStack_90;
  uint uStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  int *piStack_80;
  int iStack_7c;
  int *piStack_78;
  undefined4 uStack_74;
  int iStack_70;
  int *piStack_6c;
  int iStack_68;
  uint uStack_64;
  int *piStack_60;
  int *piStack_5c;
  
  uVar15 = *(uint *)(param_1 + 0x1c);
  piVar16 = (int *)(uint)param_5;
  piVar17 = (int *)(uint)param_6;
  if (uVar15 == 0) {
    return (int *)0x0;
  }
  uStack_94 = param_4;
  iStack_84 = param_3;
  iStack_7c = param_2;
  piVar1 = (int *)FUN_0c689664(4);
  piVar19 = piVar1 + 1;
  piVar22 = (int *)0xc30b53d;
  puVar2 = (undefined4 *)FUN_0c689664(0xff0);
  puVar3 = puRam00000000;
  if (piVar1 != (int *)0x0) {
    *piVar1 = (int)puVar2;
    puVar3 = puVar2;
  }
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[4] = 0;
    puVar3[5] = 0;
    puVar3[7] = 0;
    puVar3[8] = 0;
    puVar3[6] = 0;
    puVar3[9] = 0;
    puVar3[10] = 0;
    *(undefined2 *)(puVar3 + 0xb) = 0;
    *(undefined1 *)((int)puVar3 + 0x2e) = 0;
    puVar3 = (undefined4 *)*piVar1;
  }
  *puVar3 = 0;
  *(int *)(*piVar1 + 4) = iStack_7c;
  *(int *)(*piVar1 + 8) = iStack_7c;
  *(int *)(*piVar1 + 0xc) = iStack_84;
  piVar18 = (int *)*piVar1;
  uVar6 = *(uint *)(param_1 + 0x14);
  iVar4 = piVar18[7];
  puVar3 = (undefined4 *)piVar18[8];
  piVar13 = (int *)((int)puVar3 - iVar4);
  uVar9 = (int)piVar13 >> 3;
  if (uVar6 <= uVar9) {
    if (uVar6 > uVar9 || uVar9 == uVar6) goto LAB_0c30b5d2;
    piVar18[8] = iVar4 + uVar6 * 8;
  }
  else {
    piVar22 = (int *)piVar18[9];
    piStack_5c = (int *)(uVar6 - uVar9);
    if (piStack_5c <= (uint)((int)piVar22 - (int)puVar3 >> 3)) {
      puVar2 = puVar3 + (int)piStack_5c * 2;
      if (puVar3 != puVar2) {
        if (puVar3 == (undefined4 *)0x0) {
          if (puVar2 == (undefined4 *)0x8) goto LAB_0c30b5ca;
          puVar3 = (undefined4 *)0x8;
        }
        do {
          *puVar3 = 0;
          puVar3[1] = 0;
          puVar3 = puVar3 + 2;
        } while (puVar2 != puVar3);
      }
LAB_0c30b5ca:
      piVar18[8] = (int)puVar2;
      piVar18 = (int *)*piVar1;
      goto LAB_0c30b5d2;
    }
    if (0x1fffffff < uVar6) goto LAB_0c30bdae;
    if ((uint)((int)piVar22 - iVar4) < 0x7ffffff1) {
      uVar9 = ((int)piVar22 - iVar4 >> 3) << 1;
      if (uVar9 < uVar6) {
        uVar9 = uVar6;
      }
      piStack_60 = (int *)(uVar9 << 3);
    }
    else {
      piStack_60 = (int *)0xfffffff8;
    }
    iVar4 = FUN_0c689664(piStack_60);
    piVar5 = (int *)(iVar4 + (int)piVar13);
    iVar4 = iVar4 + (int)piStack_60;
    piStack_5c = piVar5 + (int)piStack_5c * 2;
    for (piVar22 = piVar5; piVar22 != piStack_5c; piVar22 = piVar22 + 2) {
      if (piVar22 != (int *)0x0) {
        *piVar22 = 0;
        piVar22[1] = 0;
      }
      piVar13 = piStack_5c;
    }
    piVar23 = (int *)piVar18[7];
    piVar7 = (int *)piVar18[8];
    piVar22 = piVar5;
    piVar12 = piVar7;
    if (piVar7 != piVar23) {
      do {
        piVar14 = piVar12;
        piVar13 = piVar14 + -2;
        iVar8 = piVar14[-1];
        piVar22[-2] = *piVar13;
        piVar22[-1] = iVar8;
        piVar22 = piVar22 + -2;
        piVar12 = piVar13;
      } while (piVar23 != piVar13);
      piVar22 = (int *)((int)piVar5 + ~((int)piVar7 - (int)piVar14 & 0xfffffff8U ^ 7));
      uStack_64 = uVar15;
      piStack_60 = piVar5;
    }
    iVar8 = piVar18[9];
    piVar18[7] = (int)piVar22;
    piVar18[8] = (int)piStack_5c;
    piVar18[9] = iVar4;
    piVar22 = piVar23;
    if (piVar23 != (int *)0x0) {
      piVar22 = (int *)0xc30bd99;
      FUN_0c688864(piVar23,iVar8 - (int)piVar23);
      piVar18 = (int *)*piVar1;
      goto LAB_0c30b5d2;
    }
  }
  piVar18 = (int *)*piVar1;
LAB_0c30b5d2:
  piVar18[10] = uVar15;
  piStack_5c = (int *)0x1;
  *(ushort *)(*piVar1 + 0x2c) = param_5;
  piStack_60 = (int *)0x0;
  *(byte *)(*piVar1 + 0x2e) = param_6;
  iStack_70 = iStack_84 - iStack_7c;
  uStack_8c = (uint)piVar16 & 0x20;
  uStack_90 = (uint)piVar16 & 0x1000;
  uStack_64 = 0;
  uStack_74 = 0;
  uStack_88 = 0;
  piStack_80 = piVar19;
  piStack_78 = piVar1;
LAB_0c30b60e:
  uStack_64 = uStack_64 + 1;
  if (((uStack_64 & 0xfff) != 0) || ((int)uStack_64 >> 0xc < iStack_70)) {
    piStack_6c = (int *)((int)piStack_60 + (int)piStack_5c);
    uVar9 = ((int)piStack_6c - 1U) / 0x55;
    uVar6 = ((int)piStack_6c - 1U) % 0x55;
    iStack_68 = piVar1[uVar9];
    uVar15 = iStack_68 + uVar6 * 0x30;
    piVar5 = *(int **)(uVar15 + 0x28);
    piVar18 = piVar1 + uVar9;
    piVar13 = (int *)(uVar6 * 0x30);
    if (piVar5 != (int *)0x0) {
      piVar22 = (int *)0xc30b663;
      piVar5 = (int *)(**(code **)(*piVar5 + 8))(piVar5,uVar15);
    }
    uVar6 = *(uint *)(iStack_68 + (int)piVar13);
    uVar9 = uVar6 + 1000;
    bVar24 = uVar9 == 9;
    puVar10 = &UNK_0c30b678;
    switch(uVar9) {
    case 0:
      goto FUN_0c3cb88e;
    case 1:
    case 6:
    case 9:
      *piVar13 = (int)piVar5;
      return piVar5;
    case 2:
    case 3:
    case 4:
      FUN_0c130d20(6,0x2cb7d650,0x2cb7ce68,piVar13);
      FUN_0c0f9e48(piVar17);
      piVar16 = (int *)FUN_0c130d20(6,0x2cb7d66c,0x2cb7ce68);
      return piVar16;
    case 5:
      iVar4 = 0;
      uVar15 = uVar6;
      do {
        uVar15 = *(uint *)(uVar15 + 0x38);
        iVar4 = iVar4 + 1;
      } while (uVar15 != 0);
      FUN_0c130d20(7,0x2cb7d214,0x2cb7ce68,iVar4);
      uStack_a0 = CONCAT17((char)iVar4,(undefined7)uStack_a0);
      iVar4 = FUN_0c112640(piVar17,(int)&uStack_a0 + 7,1);
      if (iVar4 != 1) {
        puVar3 = (undefined4 *)FUN_0c1245bc();
        piVar16 = (int *)FUN_0c130d20(3,0x2cb7d284,0x2cb7ce68,*puVar3);
        return piVar16;
      }
      iVar4 = 0;
      do {
        iVar8 = FUN_0c112640(piVar17,uVar6,0x40);
        iVar4 = iVar4 + 1;
        if (iVar8 != 0x40) {
          puVar3 = (undefined4 *)FUN_0c1245bc();
          uStack_a0 = CONCAT44(uStack_a0._4_4_,iVar8);
          FUN_0c130d20(3,0x2cb7d294,0x2cb7ce68,*puVar3);
          break;
        }
        uStack_98 = *(uint *)(uVar6 + 0x20);
        uStack_94 = *(undefined4 *)(uVar6 + 0x24);
        uStack_a0 = *(undefined8 *)(uVar6 + 0x18);
        FUN_0c130d20(6,0x2cb7d2a8,0x2cb7ce68,iVar4);
        uVar6 = *(uint *)(uVar6 + 0x38);
      } while (uVar6 != 0);
      piVar16 = (int *)FUN_0c112a7c(piVar17);
      if ((int)piVar16 < 0) {
        puVar3 = (undefined4 *)FUN_0c1245bc();
        piVar16 = (int *)FUN_0c130d20(3,0x2cb7d2c8,0x2cb7ce68,*puVar3);
        return piVar16;
      }
      return piVar16;
    case 7:
      *(char *)((int)piVar16 + 0x5a7) = (char)uVar9;
      piVar16 = (int *)FUN_0c130d20(piVar5,0x2cb7d268,0x2cb7ce68);
      return piVar16;
    case 8:
      if (uVar9 < 9) {
        iStack_c0 = piVar16[1];
        iStack_bc = piVar16[2];
        piStack_c4 = piVar13;
        puStack_b8 = (undefined1 *)&uStack_a0;
        piStack_b4 = piVar17;
        piStack_b0 = piVar18;
        piStack_ac = piVar19;
        piStack_a8 = piVar1;
        piStack_a4 = piVar22;
        iVar4 = FUN_0c110a98(uVar6,3,&UNK_0c30b678,*piVar16 + -0x9a);
        if (iVar4 == -1) {
          puVar3 = (undefined4 *)FUN_0c1245bc();
          uVar11 = FUN_0c1306fc(*puVar3);
          FUN_0c130d20(3,0x2cb7d33c,0x2cb7ce68,uVar6,uVar11);
          return (int *)0x0;
        }
        uVar25 = FUN_0c11129c(iVar4,&uStack_134,4);
        if ((int)uVar25 != 4) {
          puVar3 = (undefined4 *)FUN_0c1245bc();
          uVar11 = FUN_0c1306fc(*puVar3);
          FUN_0c130d20(3,0x2cb7d354,0x2cb7ce68,uVar11);
          FUN_0c0f9e48(iVar4);
          return (int *)0x0;
        }
        lVar26 = FUN_0c110524(iVar4,(int)((ulonglong)uVar25 >> 0x20),0,0,2);
        if (lVar26 == -1) {
          puVar3 = (undefined4 *)FUN_0c1245bc();
          uVar11 = FUN_0c1306fc(*puVar3);
          FUN_0c130d20(3,0x2cb7d368,0x2cb7ce68,uVar11);
          FUN_0c0f9e48(iVar4);
          return (int *)0x0;
        }
        if ((int)(uint)((uint)lVar26 < 4) <= (int)((ulonglong)lVar26 >> 0x20)) {
          uVar20 = (uint)lVar26 - 4;
          lVar26 = (ulonglong)uVar20 * 0xdb6ac420 + (ulonglong)uStack_134;
          uVar9 = (uint)lVar26;
          uVar15 = (uint)((ulonglong)lVar26 >> 0x20);
          uStack_130 = 0;
          uStack_12c = 0;
          uStack_128 = 0;
          uStack_124 = 0;
          FUN_0c141fe0(0,&uStack_130);
          if (uStack_12c <= uVar15 && (uint)(uVar9 <= uStack_130) <= uStack_12c - uVar15) {
            FUN_0c130d20(3,0x2cb7d390,0x2cb7ce68,(uStack_12c - uVar15) - (uint)(uVar9 > uStack_130))
            ;
            FUN_0c0f9e48(iVar4);
            return (int *)0x0;
          }
          iVar8 = uStack_130 - uVar9;
          iVar21 = (uStack_12c - uVar15) - (uint)(uStack_130 < uVar9);
          FUN_0c130d20(6,0x2cb7d3a4,0x2cb7ce68,uVar20,0xdb6ac420,uStack_134,lVar26,uStack_130,
                       uStack_12c,iVar8,iVar21);
          if (iVar8 != 0 || iVar21 != 0) {
            uVar9 = FUN_0c67e7f8(iVar8,iVar21,0xdb6ac420,0);
            func_0x0c4c8980(&uStack_130,0,100);
            FUN_0c110524(iVar4,extraout_r1,0,0,2);
            uVar15 = uVar9;
            while( true ) {
              if (uVar15 == 0) {
                FUN_0c0f9e48(iVar4);
                FUN_0c130d20(6,0x2cb7d404,0x2cb7ce68,uVar6,uVar9);
                return (int *)0x1;
              }
              uVar20 = uVar15;
              if (99 < uVar15) {
                uVar20 = 100;
              }
              uVar20 = FUN_0c112640(iVar4,&uStack_130,uVar20);
              if (uVar20 == 0xffffffff) break;
              if (uVar15 < uVar20) {
                FUN_0c130d20(3,0x2cb7d3f4,0x2cb7ce68);
                FUN_0c0f9e48(iVar4);
                return (int *)0x0;
              }
              uVar15 = uVar15 - uVar20;
            }
            puVar3 = (undefined4 *)FUN_0c1245bc();
            uVar11 = FUN_0c1306fc(*puVar3);
            FUN_0c130d20(3,0x2cb7d3e0,0x2cb7ce68,uVar11);
            FUN_0c0f9e48(iVar4);
            return (int *)0x0;
          }
          FUN_0c0f9e48(iVar4);
          return (int *)0x1;
        }
        FUN_0c130d20(3,0x2cb7d37c,0x2cb7ce68);
        FUN_0c0f9e48(iVar4);
        return (int *)0x0;
      }
      goto code_r0x0c3cb8fc;
    }
  }
LAB_0c30bdae:
  do {
    piVar22 = (int *)0xc30bdb3;
    heapcheck();
    if (piVar19 < piStack_80) {
      iVar4 = ((int)piStack_80 - (int)piVar19 >> 2) + 1 >> 1;
      piVar17 = (int *)(iVar4 * 4);
      piVar16 = piStack_78 + iVar4;
      if (piVar19 == piStack_78) {
        piVar19 = piVar19 + iVar4;
      }
      else {
        piVar22 = (int *)0xc30c085;
        func_0x0c4c7d80(piVar16,piStack_78);
        piVar19 = piVar19 + iVar4;
      }
      goto LAB_0c30bbd4;
    }
    iVar4 = (int)piStack_80 - (int)piStack_78 >> 2;
    uVar6 = iVar4 * 2;
    if (uVar6 == 0) {
      uVar6 = 4;
      piStack_60 = (int *)0x4;
      goto LAB_0c30bdda;
    }
  } while (0x3fffffff < uVar6);
  piStack_60 = (int *)(iVar4 << 3);
  uVar6 = uVar6 + 3 & 0xfffffffc;
LAB_0c30bdda:
  piVar22 = (int *)0xc30bde1;
  piStack_6c = (int *)((int)piStack_80 - (int)piStack_78);
  piVar5 = (int *)FUN_0c689664(piStack_60);
  piVar16 = piStack_6c;
  iVar4 = (int)piVar19 - (int)piVar1;
  piVar17 = (int *)(uVar6 + (int)piVar5);
  piVar19 = (int *)((int)piVar17 + iVar4);
  if (piVar17 != piVar19) {
    uVar6 = iVar4 - 4;
    if ((uVar6 < 0x19) || (piVar17 == piVar1 + 1)) {
      piVar1 = piVar1 + -1;
      piVar12 = piVar17;
      do {
        piVar1 = piVar1 + 1;
        piVar7 = piVar12 + 1;
        *piVar12 = *piVar1;
        piVar12 = piVar7;
      } while (piVar19 != piVar7);
    }
    else {
      uVar6 = (uVar6 >> 2) + 1;
      piVar22 = piVar1;
      piVar12 = piVar17;
      do {
        iVar4 = piVar22[1];
        *piVar12 = *piVar22;
        piVar12[1] = iVar4;
        piVar12 = piVar12 + 2;
        piVar22 = piVar22 + 2;
      } while (piVar12 != piVar17 + (uVar6 & 0xfffffffe));
      piVar22 = piStack_6c;
      piStack_6c = piVar13;
      if ((uVar6 & 1) != 0) {
        piVar17[uVar6 & 0xfffffffe] = piVar1[uVar6 & 0xfffffffe];
      }
    }
  }
  if (piStack_78 != (int *)0x0) {
    piVar22 = (int *)0xc30be1f;
    FUN_0c688864(piStack_78,piVar16);
  }
  piStack_80 = (int *)((int)piStack_60 + (int)piVar5);
  piVar16 = piVar17;
  piStack_78 = piVar5;
LAB_0c30bbd4:
  piVar1 = piVar16 + -1;
  *piVar1 = (int)piVar18;
  piStack_60 = (int *)0x54;
  if ((piVar19 != piVar1) || (iVar4 = 0, *piVar16 == 0)) {
    iVar4 = piVar16[-1] + 0xff0;
  }
  uVar11 = *(undefined4 *)(uVar15 + 4);
  *(undefined4 *)(iVar4 + -0x30) = *(undefined4 *)(iStack_68 + (int)piVar13);
  *(undefined4 *)(iVar4 + -0x2c) = uVar11;
  *(undefined4 *)(iVar4 + -0x28) = *(undefined4 *)(uVar15 + 8);
  *(undefined4 *)(iVar4 + -0x24) = *(undefined4 *)(uVar15 + 0xc);
  *(undefined4 *)(iVar4 + -0x18) = 0;
  *(undefined4 *)(iVar4 + -0x20) = *(undefined4 *)(uVar15 + 0x10);
  *(undefined4 *)(uVar15 + 0x10) = 0;
  *(undefined4 *)(iVar4 + -0x1c) = *(undefined4 *)(uVar15 + 0x14);
  *(undefined4 *)(uVar15 + 0x14) = 0;
  *(undefined4 *)(iVar4 + -0x18) = *(undefined4 *)(uVar15 + 0x18);
  *(undefined4 *)(uVar15 + 0x18) = 0;
  *(undefined4 *)(iVar4 + -0xc) = 0;
  piVar13 = (int *)((int)piStack_5c + 0x54);
  *(undefined4 *)(iVar4 + -0x14) = *(undefined4 *)(uVar15 + 0x1c);
  *(undefined4 *)(uVar15 + 0x1c) = 0;
  *(undefined4 *)(iVar4 + -0x10) = *(undefined4 *)(uVar15 + 0x20);
  *(undefined4 *)(uVar15 + 0x20) = 0;
  *(undefined4 *)(iVar4 + -0xc) = *(undefined4 *)(uVar15 + 0x24);
  *(undefined4 *)(uVar15 + 0x24) = 0;
  *(undefined4 *)(iVar4 + -8) = *(undefined4 *)(uVar15 + 0x28);
  *(undefined2 *)(iVar4 + -4) = *(undefined2 *)(uVar15 + 0x2c);
  *(undefined1 *)(iVar4 + -2) = *(undefined1 *)(uVar15 + 0x2e);
  uVar15 = piVar1[(uint)piVar13 / 0x55] + ((uint)piVar13 % 0x55) * 0x30;
  iVar4 = *(int *)(uVar15 + 0x1c);
  piStack_6c = piVar16;
  if (iVar4 != 0) {
    *(int *)(uVar15 + 0x20) = iVar4;
    piVar22 = (int *)0xc30b853;
    FUN_0c688864(iVar4,*(int *)(uVar15 + 0x24) - iVar4);
  }
  iVar4 = *(int *)(uVar15 + 0x10);
  if (iVar4 != 0) {
    *(int *)(uVar15 + 0x14) = iVar4;
    piVar22 = (int *)0xc30b861;
    FUN_0c688864(iVar4,*(int *)(uVar15 + 0x18) - iVar4);
  }
  if (piVar19 == piVar1) {
    iVar4 = 0;
  }
  else {
    iVar4 = ((int)piVar19 - (int)piVar1 >> 2) * 0x55 + -1;
  }
  piVar18 = (int *)(iVar4 - (int)piVar13);
  piVar16 = (int *)0x55;
  if ((int *)0xa9 < piVar18) {
    piVar19 = piVar19 + -1;
    piVar22 = (int *)0xc30b88d;
    FUN_0c688864(*piVar19,0xff0);
    piVar16 = (int *)0x55;
  }
  goto LAB_0c30b60e;
FUN_0c3cb88e:
  iVar4 = piVar17[10];
  uStack_a0 = 0;
  uStack_98 = 0;
  uStack_94 = 0;
  FUN_0c141fe0(0,&uStack_a0);
  lVar26 = (uStack_a0 & 0xffffffff) * 1000000000;
  uVar6 = (uint)lVar26;
  if (piVar18 != (int *)0x1) {
    piVar18 = (int *)0x2;
  }
  uStack_a0 = CONCAT44(uStack_a0._4_4_,piVar18);
  func_0x0c4c7f28(iVar4,uStack_98,uVar6 + uStack_98,
                  uStack_a0._4_4_ * 1000000000 + (int)((ulonglong)lVar26 >> 0x20) +
                  ((int)uStack_98 >> 0x1f) + (uint)CARRY4(uVar6,uStack_98));
  uStack_a0 = 0;
  uStack_98 = 0;
  uStack_94 = 0;
  piVar5 = (int *)piVar17[10];
  FUN_0c141fe0(0,&uStack_a0);
  lVar26 = (uStack_a0 & 0xffffffff) * 1000000000;
  uVar6 = (uint)lVar26;
  puVar10 = (undefined *)(uVar6 + uStack_98);
  uVar9 = uStack_a0._4_4_ * 1000000000 + (int)((ulonglong)lVar26 >> 0x20) +
          ((int)uStack_98 >> 0x1f) + (uint)CARRY4(uVar6,uStack_98);
  bVar24 = uVar15 == 1;
  uVar6 = uStack_98;
code_r0x0c3cb8fc:
  if (!bVar24) {
    uVar15 = 2;
  }
  uStack_a0 = CONCAT44(uStack_a0._4_4_,uVar15);
  piVar16 = (int *)func_0x0c4c8048(piVar5,uVar6,puVar10,uVar9);
  return piVar16;
}


