// FUN_0c3825e4 @ 0xc3825e4  (thumb)

void FUN_0c3825e4(int param_1,int param_2,uint param_3,undefined4 *param_4)

{
  bool bVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined1 uVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  undefined8 *puVar23;
  uint *puVar24;
  undefined8 uVar25;
  int iStack_190;
  uint uStack_188;
  uint uStack_184;
  uint uStack_180;
  uint uStack_17c;
  int iStack_178;
  int iStack_174;
  undefined2 uStack_170;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  
  if (param_2 == 0x2cd464cc) {
    piVar5 = *(int **)(param_1 + 0x20);
    if (piVar5 == (int *)0x0) {
      FUN_0c130d20(6,0x2cb7529c,0x2cb71b50,0x2cb7480c);
      return;
    }
    (**(code **)(*piVar5 + 0x50))(piVar5,param_4);
    *(undefined4 *)(param_1 + 0x358) = param_4[2];
    *(undefined4 *)(param_1 + 0x35c) = param_4[3];
    uVar22 = (uint)*(byte *)(param_4 + 0xf);
    FUN_0c130d20(7,0x2cb7488c,0x2cb71b50,0x2cb7480c,uVar22);
    uVar19 = uVar22 - 1;
    if (uVar19 < 2) {
      uVar11 = 0;
    }
    else if (uVar22 == 3) {
      uVar11 = 1;
    }
    else {
      if (1 < uVar22 - 4) {
        uVar19 = 10;
      }
      uVar11 = (undefined1)uVar19;
      if (uVar22 - 4 < 2) {
        uVar11 = 2;
      }
    }
    uVar19 = *(uint *)(param_1 + 0x338);
    uVar22 = *(uint *)(param_1 + 0x33c);
    *(undefined1 *)(param_1 + 0x360) = uVar11;
    goto LAB_0c38269c;
  }
  if (param_2 == 0x2cd113ac) {
    (**(code **)(**(int **)(param_1 + 0x20) + 0x58))(*(int **)(param_1 + 0x20),param_4);
    uVar19 = *(uint *)(param_1 + 0x338);
    uVar22 = *(uint *)(param_1 + 0x33c);
    goto LAB_0c38269c;
  }
  if (param_2 == 0x2ccdb8c8) {
    uVar11 = *(undefined1 *)(param_4 + 2);
    *(undefined1 *)(param_1 + 0x5e) = uVar11;
    if (*(int *)(param_1 + 0x428) != 0) {
      *(undefined1 *)(*(int *)(param_1 + 0x428) + 0x44) = uVar11;
      uVar19 = *(uint *)(param_1 + 0x338);
      uVar22 = *(uint *)(param_1 + 0x33c);
      goto LAB_0c38269c;
    }
  }
  else if (param_2 == 0x2cd1138c) {
    FUN_0c380598(param_1,param_4,*(int *)(param_1 + 0x20) + 0x690);
  }
  else if (param_2 == 0x2ccdb8c0) {
    if (*(int *)(param_1 + 0x428) != 0) {
      *(char *)(*(int *)(param_1 + 0x428) + 0x45) = (char)param_4[2];
      uVar19 = *(uint *)(param_1 + 0x338);
      uVar22 = *(uint *)(param_1 + 0x33c);
      goto LAB_0c38269c;
    }
  }
  else if (param_2 == 0x2cd11394) {
    FUN_0c130d20(6,0x2cb74c50,0x2cb71b50,0x2cb7480c,param_4[0x32]);
    if (param_3 == 0) {
      if (*(short *)(param_1 + 0x68) == 0x11) {
        func_0x0c4c8980(&iStack_178,0,0x50);
        uStack_170 = CONCAT11(uStack_170._1_1_,10);
        uStack_188 = param_3;
        uStack_184 = param_3;
        uStack_180 = param_3;
        uStack_17c = param_3;
        FUN_0c141fe0(0,&uStack_188);
        uVar19 = (int)uStack_180 / 1000;
        iVar21 = uStack_184 +
                 ((((uStack_184 << 5 | uStack_188 >> 0x1b) - uStack_184) -
                  (uint)(uStack_188 * 0x20 < uStack_188)) * 0x200 | uStack_188 * 0x1f >> 0x17) +
                 (uint)CARRY4(uStack_188 * 0x3e00,uStack_188);
        iStack_178 = uStack_188 * 1000000 + uVar19;
        iStack_174 = uStack_184 +
                     (((iVar21 * 0x40 | uStack_188 * 0x3e01 >> 0x1a) - iVar21) -
                     (uint)(uStack_188 * 0xf8040 < uStack_188 * 0x3e01)) +
                     (uint)CARRY4(uStack_188 * 999999,uStack_188) +
                     ((int)uVar19 >> 0x1f) + (uint)CARRY4(uStack_188 * 1000000,uVar19);
        FUN_0c2297a0(*(undefined4 *)(param_1 + 0x24),&iStack_178,uRam2cd464f8);
        FUN_0c130d20(6,0x2cb752d0,0x2cb71b50,0x2cb7480c,*(undefined2 *)(param_1 + 0x68),
                     *(undefined1 *)(param_1 + 0x618));
      }
      if (*(char *)(param_1 + 0x618) == '\x01') {
        *(undefined1 *)(param_1 + 0x618) = 2;
        func_0x0c4c8db0(param_1 + 0x4f0,param_4,0x128);
        uVar19 = *(uint *)(param_1 + 0x338);
        uVar22 = *(uint *)(param_1 + 0x33c);
      }
      else {
        FUN_0c3804d8(param_1,param_4);
        uVar19 = *(uint *)(param_1 + 0x338);
        uVar22 = *(uint *)(param_1 + 0x33c);
      }
      goto LAB_0c38269c;
    }
    if (param_3 == 1) {
      (**(code **)(**(int **)(param_1 + 0x20) + 0x44))(*(int **)(param_1 + 0x20),param_4);
      uVar19 = *(uint *)(param_1 + 0x338);
      uVar22 = *(uint *)(param_1 + 0x33c);
      goto LAB_0c38269c;
    }
  }
  else {
    if (param_2 == 0x2cd113d4) {
      if (*(char *)(param_1 + 0x59) != '\0') {
        *(undefined1 *)(param_4 + 0x1d) = 1;
        uVar25 = FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x35c));
        *(undefined8 *)(param_4 + 0x20) = uVar25;
        uVar25 = FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x358));
        *(undefined8 *)(param_4 + 0x22) = uVar25;
        *(undefined1 *)(param_4 + 0x1e) = *(undefined1 *)(param_1 + 0x360);
        if ((NAN(*(float *)(param_1 + 0x35c))) || (NAN(*(float *)(param_1 + 0x358)))) {
          *(undefined1 *)(param_4 + 0x1d) = 0;
        }
        FUN_0c67ddfc(param_4[0x18]);
        FUN_0c67ddfc(param_4[0x16]);
        FUN_0c67ddfc(param_4[0x12]);
        FUN_0c130d20(6,0x2cb752f4,0x2cb71b50,0x2cb7480c,*(undefined1 *)(param_4 + 2),
                     *(undefined2 *)((int)param_4 + 10),*(undefined1 *)(param_4 + 5),param_4[6],
                     *(undefined1 *)(param_4 + 0x11));
      }
      func_0x0c4c8980(&iStack_178,0,0x150);
      iStack_178 = 0xa3208;
      uStack_170 = 0x2a;
      func_0x0c4c8db0(&uStack_168,param_4 + 2,0x100);
      FUN_0c3707fc(param_1,&iStack_178,0);
      uVar19 = *(uint *)(param_1 + 0x338);
      uVar22 = *(uint *)(param_1 + 0x33c);
      goto LAB_0c38269c;
    }
    if (param_2 == 0x2ccf2e2c) {
      uVar19 = *(uint *)(param_1 + 0x338);
      uVar22 = *(int *)(param_1 + 0x33c) + 1;
      puVar15 = (undefined4 *)
                (*(int *)(param_1 + 0x334) + (uVar22 - uVar19 * (uVar22 / uVar19)) * 0x18);
      *(uint *)(param_1 + 0x33c) = uVar22;
      if (puVar15 == (undefined4 *)0x0) goto LAB_0c38269c;
LAB_0c382c3a:
      uVar8 = param_4[1];
      uVar10 = param_4[2];
      uVar14 = param_4[3];
      *puVar15 = *param_4;
      puVar15[1] = uVar8;
      puVar15[2] = uVar10;
      puVar15[3] = uVar14;
      uVar8 = param_4[5];
      puVar15[4] = param_4[4];
      puVar15[5] = uVar8;
      uVar19 = *(uint *)(param_1 + 0x338);
      uVar22 = *(uint *)(param_1 + 0x33c);
      goto LAB_0c38269c;
    }
    if (param_2 == 0x2ccf2efc) {
      uVar19 = *(int *)(param_1 + 0x350) + 1;
      *(uint *)(param_1 + 0x350) = uVar19;
      puVar15 = (undefined4 *)
                (*(int *)(param_1 + 0x348) +
                (uVar19 - *(uint *)(param_1 + 0x34c) * (uVar19 / *(uint *)(param_1 + 0x34c))) * 0x18
                );
      if (puVar15 != (undefined4 *)0x0) goto LAB_0c382c3a;
    }
    else if (param_2 == 0x2cd1136c) {
      if (param_3 == 0) {
        if (((int)((uint)*(byte *)(param_1 + 0x30) << 0x1d) < 0) && (cRam2010a768 != '\0')) {
          uVar19 = (uint)uRam2010a76d;
          func_0x0c4c8980(&iStack_178,0,0x150);
          uVar8 = uStack_168;
          uStack_170 = 0x34;
          uStack_164 = param_4[0xd];
          iStack_178 = 0xa4108;
          uStack_160 = CONCAT31(uStack_160._1_3_,*(undefined1 *)(param_4 + 10));
          uStack_15c = param_4[0xb];
          uStack_168 = CONCAT31((uint3)*(byte *)(param_4 + 5),1);
          uVar10 = uStack_168;
          uStack_168._3_1_ = SUB41(uVar8,3);
          uStack_168._0_3_ = CONCAT12(*(undefined1 *)(param_4 + 0xc),(short)uVar10);
          uStack_188 = uVar19;
          FUN_0c3707fc(param_1,&iStack_178,&uStack_188);
        }
        FUN_0c3810c4(param_1,param_4);
        uVar19 = *(uint *)(param_1 + 0x338);
        uVar22 = *(uint *)(param_1 + 0x33c);
        goto LAB_0c38269c;
      }
      if (param_3 == 1) {
        FUN_0c381460(param_1,param_4);
        uVar19 = *(uint *)(param_1 + 0x338);
        uVar22 = *(uint *)(param_1 + 0x33c);
        goto LAB_0c38269c;
      }
    }
    else {
      if (param_2 == 0x2cd4641c) {
        FUN_0c382500(param_1,param_4);
        uVar19 = *(uint *)(param_1 + 0x338);
        uVar22 = *(uint *)(param_1 + 0x33c);
        goto LAB_0c38269c;
      }
      if (param_2 == 0x2cd1130c) {
        if (*(int *)(param_1 + 0x20) == 0) {
          FUN_0c130d20(3,0x2cb75474,0x2cb71b50,0x2cb7480c);
        }
        else {
          FUN_0c130d20(6,0x2cb75454,0x2cb71b50,0x2cb7480c,
                       *(undefined1 *)(*(int *)(param_1 + 0x20) + 5));
          (**(code **)(**(int **)(param_1 + 0x20) + 0x54))(*(int **)(param_1 + 0x20),param_4);
          if (*(char *)(*(int *)(param_1 + 0x20) + 5) != '\0') {
            FUN_0c380310(param_1);
          }
        }
        demostrate(param_1,0x2cd1130c,0);
        uVar19 = *(uint *)(param_1 + 0x338);
        uVar22 = *(uint *)(param_1 + 0x33c);
        goto LAB_0c38269c;
      }
    }
  }
  uVar19 = *(uint *)(param_1 + 0x338);
  uVar22 = *(uint *)(param_1 + 0x33c);
