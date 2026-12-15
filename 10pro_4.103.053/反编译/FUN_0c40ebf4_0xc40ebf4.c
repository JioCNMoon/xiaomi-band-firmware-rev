// FUN_0c40ebf4 @ 0xc40ebf4  (thumb)

void FUN_0c40ebf4(undefined4 param_1,int *param_2,int param_3,int param_4)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  uint *puVar5;
  int iVar6;
  undefined1 uVar7;
  int *piVar8;
  undefined1 uVar9;
  undefined4 unaff_r4;
  int *piVar10;
  int **ppiVar11;
  int **ppiVar12;
  int unaff_r8;
  int iVar13;
  uint uVar14;
  uint uVar15;
  char cVar16;
  float extraout_s1;
  float fVar17;
  int extraout_s3;
  undefined4 extraout_s5;
  undefined4 uVar18;
  undefined8 uVar19;
  int *piStack_b8;
  uint uStack_b4;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  byte bStack_58;
  char cStack_54;
  int *piStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  int *piStack_44;
  int iStack_40;
  int *piStack_3c;
  int aiStack_38 [4];
  int *piStack_28;
  
  if (param_3 == 0) {
    return;
  }
  piVar8 = *(int **)(param_3 + 0x30);
  ppiVar11 = &piStack_50;
  cVar16 = (int)piVar8 < 0;
  piStack_50 = param_2;
  uStack_4c = param_1;
  if (piVar8 != (int *)0x0) {
    if (*(code **)(*piVar8 + 0x18) == (code *)&UNK_0c40d559) {
      iStack_40 = piVar8[2];
      piStack_3c = (int *)piVar8[3];
      iVar13 = piVar8[0xc];
      if (piStack_3c != (int *)0x0) {
        piVar10 = piStack_3c + 1;
        do {
          ExclusiveAccess(piVar10);
          bVar1 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar1);
        *piVar10 = *piVar10 + 1;
      }
      iStack_48 = piVar8[4];
      piVar10 = (int *)piVar8[5];
      if (piVar10 != (int *)0x0) {
        piVar2 = piVar10 + 1;
        do {
          ExclusiveAccess(piVar2);
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = *piVar2 + 1;
      }
      piVar2 = (int *)piVar8[10];
      piStack_44 = piVar10;
      if (piVar2 == (int *)0x0) {
        piStack_28 = (int *)0x0;
      }
      else if (piVar2 == piVar8 + 6) {
        piStack_28 = aiStack_38;
        (**(code **)(*piVar2 + 0xc))(piVar2,piStack_28);
      }
      else {
        piStack_28 = (int *)(**(code **)(*piVar2 + 8))();
      }
      FUN_0c410fc0(iVar13,&iStack_40,&iStack_48,param_1);
      if (piStack_28 == aiStack_38) {
        (**(code **)(aiStack_38[0] + 0x10))(aiStack_38);
      }
      else if (piStack_28 != (int *)0x0) {
        (**(code **)(*piStack_28 + 0x14))();
      }
      if ((piVar10 != (int *)0x0) && (iVar13 = piVar10[1], piVar10[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)(*piVar10 + 8))(piVar10);
        FUN_0c9c1c5c(piVar10);
      }
      piVar8 = piStack_3c;
      if ((piStack_3c != (int *)0x0) &&
         (iVar13 = piStack_3c[1], piStack_3c[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)(*piStack_3c + 8))(piStack_3c);
        FUN_0c9c1c5c(piVar8);
      }
      return;
    }
    (**(code **)(*piVar8 + 0x18))(piVar8,&uStack_4c,ppiVar11);
    return;
  }
  uVar19 = FUN_0ca47fd4();
  piVar10 = piStack_50;
  uVar3 = uStack_ac;
  puVar5 = (uint *)((ulonglong)uVar19 >> 0x20);
  fVar17 = extraout_s1;
  iVar13 = extraout_s3;
  uVar18 = extraout_s5;
  if (cVar16 != '\0') {
    ppiVar11 = &piStack_b8;
    uStack_b4 = (uint)bStack_58;
    uVar14 = *puVar5;
    if (cStack_54 == '\0') {
      uVar7 = (undefined1)uVar14;
      uVar9 = (char)(uVar14 >> 8);
      uVar4 = (char)(uVar14 >> 0x10);
    }
    else {
      uVar7 = 0xff;
      uVar9 = uVar7;
      uVar4 = uVar7;
    }
    uVar15 = puVar5[2];
    uStack_ac._3_1_ = SUB41(uVar3,3);
    uStack_ac._0_3_ = CONCAT12(uVar4,CONCAT11(uVar9,uVar7));
    uStack_a8._0_3_ = CONCAT12((char)(uVar15 >> 0x10),(short)puVar5[2]);
    unaff_r4 = func_0x0c5977c8((uint)uVar19 >> 0x11);
    func_0x0c596c50();
    if (uStack_b4 == 0) {
      func_0x0c595c10(unaff_r4,uStack_ac);
      func_0x0c597768(unaff_r4,uStack_b4);
      func_0x0c595e98(unaff_r4,uVar14 >> 0x18);
    }
    else {
      func_0x0c596130(unaff_r4,uStack_a8);
      uVar3 = FUN_0ca9d9fc(puVar5[4],puVar5[5]);
      func_0x0c597428(uVar3,unaff_r4);
      func_0x0c597768(unaff_r4,uVar15 >> 0x18);
      func_0x0c595e98(unaff_r4,0);
    }
    param_2 = piVar8;
    ppiVar12 = &piStack_b8;
    unaff_r8 = param_4;
    if (piVar10 == (int *)0x0) goto LAB_0c40edec;
    func_0x0c595e58(param_4);
    piVar8 = (int *)*piVar10;
    iVar13 = piVar10[3] - piVar10[1];
    uVar18 = 0;
    param_4 = piVar10[2] - (int)piVar8;
    fVar17 = (float)(longlong)piVar10[1];
  }
  func_0x0c596648((float)(longlong)(int)piVar8,fVar17,(float)(longlong)param_4,
                  (float)(longlong)iVar13,uVar18,unaff_r8);
  ppiVar12 = ppiVar11;
LAB_0c40edec:
  piVar8 = (int *)FUN_0ca9d9fc(*param_2,param_2[1]);
  iVar13 = param_2[2];
  iVar6 = param_2[3];
  ppiVar12[5] = piVar8;
  piVar8 = (int *)FUN_0ca9d9fc(iVar13,iVar6);
  iVar13 = param_2[8];
  iVar6 = param_2[9];
  ppiVar12[6] = piVar8;
  piVar8 = (int *)FUN_0ca9d9fc(iVar13,iVar6);
  iVar13 = param_2[4];
  iVar6 = param_2[5];
  ppiVar12[7] = piVar8;
  piVar8 = (int *)FUN_0ca9d9fc(iVar13,iVar6);
  iVar13 = param_2[6];
  iVar6 = param_2[7];
  ppiVar12[8] = piVar8;
  piVar8 = (int *)FUN_0ca9d9fc(iVar13,iVar6);
  iVar13 = param_2[10];
  iVar6 = param_2[0xb];
  ppiVar12[9] = piVar8;
  piVar8 = (int *)FUN_0ca9d9fc(iVar13,iVar6);
  ppiVar12[0xb] = (int *)0x0;
  ppiVar12[0xc] = (int *)0x0;
  ppiVar12[0xd] = (int *)0x3f800000;
  ppiVar12[10] = piVar8;
  func_0x0c596c90(unaff_r4,ppiVar12 + 5);
  func_0x0c596398(unaff_r4,unaff_r8);
  func_0x0c597280(unaff_r4);
  func_0x0c5967b8(unaff_r4);
  return;
}


