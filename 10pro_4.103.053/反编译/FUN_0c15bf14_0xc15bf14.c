// FUN_0c15bf14 @ 0xc15bf14  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c15bf14(int param_1,int param_2,int *param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float fVar9;
  undefined4 uStack_1e8;
  undefined1 auStack_1d8 [16];
  int iStack_1c8;
  int iStack_1c4;
  int iStack_1c0;
  int iStack_1bc;
  undefined1 auStack_1b8 [48];
  float fStack_188;
  float fStack_184;
  float fStack_180;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  float fStack_170;
  float fStack_16c;
  float fStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  float fStack_158;
  undefined4 uStack_154;
  int iStack_150;
  int iStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined1 auStack_124 [44];
  int iStack_f8;
  undefined1 auStack_d8 [180];
  
  if (*(byte *)(param_2 + 0x4c) < 3) {
    return;
  }
  FUN_0c147584(auStack_1d8,(param_3[2] - *param_3) + 1,(param_3[3] - param_3[1]) + 1,
               *(undefined4 *)(param_2 + 0x2c),*(undefined2 *)(param_2 + 0x30),
               *(undefined2 *)(param_2 + 0x34),param_2 + 0x40);
  FUN_0c172df8(auStack_1d8,*param_3,param_3[1]);
  iVar2 = FUN_0c172e1c(&iStack_1c8,auStack_1d8,*(undefined4 *)(param_1 + 8));
  if (iVar2 == 0) {
    return;
  }
  bVar1 = FUN_0c165634();
  iVar2 = FUN_0c165348(auStack_d8,auStack_124,*(undefined4 *)(param_2 + 0x1c),param_4,bVar1 ^ 1);
  if (iVar2 == 0) {
    return;
  }
  uVar3 = FUN_0c1651f4(auStack_d8,param_2);
  uVar4 = FUN_0c1655cc(*(byte *)(param_2 + 0x4d) & 0xf,*(ushort *)(iStack_f8 + 2) & 1);
  func_0x0c195fbc(auStack_1b8);
  FUN_0c165114(auStack_1b8,*param_3,param_3[1],param_2);
  fStack_188 = *(float *)(param_1 + 0x1a0);
  fStack_184 = *(float *)(param_1 + 0x1a4);
  fStack_180 = *(float *)(param_1 + 0x1a8);
  fStack_17c = *(float *)(param_1 + 0x1ac);
  fStack_178 = *(float *)(param_1 + 0x1b0);
  fStack_174 = *(float *)(param_1 + 0x1b4);
  fStack_170 = *(float *)(param_1 + 0x1b8);
  fStack_16c = *(float *)(param_1 + 0x1bc);
  fStack_168 = *(float *)(param_1 + 0x1c0);
  uStack_164 = *(undefined4 *)(param_1 + 0x1c4);
  uStack_160 = *(undefined4 *)(param_1 + 0x1c8);
  uStack_15c = *(undefined4 *)(param_1 + 0x1cc);
  FUN_0c165654(&fStack_188,auStack_1b8);
  if (((((fStack_188 == 1.0) || (fStack_188 == -1.0)) && (fStack_184 == 0.0)) && (fStack_17c == 0.0)
      ) && (((fStack_178 == 1.0 || (fStack_178 == -1.0)) &&
            ((fStack_170 == 0.0 && ((fStack_16c == 0.0 && (fStack_168 == 1.0)))))))) {
    fVar9 = fStack_180 - (float)(longlong)(int)fStack_180;
    if ((int)((uint)(fVar9 < 0.0) << 0x1f) < 0) {
      fVar9 = fVar9 + 1.0;
    }
    if ((fVar9 == 0.4 || fVar9 < 0.4 != NAN(fVar9)) || (-1 < (int)((uint)(fVar9 < 0.6) << 0x1f))) {
      fVar9 = fStack_174 - (float)(longlong)(int)fStack_174;
      if ((int)((uint)(fVar9 < 0.0) << 0x1f) < 0) {
        fVar9 = fVar9 + 1.0;
      }
      if ((fVar9 == 0.4 || fVar9 < 0.4 != NAN(fVar9)) || (-1 < (int)((uint)(fVar9 < 0.6) << 0x1f)))
      {
        iVar2 = 0;
        uVar8 = 0;
        uStack_1e8 = 0;
        goto LAB_0c15c124;
      }
    }
  }
  uVar8 = 0x2000;
  uStack_1e8 = 0x2000;