LAB_0c38269c:
  uVar12 = *(uint *)(param_1 + 0x340);
LAB_0c3826ac:
  uVar6 = uVar19 + uVar12;
  if (uVar22 < uVar6) goto LAB_0c3826c6;
LAB_0c3826b4:
  if (uVar22 != 0xffffffff) {
    uVar6 = uVar22 + 1;
    uVar12 = uVar6 - uVar19;
    *(uint *)(param_1 + 0x340) = uVar12;
  }
LAB_0c3826c6:
  do {
    iVar21 = uVar22 - uVar12;
    uVar13 = uVar12;
    if (iVar21 == -1) {
      return;
    }
LAB_0c3826d0:
    uVar16 = *(uint *)(param_1 + 0x34c);
    uVar9 = *(uint *)(param_1 + 0x354);
    uVar4 = *(uint *)(param_1 + 0x350);
    uVar12 = uVar9 + uVar16;
    if ((uVar12 <= uVar4) && (uVar4 != 0xffffffff)) {
      uVar12 = uVar4 + 1;
      uVar9 = uVar12 - uVar16;
      *(uint *)(param_1 + 0x354) = uVar9;
    }
    if (uVar4 - uVar9 == -1) {
      return;
    }
    if ((uVar6 <= uVar22) && (uVar22 != 0xffffffff)) {
      puVar24 = *(uint **)(param_1 + 0x334);
      iVar21 = (uVar19 - (uVar22 + 1)) + uVar22;
      uVar13 = (uVar22 + 1) - uVar19;
      *(uint *)(param_1 + 0x340) = uVar13;
      if (iVar21 != -1) goto LAB_0c382766;
      if (uVar4 < uVar12) goto LAB_0c382742;
      bVar1 = false;
      bVar3 = bVar1;
      if (uVar4 != 0xffffffff) goto LAB_0c382730;
LAB_0c382782:
      iStack_190 = *(int *)(param_1 + 0x348);
      if (bVar1) goto LAB_0c382796;
LAB_0c382742:
      uVar12 = *(uint *)(param_1 + 0x340);
      uVar6 = uVar19 + uVar12;
      if (uVar6 <= uVar22) goto LAB_0c3826b4;
      iVar21 = uVar22 - uVar12;
      uVar13 = uVar12;
      if (iVar21 == -1) {
        return;
      }
      goto LAB_0c3826d0;
    }
    puVar24 = *(uint **)(param_1 + 0x334);
LAB_0c382766:
    puVar24 = puVar24 + (uVar13 - uVar19 * (uVar13 / uVar19)) * 6;
    if (uVar12 <= uVar4) {
      bVar1 = true;
      bVar3 = true;
      if (uVar4 == 0xffffffff) goto LAB_0c382782;
LAB_0c382730:
      bVar1 = bVar3;
      uVar9 = (uVar4 + 1) - uVar16;
      *(uint *)(param_1 + 0x354) = uVar9;
      if ((uVar16 - (uVar4 + 1)) + uVar4 != -1) goto LAB_0c382782;
      goto LAB_0c382742;
    }
    iStack_190 = *(int *)(param_1 + 0x348);
LAB_0c382796:
    iVar2 = iRam2010af68;
    uVar6 = *puVar24;
    iVar7 = uVar9 - uVar16 * (uVar9 / uVar16);
    puVar23 = (undefined8 *)(iStack_190 + iVar7 * 0x18);
    uVar17 = *(uint *)(iStack_190 + iVar7 * 0x18);
    uVar20 = puVar24[1];
    uVar12 = *(uint *)((int)puVar23 + 4);
    if (uVar12 <= uVar20 && (uint)(uVar6 <= uVar17) <= uVar12 - uVar20) {
      if (uVar20 - uVar12 == (uint)(uVar6 < uVar17) &&
          (uint)(99 < uVar6 - uVar17) <= (uVar20 - uVar12) - (uint)(uVar6 < uVar17)) {
LAB_0c382802:
        iVar18 = param_1 + iRam2010af68 * 0x18;
        *(uint *)(iVar18 + 0x140) = uVar6;
        *(uint *)(iVar18 + 0x144) = uVar20;
        iVar7 = iVar2 + 1;
        *(uint *)(iVar18 + 0x148) = puVar24[2];
        *(uint *)(iVar18 + 0x14c) = puVar24[3];
        *(uint *)(iVar18 + 0x150) = puVar24[4];
        *(short *)(param_1 + 300) = (short)iVar7;
        *(int *)(param_1 + 0x130) = param_1 + 0x140;
        *(undefined8 *)(iVar18 + 0x230) = *puVar23;
        *(undefined4 *)(iVar18 + 0x238) = *(undefined4 *)(puVar23 + 1);
        *(undefined4 *)(iVar18 + 0x23c) = *(undefined4 *)((int)puVar23 + 0xc);
        *(undefined4 *)(iVar18 + 0x240) = *(undefined4 *)(puVar23 + 2);
        *(short *)(param_1 + 0x134) = (short)iVar7;
        *(int *)(param_1 + 0x138) = param_1 + 0x230;
        if (uVar22 < uVar13 + uVar19) {
          if (iVar21 != -1) {
LAB_0c382948:
            iVar21 = *(int *)(param_1 + 0x340);
LAB_0c38288a:
            *(int *)(param_1 + 0x340) = iVar21 + 1;
          }
        }
        else if (uVar22 == 0xffffffff) {
          if (uVar13 != 0) goto LAB_0c382948;
        }
        else {
          iVar21 = (uVar22 + 1) - uVar19;
          *(int *)(param_1 + 0x340) = iVar21;
          if (uVar19 != 0) goto LAB_0c38288a;
        }
        if (uVar4 < uVar16 + uVar9) {
LAB_0c3828a8:
          *(uint *)(param_1 + 0x354) = uVar9 + 1;
        }
        else {
          uVar12 = uVar9;
          if (uVar4 != 0xffffffff) {
            uVar9 = (uVar4 + 1) - uVar16;
            *(uint *)(param_1 + 0x354) = uVar9;
            uVar12 = uVar16;
          }
          if (uVar12 != 0) goto LAB_0c3828a8;
        }
        if (8 < iVar2) {
          func_0x0c4c8980(&iStack_178,0,0x150);
          uStack_170 = 0xf;
          iStack_178 = 0xa3508;
          uStack_168 = *(undefined4 *)(param_1 + 300);
          uStack_164 = *(undefined4 *)(param_1 + 0x130);
          uStack_160 = *(undefined4 *)(param_1 + 0x134);
          uStack_15c = *(undefined4 *)(param_1 + 0x138);
          FUN_0c3707fc(param_1,&iStack_178,0);
          *(undefined4 *)(param_1 + 300) = 0;
          *(undefined4 *)(param_1 + 0x130) = 0;
          *(undefined4 *)(param_1 + 0x134) = 0;
          *(undefined4 *)(param_1 + 0x138) = 0;
          func_0x0c4c8980(param_1 + 0x140,0,0xf0);
          func_0x0c4c8980(param_1 + 0x230,0,0xf0);
          uVar19 = *(uint *)(param_1 + 0x338);
          uVar22 = *(uint *)(param_1 + 0x33c);
          iVar7 = 1;
        }
        uVar12 = *(uint *)(param_1 + 0x340);
        iRam2010af68 = iVar7;
      }
      else {
        uVar12 = *(uint *)(param_1 + 0x340);
        if (uVar16 + uVar9 <= uVar4) {
          uVar6 = uVar9;
          if (uVar4 != 0xffffffff) {
            uVar9 = (uVar4 + 1) - uVar16;
            *(uint *)(param_1 + 0x354) = uVar9;
            uVar6 = uVar16;
          }
          if (uVar6 == 0) goto LAB_0c3826ac;
        }
        *(uint *)(param_1 + 0x354) = uVar9 + 1;
      }
      goto LAB_0c3826ac;
    }
    if ((uVar12 < uVar20 || uVar20 - uVar12 < (uint)(uVar17 <= uVar6)) ||
       (uVar12 - uVar20 == (uint)(uVar17 < uVar6) &&
        (uint)(99 < uVar17 - uVar6) <= (uVar12 - uVar20) - (uint)(uVar17 < uVar6)))
    goto LAB_0c382802;
    if (uVar22 < uVar13 + uVar19) {
      uVar12 = *(uint *)(param_1 + 0x340);
      if (iVar21 != -1) {
LAB_0c3827f6:
        uVar12 = uVar12 + 1;
        *(uint *)(param_1 + 0x340) = uVar12;
      }
      goto LAB_0c3826ac;
    }
    if (uVar22 != 0xffffffff) {
      uVar12 = (uVar22 + 1) - uVar19;
      *(uint *)(param_1 + 0x340) = uVar12;
      if (uVar19 != 0) goto LAB_0c3827f6;
      goto LAB_0c3826ac;
    }
    uVar12 = *(uint *)(param_1 + 0x340);
    if (uVar13 == 0) {
      uVar6 = uVar12 + uVar19;
    }
    else {
      uVar12 = uVar12 + 1;
      *(uint *)(param_1 + 0x340) = uVar12;
      uVar6 = uVar12 + uVar19;
    }
  } while( true );
}


