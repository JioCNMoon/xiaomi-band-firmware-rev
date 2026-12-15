// FUN_0c15d710 @ 0xc15d710  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c15d710(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float in_s14;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  
  if (*(byte *)(param_2 + 0x3c) < 3) {
    return;
  }
  iVar4 = *(int *)(param_2 + 0x30);
  if (iVar4 != 0) {
    fVar11 = *(float *)(param_2 + 0x1c);
    fVar10 = *(float *)(param_2 + 0x24);
    fVar20 = *(float *)(param_2 + 0x20);
    fVar18 = *(float *)(param_2 + 0x28);
    if (fVar11 == fVar10) {
      if (fVar20 == fVar18) {
        return;
      }
      fVar8 = (float)FixedToFP(iVar4,0x20,0x20,1,0,0);
      iStack_a8 = (int)(fVar10 - fVar8);
      in_s14 = fVar10;
    }
    else {
      fVar8 = (float)FixedToFP(iVar4,0x20,0x20,1,0,0);
      if (fVar10 <= fVar11) {
        if (fVar11 != fVar10) {
          in_s14 = fVar11;
        }
        iStack_a8 = (int)(fVar10 - fVar8);
        if (fVar11 == fVar10) {
          in_s14 = fVar10;
        }
      }
      else {
        iStack_a8 = (int)(fVar11 - fVar8);
        in_s14 = fVar10;
      }
    }
    iStack_a0 = (int)(in_s14 + fVar8);
    fVar12 = fVar18;
    fVar9 = fVar20;
    if ((fVar18 <= fVar20) && (fVar12 = fVar20, fVar9 = fVar18, fVar20 == fVar18)) {
      fVar12 = fVar18;
    }
    iStack_a4 = (int)(fVar9 - fVar8);
    iStack_9c = (int)(fVar12 + fVar8);
    iVar4 = FUN_0c172e1c(&iStack_a8,&iStack_a8,*(undefined4 *)(param_1 + 8));
    if (iVar4 != 0) {
      iVar4 = *(int *)(param_2 + 0x34);
      fVar13 = fVar18 - fVar20;
      fVar12 = fVar10 - fVar11;
      iVar6 = iVar4 + *(int *)(param_2 + 0x38);
      fVar8 = (float)FUN_0c1612a0(fVar13 * fVar13 + fVar12 * fVar12);
      fVar19 = (float)(longlong)*(int *)(param_2 + 0x30) * fVar13 * fVar8 * 0.5;
      fVar9 = (float)(longlong)*(int *)(param_2 + 0x30) * fVar12 * fVar8 * 0.5;
      if ((iVar4 == 0) ||
         (fVar15 = (float)(longlong)iVar6, -1 < (int)((uint)(fVar15 * fVar8 < 1.0) << 0x1f))) {
        iVar7 = 0;
      }
      else {
        iVar7 = (int)(((1.0 / fVar8 + fVar15) - 1.0) / fVar15);
      }
      uVar1 = FUN_0c161518(param_1,3);
      FUN_0c161648(uVar1,&iStack_a8);
      fVar15 = fVar11 + fVar19;
      fVar14 = fVar20 - fVar9;
      FUN_0c161800(fVar15,fVar14,uVar1);
      fVar16 = fVar11 - fVar19;
      fVar17 = fVar20 + fVar9;
      if ((int)((uint)*(byte *)(param_2 + 0x3d) << 0x1d) < 0) {
        FUN_0c162a4c(fVar15,fVar14,fVar11,fVar20,fVar11 - fVar9,fVar20 - fVar19,uVar1);
        FUN_0c162a4c(fVar11 - fVar9,fVar20 - fVar19,fVar11,fVar20,fVar16,fVar17,uVar1);
      }
      else {
        FUN_0c1619cc(fVar16,fVar17,uVar1);
      }
      FUN_0c1619cc(fVar10 - fVar19,fVar18 + fVar9,uVar1);
      if ((int)((uint)*(byte *)(param_2 + 0x3d) << 0x1c) < 0) {
        FUN_0c162a4c(fVar10 - fVar19,fVar18 + fVar9,fVar10,fVar18,fVar10 + fVar9,fVar18 + fVar19,
                     uVar1);
        FUN_0c162a4c(fVar10 + fVar9,fVar18 + fVar19,fVar10,fVar18,fVar10 + fVar19,fVar18 - fVar9,
                     uVar1);
      }
      else {
        FUN_0c1619cc(fVar10 + fVar19,fVar18 - fVar9,uVar1);
      }
      FUN_0c1619cc(fVar15,fVar14,uVar1);
      if (0 < iVar7) {
        iVar5 = 0;
        do {
          fVar11 = (float)(longlong)iVar4 * fVar12;
          fVar10 = (float)(longlong)iVar4 * fVar13;
          fVar18 = fVar16 + fVar11 * fVar8;
          fVar20 = fVar17 + fVar10 * fVar8;
          FUN_0c161800(fVar18,fVar20,uVar1);
          iVar5 = iVar5 + 1;
          FUN_0c1619cc(fVar15 + fVar11 * fVar8,fVar14 + fVar10 * fVar8,uVar1);
          fVar11 = (float)(longlong)iVar5 * fVar12 * (float)(longlong)iVar6;
          fVar10 = (float)(longlong)iVar5 * fVar13 * (float)(longlong)iVar6;
          FUN_0c1619cc(fVar15 + fVar11 * fVar8,fVar14 + fVar10 * fVar8,uVar1);
          FUN_0c1619cc(fVar16 + fVar11 * fVar8,fVar17 + fVar10 * fVar8,uVar1);
          FUN_0c1619cc(fVar18,fVar20,uVar1);
          iVar4 = iVar4 + iVar6;
        } while (iVar5 != iVar7);
      }
      FUN_0c162230(uVar1);
      uStack_98 = *(undefined4 *)(param_1 + 0x1a0);
      uStack_94 = *(undefined4 *)(param_1 + 0x1a4);
      uStack_90 = *(undefined4 *)(param_1 + 0x1a8);
      uStack_8c = *(undefined4 *)(param_1 + 0x1ac);
      uStack_88 = *(undefined4 *)(param_1 + 0x1b0);
      uStack_84 = *(undefined4 *)(param_1 + 0x1b4);
      uStack_80 = *(undefined4 *)(param_1 + 0x1b8);
      uStack_7c = *(undefined4 *)(param_1 + 0x1bc);
      uStack_78 = *(undefined4 *)(param_1 + 0x1c0);
      uStack_74 = *(undefined4 *)(param_1 + 0x1c4);
      uStack_70 = *(undefined4 *)(param_1 + 0x1c8);
      uStack_6c = *(undefined4 *)(param_1 + 0x1cc);
      uVar2 = FUN_0c161620(uVar1);
      uVar3 = FUN_0c165564(*(undefined4 *)(param_2 + 0x2c),*(undefined1 *)(param_2 + 0x3c),1);
      iVar6 = param_1 + 0x40;
      iVar4 = FUN_0c165cd0();
      if (iVar4 != 0) {
        FUN_0c175ce8(4,0x2cbdb4c0,0xf9,0x2cd818a4,0x2cbdb694);
        FUN_0c164b08(iVar6);
        FUN_0c1648c8(uVar2);
        FUN_0c175ce8(4,0x2cbdb4c0,0x104,0x2cd818a4,_FUN_0c15dba0,0x1900);
        FUN_0c164bd4(&uStack_98);
        FUN_0c175ce8(4,0x2cbdb4c0,0x106,0x2cd818a4,_FUN_0c15dba4,1);
        FUN_0c164c40(uVar3);
      }
      iVar4 = func_0x0c19640c(iVar6,uVar2,0x1900,&uStack_98,1,uVar3);
      if (iVar4 != 0) {
        FUN_0c175ce8(3,0x2cbdb4c0,0xf9,0x2cd818a4,0x2cbdb6e4,iVar4);
        FUN_0c164264(iVar4);
        FUN_0c164b08(iVar6);
        FUN_0c1648c8(uVar2);
        uVar2 = _FUN_0c15dba4;
        FUN_0c175ce8(4,0x2cbdb4c0,0x104,0x2cd818a4,_FUN_0c15dba0,0x1900);
        FUN_0c164bd4(&uStack_98);
        FUN_0c175ce8(4,0x2cbdb4c0,0x106,0x2cd818a4,uVar2,1);
        FUN_0c164c40(uVar3);
      }
      FUN_0c161594(param_1,uVar1);
    }
  }
  return;
}


