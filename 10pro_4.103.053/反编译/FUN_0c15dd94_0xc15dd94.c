// FUN_0c15dd94 @ 0xc15dd94  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c15dd94(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  undefined1 auStack_68 [16];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (*(byte *)(param_2 + 0x1c) < 3) {
    return;
  }
  fVar7 = *(float *)(param_2 + 0x74);
  fVar8 = *(float *)(param_2 + 0x7c);
  fVar11 = *(float *)(param_2 + 0x84);
  if ((int)((uint)(fVar7 < fVar8) << 0x1f) < 0) {
    if ((int)((uint)(fVar7 < fVar11) << 0x1f) < 0) {
      iStack_78 = (int)fVar7;
    }
    else {
LAB_0c15ddcc:
      iStack_78 = (int)fVar11;
    }
  }
  else {
    if (-1 < (int)((uint)(fVar8 < fVar11) << 0x1f)) goto LAB_0c15ddcc;
    iStack_78 = (int)fVar8;
  }
  fVar9 = *(float *)(param_2 + 0x78);
  fVar10 = *(float *)(param_2 + 0x80);
  fVar12 = *(float *)(param_2 + 0x88);
  if ((int)((uint)(fVar9 < fVar10) << 0x1f) < 0) {
    fVar1 = fVar9;
    if (-1 < (int)((uint)(fVar9 < fVar12) << 0x1f)) {
LAB_0c15ddfa:
      fVar1 = fVar12;
    }
    iStack_74 = (int)fVar1;
    if (fVar7 == fVar8 || fVar7 < fVar8 != (NAN(fVar7) || NAN(fVar8))) goto LAB_0c15df5e;
LAB_0c15de10:
    if (fVar7 == fVar11 || fVar7 < fVar11 != (NAN(fVar7) || NAN(fVar11))) goto LAB_0c15de1c;
LAB_0c15de20:
    iStack_70 = (int)fVar7;
    if (fVar9 != fVar10 && fVar9 < fVar10 == (NAN(fVar9) || NAN(fVar10))) goto LAB_0c15de30;
LAB_0c15df7e:
    if (fVar10 != fVar12 && fVar10 < fVar12 == (NAN(fVar10) || NAN(fVar12))) {
      iStack_6c = (int)fVar10;
      goto LAB_0c15de40;
    }
  }
  else {
    if (-1 < (int)((uint)(fVar10 < fVar12) << 0x1f)) goto LAB_0c15ddfa;
    iStack_74 = (int)fVar10;
    if (fVar7 != fVar8 && fVar7 < fVar8 == (NAN(fVar7) || NAN(fVar8))) goto LAB_0c15de10;
LAB_0c15df5e:
    if (fVar8 == fVar11 || fVar8 < fVar11 != (NAN(fVar8) || NAN(fVar11))) {
LAB_0c15de1c:
      fVar7 = fVar11;
      goto LAB_0c15de20;
    }
    iStack_70 = (int)fVar8;
    if (fVar9 == fVar10 || fVar9 < fVar10 != (NAN(fVar9) || NAN(fVar10))) goto LAB_0c15df7e;
LAB_0c15de30:
    if (fVar9 != fVar12 && fVar9 < fVar12 == (NAN(fVar9) || NAN(fVar12))) {
      iStack_6c = (int)fVar9;
      goto LAB_0c15de40;
    }
  }
  iStack_6c = (int)fVar12;
LAB_0c15de40:
  iVar2 = FUN_0c172e1c(auStack_68,&iStack_78,*(undefined4 *)(param_1 + 8));
  if (iVar2 != 0) {
    uVar3 = FUN_0c161518(param_1,3);
    FUN_0c161648(uVar3,auStack_68);
    FUN_0c161800(*(undefined4 *)(param_2 + 0x74),*(undefined4 *)(param_2 + 0x78),uVar3);
    FUN_0c1619cc(*(undefined4 *)(param_2 + 0x7c),*(undefined4 *)(param_2 + 0x80),uVar3);
    FUN_0c1619cc(*(undefined4 *)(param_2 + 0x84),*(undefined4 *)(param_2 + 0x88),uVar3);
    FUN_0c162154(uVar3);
    FUN_0c162230(uVar3);
    uStack_58 = *(undefined4 *)(param_1 + 0x1a0);
    uStack_54 = *(undefined4 *)(param_1 + 0x1a4);
    uStack_50 = *(undefined4 *)(param_1 + 0x1a8);
    uStack_4c = *(undefined4 *)(param_1 + 0x1ac);
    uStack_48 = *(undefined4 *)(param_1 + 0x1b0);
    uStack_44 = *(undefined4 *)(param_1 + 0x1b4);
    uStack_40 = *(undefined4 *)(param_1 + 0x1b8);
    uStack_3c = *(undefined4 *)(param_1 + 0x1bc);
    uStack_38 = *(undefined4 *)(param_1 + 0x1c0);
    uStack_34 = *(undefined4 *)(param_1 + 0x1c4);
    uStack_30 = *(undefined4 *)(param_1 + 0x1c8);
    uStack_2c = *(undefined4 *)(param_1 + 0x1cc);
    if ((*(byte *)(param_2 + 0x71) & 7) == 0) {
      uVar4 = FUN_0c161620(uVar3);
      uVar5 = FUN_0c165564((uint)*(uint3 *)(param_2 + 0x1d),*(undefined1 *)(param_2 + 0x1c),1);
      iVar6 = param_1 + 0x40;
      iVar2 = FUN_0c165cd0();
      if (iVar2 != 0) {
        FUN_0c175ce8(4,0x2cbdb4c0,0xf9,0x2cd818c4,0x2cbdb694);
        FUN_0c164b08(iVar6);
        FUN_0c1648c8(uVar4);
        FUN_0c175ce8(4,0x2cbdb4c0,0x104,0x2cd818c4,_FUN_0c15e0a8,0x1900);
        FUN_0c164bd4(&uStack_58);
        FUN_0c175ce8(4,0x2cbdb4c0,0x106,0x2cd818c4,_FUN_0c15e0b0,1);
        FUN_0c164c40(uVar5);
      }
      iVar2 = func_0x0c19640c(iVar6,uVar4,0x1900,&uStack_58,1,uVar5);
      if (iVar2 != 0) {
        FUN_0c175ce8(3,0x2cbdb4c0,0xf9,0x2cd818c4,0x2cbdb6e4,iVar2);
        FUN_0c164264(iVar2);
        FUN_0c164b08(iVar6);
        FUN_0c1648c8(uVar4);
        FUN_0c175ce8(4,0x2cbdb4c0,0x104,0x2cd818c4,_FUN_0c15e0a8,0x1900);
        FUN_0c164bd4(&uStack_58);
        FUN_0c175ce8(4,0x2cbdb4c0,0x106,0x2cd818c4,_FUN_0c15e0b0,1);
        FUN_0c164c40(uVar5);
      }
    }
    else {
      uVar5 = *(undefined4 *)(param_1 + 0x28);
      uVar4 = FUN_0c161620(uVar3);
      FUN_0c16119c(uVar5,param_1 + 0x40,uVar4,&iStack_78,param_2 + 0x20,&uStack_58,0x1900,1);
    }
    FUN_0c161594(param_1,uVar3);
  }
  return;
}


