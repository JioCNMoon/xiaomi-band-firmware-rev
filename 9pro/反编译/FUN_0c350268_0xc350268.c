//  @ 0xc350268  (thumb)

void FUN_0c350268(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  ushort *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  uint unaff_r8;
  uint uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  ushort uStack_48;
  undefined1 auStack_44 [16];
  
  uVar2 = func_0x0c434888(param_2);
  func_0x0c0781a8(&iStack_54,param_2,uVar2);
  iVar3 = FUN_0c34ccd2(param_1 + 0x4c,&iStack_54);
  func_0x0c0761d8(&iStack_54);
  if (iVar3 == 0) {
LAB_0c3502b8:
    uStack_48 = (short)*(undefined4 *)(param_1 + 0x80) + 0x7f;
  }
  else {
    func_0x0c06b0e8(4,0x2c707591,0x2c707580,0x2c644983,param_2,*(undefined2 *)(iVar3 + 0x14));
    uStack_48 = *(ushort *)(iVar3 + 0x14);
    if (uStack_48 < 0x7f) goto LAB_0c3502b8;
  }
  iStack_58 = param_5;
  iStack_4c = param_5;
  iStack_60 = param_3;
  iStack_5c = param_4;
  iStack_54 = param_3;
  iStack_50 = param_4;
  uVar2 = func_0x0c434888(param_2);
  func_0x0c0781a8(auStack_44,param_2,uVar2);
  uVar9 = *(uint *)(param_1 + 0x78);
  uVar11 = (uint)uStack_48;
  if (uVar9 != 0) {
    uVar5 = uVar9 - 1;
    if ((uVar9 & uVar5) == 0) {
      unaff_r8 = uVar11 & uVar5;
    }
    else {
      unaff_r8 = uVar11;
      if (uVar9 <= uVar11) {
        unaff_r8 = uVar11 - uVar9 * (uVar11 / uVar9);
      }
    }
    puVar6 = *(undefined4 **)(*(int *)(param_1 + 0x74) + unaff_r8 * 4);
    if (puVar6 != (undefined4 *)0x0) {
      for (piVar10 = (int *)*puVar6; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
        uVar7 = piVar10[1];
        if (uVar11 != uVar7) {
          if ((uVar9 & uVar5) == 0) {
            uVar7 = uVar7 & uVar5;
          }
          else if (uVar9 <= uVar7) {
            uVar7 = uVar7 - uVar9 * (uVar7 / uVar9);
          }
          if (unaff_r8 != uVar7) break;
        }
        if (*(ushort *)(piVar10 + 2) == uVar11) goto LAB_0c35032e;
      }
    }
  }
  piVar10 = (int *)func_0x0c4916d8(0x28);
  if (piVar10 != (int *)0xfffffff8) {
    *(ushort *)(piVar10 + 2) = uStack_48;
    *(undefined2 *)(piVar10 + 6) = 0x7f;
    func_0x0c0781a8(piVar10 + 7,0x2c62996e,0);
    piVar10[3] = 0;
    piVar10[4] = 0;
    piVar10[5] = 0;
  }
  *piVar10 = 0;
  fVar13 = *(float *)(param_1 + 0x84);
  fVar12 = (float)(*(int *)(param_1 + 0x80) + 1);
  fVar14 = (float)uVar9 * fVar13;
  piVar10[1] = uVar11;
  if ((fVar12 == fVar14 || fVar12 < fVar14 != (NAN(fVar12) || NAN(fVar14))) && (uVar9 != 0))
  goto LAB_0c3504d2;
  if (uVar9 < 3) {
    uVar5 = 0;
  }
  else if ((uVar9 - 1 & uVar9) == 0) {
    uVar5 = 1;
  }
  else {
    uVar5 = 0;
  }
  uVar5 = (uVar5 ^ 1) + uVar9 * 2;
  fVar12 = (float)func_0x0c488238(fVar12 / fVar13);
  uVar9 = (uint)(0.0 < fVar12) * (int)fVar12;
  if (uVar9 < uVar5) {
    uVar9 = uVar5;
  }
  if (uVar9 == 1) {
    uVar9 = 2;
  }
  else if ((uVar9 - 1 & uVar9) != 0) {
    uVar9 = func_0x0c07c8dc(uVar9);
  }
  uVar5 = *(uint *)(param_1 + 0x78);
  if (uVar5 < uVar9) {
LAB_0c350476:
    FUN_0c350182(param_1 + 0x74,uVar9);
  }
  else if (uVar9 < uVar5) {
    fVar12 = (float)*(uint *)(param_1 + 0x80) / *(float *)(param_1 + 0x84);
    if ((uVar5 < 3) || ((uVar5 - 1 & uVar5) != 0)) {
      fVar12 = (float)func_0x0c488238(fVar12);
      uVar7 = func_0x0c07c8dc((uint)(0.0 < fVar12) * (int)fVar12);
    }
    else {
      fVar12 = (float)func_0x0c488238(fVar12);
      uVar7 = (uint)(0.0 < fVar12) * (int)fVar12;
      if (1 < uVar7) {
        uVar7 = 1 << (0x20U - LZCOUNT(uVar7 - 1) & 0xff);
      }
    }
    if (uVar7 < uVar9) {
      uVar7 = uVar9;
    }
    uVar9 = uVar7;
    if (uVar7 < uVar5) goto LAB_0c350476;
  }
  uVar9 = *(uint *)(param_1 + 0x78);
  if ((uVar9 & uVar9 - 1) == 0) {
    unaff_r8 = uVar11 & uVar9 - 1;
  }
  else {
    unaff_r8 = uVar11;
    if (uVar9 <= uVar11) {
      unaff_r8 = uVar11 - uVar9 * (uVar11 / uVar9);
    }
  }
LAB_0c3504d2:
  iVar3 = *(int *)(param_1 + 0x74);
  piVar8 = *(int **)(iVar3 + unaff_r8 * 4);
  if (piVar8 == (int *)0x0) {
    *piVar10 = *(int *)(param_1 + 0x7c);
    *(undefined4 *)(param_1 + 0x7c) = piVar10;
    *(undefined4 **)(iVar3 + unaff_r8 * 4) = (undefined4 *)(param_1 + 0x7c);
    if (*piVar10 != 0) {
      uVar11 = *(uint *)(*piVar10 + 4);
      if ((uVar9 & uVar9 - 1) == 0) {
        uVar11 = uVar11 & uVar9 - 1;
      }
      else if (uVar9 <= uVar11) {
        uVar11 = uVar11 - uVar9 * (uVar11 / uVar9);
      }
      *(int **)(*(int *)(param_1 + 0x74) + uVar11 * 4) = piVar10;
    }
  }
  else {
    *piVar10 = *piVar8;
    *piVar8 = (int)piVar10;
  }
  *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
LAB_0c35032e:
  piVar10[3] = iStack_54;
  piVar10[4] = iStack_50;
  piVar10[5] = iStack_4c;
  *(ushort *)(piVar10 + 6) = uStack_48;
  func_0x0c477d7a(piVar10 + 7,auStack_44);
  uVar2 = func_0x0c434888(param_2);
  uVar1 = uStack_48;
  func_0x0c0781a8(&iStack_60,param_2,uVar2);
  puVar4 = (ushort *)FUN_0c34ffa2(param_1 + 0x4c,&iStack_60);
  *puVar4 = uVar1;
  *(int *)(puVar4 + 2) = param_5;
  func_0x0c0761d8(&iStack_60);
  func_0x0c0761d8(auStack_44);
  return;
}