LAB_0c15c124:
  if (*(int *)(param_2 + 0x50) != 0) {
    FUN_0c165b78();
  }
  iVar5 = FUN_0c1731bc(auStack_1d8,*(undefined4 *)(param_1 + 8),0);
  if ((iVar5 == 0) || (0 < *(int *)(param_2 + 0x6c))) {
    uVar6 = FUN_0c161518(param_1,3);
    if ((iVar2 == 0) && (*(int *)(param_2 + 0x6c) == 0)) {
      FUN_0c162628((float)(longlong)iStack_1c8,(float)(longlong)iStack_1c4,
                   (float)(longlong)((iStack_1c0 - iStack_1c8) + 1),
                   (float)(longlong)((iStack_1bc - iStack_1c4) + 1),0);
    }
    else {
      FUN_0c1616b4(uVar6,auStack_1b8);
      FUN_0c162628(0,0,(float)(longlong)((param_3[2] - *param_3) + 1),
                   (float)(longlong)((param_3[3] - param_3[1]) + 1),
                   (float)(longlong)*(int *)(param_2 + 0x6c),uVar6);
      FUN_0c1616b4(uVar6,0);
    }
    FUN_0c161648(uVar6,&iStack_1c8);
    FUN_0c162230(uVar6);
    fStack_158 = *(float *)(param_1 + 0x1a0);
    uStack_154 = *(undefined4 *)(param_1 + 0x1a4);
    iStack_150 = *(int *)(param_1 + 0x1a8);
    iStack_14c = *(int *)(param_1 + 0x1ac);
    uStack_148 = *(undefined4 *)(param_1 + 0x1b0);
    uStack_144 = *(undefined4 *)(param_1 + 0x1b4);
    uStack_140 = *(undefined4 *)(param_1 + 0x1b8);
    uStack_13c = *(undefined4 *)(param_1 + 0x1bc);
    uStack_138 = *(undefined4 *)(param_1 + 0x1c0);
    uStack_134 = *(undefined4 *)(param_1 + 0x1c4);
    uStack_130 = *(undefined4 *)(param_1 + 0x1c8);
    uStack_12c = *(undefined4 *)(param_1 + 0x1cc);
    uVar7 = FUN_0c161620(uVar6);
    iVar5 = param_1 + 0x40;
    iVar2 = FUN_0c165cd0();
    if (iVar2 != 0) {
      FUN_0c175ce8(4,0x2cbdb4c0,0x11f,0x2cd817c4,_FUN_0c15c564);
      FUN_0c164b08(iVar5);
      FUN_0c1648c8(uVar7);
      FUN_0c175ce8(4,0x2cbdb4c0,0x12f,0x2cd817c4,_FUN_0c15c570,0x1900);
      FUN_0c164bd4(&fStack_158);
      FUN_0c164b08(auStack_d8);
      FUN_0c164bd4(&fStack_188);
      FUN_0c175ce8(4,0x2cbdb4c0,0x133,0x2cd817c4,_FUN_0c15c574,uVar4);
      FUN_0c175ce8(4,0x2cbdb4c0,0x134,0x2cd817c4,_FUN_0c15c578,0x1d00);
      FUN_0c164c40(0);
      FUN_0c164c40(uVar3);
      FUN_0c175ce8(4,0x2cbdb4c0,0x137,0x2cd817c4,_FUN_0c15c57c,uStack_1e8);
    }
    iVar2 = func_0x0c19617c(iVar5,uVar7,0x1900,&fStack_158,auStack_d8,&fStack_188,uVar4,0x1d00,0,
                            uVar3,uVar8);
    if (iVar2 != 0) {
      FUN_0c175ce8(3,0x2cbdb4c0,0x11f,0x2cd817c4,_FUN_0c15c33c,iVar2);
      FUN_0c164264(iVar2);
      FUN_0c164b08(iVar5);
      FUN_0c1648c8(uVar7);
      FUN_0c175ce8(4,0x2cbdb4c0,0x12f,0x2cd817c4,_FUN_0c15c348,0x1900);
      FUN_0c164bd4(&fStack_158);
      FUN_0c164b08(auStack_d8);
      FUN_0c164bd4(&fStack_188);
      FUN_0c175ce8(4,0x2cbdb4c0,0x133,0x2cd817c4,_FUN_0c15c34c,uVar4);
      FUN_0c175ce8(4,0x2cbdb4c0,0x134,0x2cd817c4,_FUN_0c15c350,0x1d00);
      FUN_0c164c40(0);
      FUN_0c164c40(uVar3);
      FUN_0c175ce8(4,0x2cbdb4c0,0x137,0x2cd817c4,_FUN_0c15c354,uStack_1e8);
    }
    FUN_0c161594(param_1,uVar6);
  }
  else {
    iStack_150 = (param_3[2] - *param_3) + 1;
    iStack_14c = (param_3[3] - param_3[1]) + 1;
    fStack_158 = 0.0;
    uStack_154 = 0;
    iVar5 = param_1 + 0x40;
    iVar2 = FUN_0c165cd0();
    if (iVar2 != 0) {
      FUN_0c175ce8(4,0x2cbdb4c0,0x149,0x2cd817dc,0x2cbdb738);
      FUN_0c164b08(iVar5);
      FUN_0c164b08(auStack_d8);
      FUN_0c175ce8(4,0x2cbdb4c0,0x155,0x2cd817dc,0x2cbdb794,fStack_158,uStack_154,iStack_150,
                   iStack_14c);
      FUN_0c164bd4(&fStack_188);
      FUN_0c175ce8(4,0x2cbdb4c0,0x158,0x2cd817dc,0x2cbdb7ac,uVar4);
      FUN_0c164c40(uVar3);
      FUN_0c175ce8(4,0x2cbdb4c0,0x15a,0x2cd817dc,0x2cbdb7b8,uStack_1e8);
    }
    iVar2 = func_0x0c195a74(iVar5,auStack_d8,&fStack_158,&fStack_188,uVar4,uVar3,uVar8);
    if (iVar2 != 0) {
      FUN_0c175ce8(3,0x2cbdb4c0,0x149,0x2cd817dc,0x2cbdb7c8,iVar2);
      FUN_0c164264(iVar2);
      FUN_0c164b08(iVar5);
      FUN_0c164b08(auStack_d8);
      FUN_0c175ce8(4,0x2cbdb4c0,0x155,0x2cd817dc,0x2cbdb794,fStack_158,uStack_154,iStack_150,
                   iStack_14c);
      FUN_0c164bd4(&fStack_188);
      FUN_0c175ce8(4,0x2cbdb4c0,0x158,0x2cd817dc,0x2cbdb7ac,uVar4);
      FUN_0c164c40(uVar3);
      FUN_0c175ce8(4,0x2cbdb4c0,0x15a,0x2cd817dc,0x2cbdb7b8,uStack_1e8);
    }
  }
  if (*(int *)(param_2 + 0x50) != 0) {
    FUN_0c165b78(0);
  }
  FUN_0c1635cc(*(undefined4 *)(param_1 + 0x24),auStack_124);
  return;
}


