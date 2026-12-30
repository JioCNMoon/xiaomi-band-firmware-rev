// FUN_0c09513c @ 0xc09513c  (thumb)

void FUN_0c09513c(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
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
  fVar6 = *(float *)(param_2 + 0x74);
  fVar7 = *(float *)(param_2 + 0x7c);
  fVar10 = *(float *)(param_2 + 0x84);
  if ((int)((uint)(fVar6 < fVar7) << 0x1f) < 0) {
    if ((int)((uint)(fVar6 < fVar10) << 0x1f) < 0) {
      iStack_78 = (int)fVar6;
    }
    else {
LAB_0c095174:
      iStack_78 = (int)fVar10;
    }
  }
  else {
    if (-1 < (int)((uint)(fVar7 < fVar10) << 0x1f)) goto LAB_0c095174;
    iStack_78 = (int)fVar7;
  }
  fVar8 = *(float *)(param_2 + 0x78);
  fVar9 = *(float *)(param_2 + 0x80);
  fVar11 = *(float *)(param_2 + 0x88);
  if ((int)((uint)(fVar8 < fVar9) << 0x1f) < 0) {
    fVar1 = fVar8;
    if (-1 < (int)((uint)(fVar8 < fVar11) << 0x1f)) {
LAB_0c0951a2:
      fVar1 = fVar11;
    }
    iStack_74 = (int)fVar1;
    if (fVar6 == fVar7 || fVar6 < fVar7 != (NAN(fVar6) || NAN(fVar7))) goto LAB_0c0952fe;
LAB_0c0951b8:
    if (fVar6 == fVar10 || fVar6 < fVar10 != (NAN(fVar6) || NAN(fVar10))) goto LAB_0c0951c4;
LAB_0c0951c8:
    iStack_70 = (int)fVar6;
    if (fVar8 != fVar9 && fVar8 < fVar9 == (NAN(fVar8) || NAN(fVar9))) goto LAB_0c0951d8;
LAB_0c09531e:
    if (fVar9 != fVar11 && fVar9 < fVar11 == (NAN(fVar9) || NAN(fVar11))) {
      iStack_6c = (int)fVar9;
      goto LAB_0c0951e8;
    }
  }
  else {
    if (-1 < (int)((uint)(fVar9 < fVar11) << 0x1f)) goto LAB_0c0951a2;
    iStack_74 = (int)fVar9;
    if (fVar6 != fVar7 && fVar6 < fVar7 == (NAN(fVar6) || NAN(fVar7))) goto LAB_0c0951b8;
LAB_0c0952fe:
    if (fVar7 == fVar10 || fVar7 < fVar10 != (NAN(fVar7) || NAN(fVar10))) {
LAB_0c0951c4:
      fVar6 = fVar10;
      goto LAB_0c0951c8;
    }
    iStack_70 = (int)fVar7;
    if (fVar8 == fVar9 || fVar8 < fVar9 != (NAN(fVar8) || NAN(fVar9))) goto LAB_0c09531e;
LAB_0c0951d8:
    if (fVar8 != fVar11 && fVar8 < fVar11 == (NAN(fVar8) || NAN(fVar11))) {
      iStack_6c = (int)fVar8;
      goto LAB_0c0951e8;
    }
  }
  iStack_6c = (int)fVar11;
LAB_0c0951e8:
  iVar2 = FUN_0c0a7814(auStack_68,&iStack_78,*(undefined4 *)(param_1 + 8));
  if (iVar2 != 0) {
    uVar3 = FUN_0c097d60(param_1,3);
    FUN_0c097e90(uVar3,auStack_68);
    FUN_0c098048(*(undefined4 *)(param_2 + 0x74),*(undefined4 *)(param_2 + 0x78),uVar3);
    t1CF(*(undefined4 *)(param_2 + 0x7c),*(undefined4 *)(param_2 + 0x80),uVar3);
    t1CF(*(undefined4 *)(param_2 + 0x84),*(undefined4 *)(param_2 + 0x88),uVar3);
    RFIF0F(uVar3);
    FUN_0c098a78(uVar3);
    uStack_58 = *(undefined4 *)(param_1 + 0xe8);
    uStack_54 = *(undefined4 *)(param_1 + 0xec);
    uStack_50 = *(undefined4 *)(param_1 + 0xf0);
    uStack_4c = *(undefined4 *)(param_1 + 0xf4);
    uStack_48 = *(undefined4 *)(param_1 + 0xf8);
    uStack_44 = *(undefined4 *)(param_1 + 0xfc);
    uStack_40 = *(undefined4 *)(param_1 + 0x100);
    uStack_3c = *(undefined4 *)(param_1 + 0x104);
    uStack_38 = *(undefined4 *)(param_1 + 0x108);
    uStack_34 = *(undefined4 *)(param_1 + 0x10c);
    uStack_30 = *(undefined4 *)(param_1 + 0x110);
    uStack_2c = *(undefined4 *)(param_1 + 0x114);
    if ((*(byte *)(param_2 + 0x71) & 7) == 0) {
      uVar4 = FUN_0c097e68(uVar3);
      uVar5 = FUN_0c09bb78((uint)*(uint3 *)(param_2 + 0x1d),*(undefined1 *)(param_2 + 0x1c),1);
      iVar2 = func_0x0c0c8070(param_1 + 0x38,uVar4,0x1900,&uStack_58,1,uVar5);
      if (iVar2 != 0) {
        FUN_0c0a9fa0(3,0x2cb356a8,0xc2,0x2cce0bf4,0x2cb357d8,iVar2);
        FUN_0c09a7c8(iVar2);
        FUN_0c09b05c(param_1 + 0x38);
        FUN_0c09ae28(uVar4);
        FUN_0c0a9fa0(3,0x2cb356a8,0xcd,0x2cce0bf4,0x2cb35790,0x1900);
        FUN_0c09b128(&uStack_58);
        FUN_0c0a9fa0(3,0x2cb356a8,0xcf,0x2cce0bf4,0x2cb357a4,1);
        FUN_0c09b194(uVar5);
      }
    }
    else {
      uVar5 = *(undefined4 *)(param_1 + 0x28);
      uVar4 = FUN_0c097e68(uVar3);
      FUN_0c097a34(uVar5,param_1 + 0x38,uVar4,&iStack_78,param_2 + 0x20,&uStack_58,0x1900,1);
    }
    FUN_0c097ddc(param_1,uVar3);
  }
  return;
}


