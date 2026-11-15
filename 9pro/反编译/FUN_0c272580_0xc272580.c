//  @ 0xc272580  (thumb)

int FUN_0c272580(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined1 uVar10;
  uint uVar11;
  float fVar12;
  undefined8 uVar13;
  uint uStack_1f0;
  int iStack_1ec;
  undefined4 uStack_1e8;
  undefined1 auStack_1e4 [28];
  int iStack_1c8;
  int iStack_1c4;
  int iStack_1bc;
  int iStack_1b8;
  int iStack_1b4;
  undefined1 auStack_198 [4];
  undefined4 uStack_194;
  uint uStack_190;
  int iStack_18c;
  int iStack_188;
  int iStack_184;
  uint uStack_16c;
  undefined4 uStack_168;
  uint uStack_164;
  char cStack_15f;
  undefined1 auStack_158 [40];
  undefined4 uStack_130;
  undefined1 auStack_12c [124];
  undefined4 uStack_b0;
  undefined1 auStack_ac [128];
  
  iVar8 = param_3;
  if (iRam200ba3ec != 0) {
    iVar8 = param_3 + -1;
  }
  func_0x0c4349c0(&uStack_16c,0,0x3c);
  iVar2 = func_0x0c435fd0(iVar8,&uStack_16c);
  if (iVar2 < 0) {
    func_0x0c06b0e8(4,0x2c6b9beb,0x2c63f68f,0x2c6bcc3f,param_3);
    return 0;
  }
  uVar11 = uStack_16c >> 0x18;
  if (uVar11 == 0xfd) {
    uVar3 = func_0x0c27b454(uStack_168);
    puVar5 = auStack_158;
  }
  else {
    if (uVar11 - 1 < 10) {
      puVar5 = (undefined1 *)func_0x0c27aab4(uVar11,0);
      uVar3 = 1;
    }
    else {
      func_0x0c27b420(uStack_168);
      puVar5 = (undefined1 *)func_0x0c0645e0();
      uVar3 = uStack_168;
    }
    uVar3 = func_0x0c27b454(uVar3);
  }
  uStack_b0 = 0;
  func_0x0c4349c0(auStack_ac,0,0x7c);
  if (puVar5 == (undefined1 *)0x0) {
    func_0x0c06b0e8(4,0x2c6b9c11,0x2c63f68f,0x2c6bcc3f,param_3);
    uVar6 = 5;
    puVar5 = (undefined1 *)0x2c6cce28;
  }
  else {
    uVar6 = 0x80;
  }
  uVar10 = 0;
  func_0x0c0669c8(&uStack_b0,puVar5,uVar6);
  uStack_1e8 = 0;
  func_0x0c4349c0(auStack_1e4,0,0x1c);
  iVar2 = func_0x0c27aa14(uStack_168);
  if (iVar2 == 0) {
    iVar2 = 0x3d;
  }
  else {
    iVar2 = 5;
  }
  uStack_16c = uStack_16c & 0xffffff;
  fVar12 = (float)uStack_16c;
  if (iVar2 == 5) {
    uVar11 = (uint)(0.0 < fVar12 / 1000.0) * (int)(fVar12 / 1000.0);
    if (uVar11 == 0) {
      uVar6 = func_0x0c0645fa(0x2c6b63b8,0x2c6b63c4);
      uVar10 = 0;
      goto LAB_0c2726e0;
    }
    uVar10 = uStack_16c % 100 == 0;
    if (!(bool)uVar10) {
      uVar10 = 2;
    }
    fVar12 = (float)func_0x0c258920(uStack_16c,uVar10);
    uVar4 = 0x2c6b64d3;
    uVar6 = 0x2c6b64c6;
    uStack_16c = uVar11;
  }
  else {
    uVar4 = 0x2c6b64b6;
    uVar6 = 0x2c6b64a7;
  }
  uVar6 = func_0x0c0645fa(uVar6,uVar4,uStack_16c);
LAB_0c2726e0:
  uVar13 = func_0x0c486028(fVar12);
  func_0x0c068350(&uStack_1e8,0x20,uVar6,uVar10,uVar13);
  uStack_130 = 0;
  func_0x0c4349c0(auStack_12c,0,0x7c);
  func_0x0c4349c0(auStack_198,0,0x2c);
  uVar11 = cStack_15f * 900;
  iStack_1c8 = uVar11 + uStack_164;
  iStack_1c4 = ((int)uVar11 >> 0x1f) + (uint)CARRY4(uVar11,uStack_164);
  func_0x0c06e72c(&iStack_1c8,auStack_198);
  iVar1 = iStack_184;
  iVar2 = iStack_188;
  iStack_184 = iStack_184 + 0x76c;
  iVar9 = iStack_188 + 1;
  iStack_188 = iVar9;
  func_0x0c4349c0(&iStack_1c8,0,0x2c);
  uVar13 = func_0x0c06b470(0);
  uVar11 = cStack_15f * 900;
  uStack_1f0 = uVar11 + (uint)uVar13;
  iStack_1ec = (int)((ulonglong)uVar13 >> 0x20) +
               ((int)uVar11 >> 0x1f) + (uint)CARRY4(uVar11,(uint)uVar13);
  func_0x0c06e72c(&uStack_1f0,&iStack_1c8);
  if (((iStack_18c == iStack_1bc) && (iStack_1b8 == iVar2)) && (iStack_1b4 == iVar1)) {
    iStack_1b8 = iStack_1b8 + 1;
    iStack_1b4 = iStack_1b4 + 0x76c;
    func_0x0c2ea340(&uStack_1f0,9);
    if ((uStack_1f0 & 0xff) == 1) {
      uStack_190 = uStack_190 & 0xff;
      uVar7 = uStack_190 - 0xc & 0xff;
      uVar11 = uStack_190;
      if ((0xb < uStack_190 - 1) && (uVar11 = uVar7, 10 < uStack_190 - 0xd)) {
        uVar11 = 0xc;
      }
      if (uVar7 < 0xc) {
        uVar6 = 0x2c6b9c46;
      }
      else {
        uVar6 = 0x2c6b9c55;
      }
    }
    else {
      uVar6 = 0x2c6b9c33;
      uVar11 = uStack_190;
    }
    uVar6 = func_0x0c0645e0(uVar6);
    func_0x0c068350(&uStack_130,0x7f,uVar6,uVar11,uStack_194);
    uVar6 = 1;
  }
  else {
    iStack_1b8 = iStack_1b8 + 1;
    iStack_1b4 = iStack_1b4 + 0x76c;
    uVar6 = func_0x0c0645e0(0x2c6b9c64);
    func_0x0c068350(&uStack_130,0x7f,uVar6,iVar9,iStack_18c);
    uVar6 = 0;
  }
  if (param_2 == 0) {
    param_2 = func_0x0c1bef90(0x2c6bcf50,param_1);
    func_0x0c1be908();
    FUN_0c272214(param_2,uVar3,&uStack_b0,&uStack_1e8,&uStack_130,uVar6);
  }
  else {
    FUN_0c272214(param_2,uVar3,&uStack_b0,&uStack_1e8,&uStack_130,uVar6);
    func_0x0c1c11e4(param_2,&UNK_0c2f5f45);
  }
  func_0x0c1c1158(param_2,&UNK_0c2f5f45,0,iVar8);
  return param_2;
}


