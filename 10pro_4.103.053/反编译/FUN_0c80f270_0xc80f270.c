// FUN_0c80f270 @ 0xc80f270  (thumb)

void FUN_0c80f270(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uStack_1a0;
  char acStack_198 [8];
  undefined1 auStack_190 [24];
  int iStack_178;
  int iStack_174;
  int iStack_170;
  int iStack_164;
  int iStack_14c;
  int iStack_148;
  int iStack_144;
  uint uStack_140;
  int iStack_13c;
  int iStack_138;
  undefined4 uStack_12c;
  undefined1 auStack_120 [254];
  undefined1 uStack_22;
  
  iVar1 = FUN_0c90820c();
  uStack_1a0 = FUN_0ca4fa14(0);
  FUN_0ca52f8c(&uStack_1a0,&iStack_178);
  func_0x0c596e18(&iStack_14c,0,0x2c);
  uStack_12c = 0xffffffff;
  iStack_138 = *(ushort *)(param_1 + 0x52) - 0x76c;
  iStack_13c = *(byte *)(param_1 + 0x54) - 1;
  uStack_140 = (uint)*(byte *)(param_1 + 0x55);
  iVar2 = FUN_0ca532a0(&iStack_14c);
  iVar4 = ((iVar2 + iStack_144 * -0xe10 + iStack_148 * -0x3c) - iStack_14c) -
          (((int)uStack_1a0 + iStack_170 * -0xe10 + iStack_174 * -0x3c) - iStack_178);
  iVar2 = iVar4 * -0x3dd1baf9;
  iVar4 = iVar4 / 0x15180;
  if (iVar4 == 0) {
    uVar3 = 0x2ccac214;
LAB_0c80f3e2:
    uVar3 = FUN_0ca41974(uVar3,iVar2);
    FUN_0ca46938(auStack_120,0x30,0x2cbe8de4,uVar3);
  }
  else {
    if (iVar4 == 1) {
      uVar3 = 0x2ccac220;
      goto LAB_0c80f3e2;
    }
    if (iVar4 == -1) {
      uVar3 = 0x2ccac230;
      goto LAB_0c80f3e2;
    }
    if ((uint)*(ushort *)(param_1 + 0x52) == iStack_164 + 0x76cU) {
      func_0x0c596e18(auStack_120,0,0xff);
      FUN_0c9081b0(auStack_120);
      uStack_22 = 0;
      iVar2 = func_0x0c597140(auStack_120,0x2cc1869c);
      if (((iVar2 == 0) || (iVar2 = func_0x0c597140(auStack_120,0x2cc4411c), iVar2 == 0)) ||
         (iVar2 = func_0x0c597140(auStack_120,0x2cc44124), iVar2 == 0)) {
        uVar3 = FUN_0ca41974(0x2ccac25c);
      }
      else {
        uVar3 = FUN_0ca41974(uRam2cdc3edc);
      }
      FUN_0ca46938(auStack_120,0x30,uVar3,*(undefined1 *)(param_1 + 0x54),
                   *(undefined1 *)(param_1 + 0x55));
    }
    else {
      uVar3 = FUN_0ca41974(0x2ccac240,iVar2);
      FUN_0ca46938(auStack_120,0x30,uVar3,*(undefined2 *)(param_1 + 0x52),
                   *(undefined1 *)(param_1 + 0x54),*(undefined1 *)(param_1 + 0x55));
    }
  }
  FUN_0ca46938(param_2,param_3,0x2ccf7e8c,auStack_120);
  iVar2 = func_0x0c5975d8(param_2);
  FUN_0c9005fc(acStack_198,10);
  if (acStack_198[0] != '\x01') {
    if (iVar1 == 0) {
      FUN_0ca46938(auStack_190,0x18,0x2cc651a8,*(undefined1 *)(param_1 + 0x56),
                   *(undefined1 *)(param_1 + 0x57));
    }
    else {
      FUN_0ca46938(auStack_190,0x18,0x2cc651a8,*(undefined1 *)(param_1 + 0x57),
                   *(undefined1 *)(param_1 + 0x56));
    }
    goto LAB_0c80f390;
  }
  uVar5 = (uint)*(byte *)(param_1 + 0x56);
  if (uVar5 < 0xd) {
    if (uVar5 == 0) {
      uVar5 = 0xc;
    }
    else if (uVar5 == 0xc) goto LAB_0c80f3b2;
    uVar3 = 0x2ccac1fc;
  }
  else {
    uVar5 = uVar5 - 0xc;
LAB_0c80f3b2:
    uVar3 = 0x2ccac1e4;
  }
  uVar3 = FUN_0ca41974(uVar3);
  FUN_0ca46938(auStack_190,0x18,uVar3,uVar5,*(undefined1 *)(param_1 + 0x57));
LAB_0c80f390:
  FUN_0ca4e92c(param_2,auStack_190,(param_3 + -1) - iVar2);
  return;
}


