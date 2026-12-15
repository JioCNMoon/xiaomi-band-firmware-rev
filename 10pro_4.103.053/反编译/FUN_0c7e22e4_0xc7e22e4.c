// FUN_0c7e22e4 @ 0xc7e22e4  (thumb)

void FUN_0c7e22e4(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  undefined1 auStack_198 [4];
  undefined1 auStack_194 [4];
  undefined2 auStack_190 [2];
  int iStack_18c;
  undefined1 *puStack_188;
  undefined4 uStack_184;
  undefined2 uStack_180;
  undefined2 uStack_17e;
  undefined2 uStack_17c;
  undefined2 uStack_17a;
  undefined1 *puStack_178;
  undefined2 uStack_174;
  undefined2 uStack_172;
  uint uStack_170;
  uint uStack_16c;
  undefined4 uStack_168;
  int iStack_164;
  int iStack_160;
  undefined4 uStack_15c;
  undefined1 auStack_158 [64];
  int iStack_118;
  undefined1 auStack_100 [88];
  undefined1 auStack_a8 [132];
  
  iVar2 = iRam20112234;
  if ((param_3 == 0) || (iRam20112234 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc647f0,0x2cc946f0,0x2cde75a8);
    return;
  }
  uVar5 = *(undefined4 *)(param_3 + 0x10);
  piVar8 = *(int **)(param_3 + 0x50);
  if (piVar8 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc954ec,0x2cc946f0,0x2cde75a8);
    return;
  }
  uStack_16c = (uint)*(byte *)(param_3 + 0xa8);
  uStack_15c = 0;
  uStack_170 = (uint)*(byte *)(param_3 + 0xf);
  uStack_168 = 0;
  iVar9 = *(int *)(iRam20112234 + 0x1c);
  iStack_164 = piVar8[1];
  iStack_160 = param_3 + 0x24;
  if (iVar9 != 0) {
    if (*(int *)(iRam20112234 + 0xd8) == 0) {
      uVar4 = (**(code **)(iVar9 + 0x14))(iVar9,0,0);
      iVar6 = *(int *)(iVar2 + 0xdc);
      *(undefined4 *)(iVar2 + 0xd8) = uVar4;
    }
    else {
      iVar6 = *(int *)(iRam20112234 + 0xdc);
    }
    if (iVar6 == 0) {
      uVar4 = (**(code **)(iVar9 + 0x18))(iVar9,0,0);
      *(undefined4 *)(iVar2 + 0xdc) = uVar4;
    }
    iVar9 = *(int *)(iVar2 + 0x1c);
  }
  (**(code **)(iVar9 + 0x58))(iVar9,&uStack_170);
  if (param_2 == 1) {
    uVar4 = 6;
  }
  else {
    uVar4 = 0xc;
  }
  uVar4 = func_0x0c597210(param_1,uVar4);
  func_0x0c595c20(uVar4,iStack_160);
  iVar2 = iRam20112234;
  uVar1 = FUN_0c76a678(uVar5);
  iVar9 = *(int *)(iVar2 + 0x1c);
  if ((iVar2 != 0) && (iVar9 != 0)) {
    if (*(int *)(iVar2 + 0xd8) == 0) {
      uVar3 = (**(code **)(iVar9 + 0x14))(iVar9,0,0);
      iVar6 = *(int *)(iVar2 + 0xdc);
      *(undefined4 *)(iVar2 + 0xd8) = uVar3;
    }
    else {
      iVar6 = *(int *)(iVar2 + 0xdc);
    }
    if (iVar6 == 0) {
      uVar3 = (**(code **)(iVar9 + 0x18))(iVar9,0,0);
      *(undefined4 *)(iVar2 + 0xdc) = uVar3;
    }
    iVar9 = *(int *)(iVar2 + 0x1c);
  }
  (**(code **)(iVar9 + 0x3c))(iVar9,uVar1);
  if (*(undefined4 **)(iVar2 + 0xd8) == (undefined4 *)0x0) {
    auStack_194._0_2_ = 0xffff;
    auStack_194[2] = 0xff;
  }
  else {
    uVar1 = func_0x0c596428(**(undefined4 **)(iVar2 + 0xd8));
    auStack_194._0_2_ = (undefined2)uVar1;
    auStack_194[2] = (undefined1)((uint)uVar1 >> 0x10);
  }
  func_0x0c5966a0(uVar4,auStack_194._0_3_,0);
  if (param_2 == 1) {
    uVar4 = 5;
  }
  else {
    uVar4 = 0xb;
  }
  func_0x0c596e18(auStack_a8,0,0x80);
  if (*piVar8 != 0) {
    FUN_0ca46938(auStack_a8,0x80,0x2cca3d8c);
    uVar4 = func_0x0c597210(param_1,uVar4);
    func_0x0c5963e8(uVar4,auStack_a8);
    auStack_198[2] = auStack_194[2];
    auStack_198._0_2_ = auStack_194._0_2_;
    func_0x0c597000(uVar4,auStack_198._0_3_,0);
    func_0x0c596d80(uVar4,0xff,0);
  }
  iVar2 = iRam20112234;
  uVar5 = FUN_0c76a678(uVar5);
  iVar9 = *(int *)(iVar2 + 0x1c);
  if ((iVar2 != 0) && (iVar9 != 0)) {
    if (*(int *)(iVar2 + 0xd8) == 0) {
      uVar4 = (**(code **)(iVar9 + 0x14))(iVar9,0,0);
      *(undefined4 *)(iVar2 + 0xd8) = uVar4;
    }
    if (*(int *)(iVar2 + 0xdc) == 0) {
      uVar4 = (**(code **)(iVar9 + 0x18))(iVar9,0,0);
      *(undefined4 *)(iVar2 + 0xdc) = uVar4;
    }
    iVar9 = *(int *)(iVar2 + 0x1c);
  }
  (**(code **)(iVar9 + 0x30))(iVar9,uVar5);
  if (*(undefined4 **)(iVar2 + 0xd8) == (undefined4 *)0x0) {
    auStack_190[0] = 6;
  }
  else {
    auStack_190[0] = func_0x0c596428(**(undefined4 **)(iVar2 + 0xd8));
  }
  func_0x0c596e18(auStack_158,0,0x58);
  iVar2 = iRam20112234;
  uStack_184 = 3;
  iVar9 = *(int *)(iRam20112234 + 0x1c);
  iStack_18c = param_3;
  puStack_188 = auStack_158;
  if ((iRam20112234 != 0) && (iVar9 != 0)) {
    if (*(int *)(iRam20112234 + 0xd8) == 0) {
      uVar5 = (**(code **)(iVar9 + 0x14))(iVar9,0,0);
      *(undefined4 *)(iVar2 + 0xd8) = uVar5;
    }
    if (*(int *)(iVar2 + 0xdc) == 0) {
      uVar5 = (**(code **)(iVar9 + 0x18))(iVar9,0,0);
      *(undefined4 *)(iVar2 + 0xdc) = uVar5;
    }
    iVar9 = *(int *)(iVar2 + 0x1c);
  }
  (**(code **)(iVar9 + 0x5c))(iVar9,auStack_190);
  iVar2 = iStack_118;
  if (iStack_118 != 0) {
    uVar5 = FUN_0ca41974(0x2cc955a4);
    iVar2 = func_0x0c597140(iVar2,uVar5);
    if (iVar2 == 0) {
      iStack_118 = FUN_0ca41974(0x2cc90118);
    }
    iVar2 = iStack_118;
    if (iStack_118 != 0) {
      uVar5 = FUN_0ca41974(0x2cc9571c);
      iVar2 = func_0x0c597140(iVar2,uVar5);
      if (iVar2 == 0) {
        iStack_118 = FUN_0ca41974(0x2cc8ff8c);
      }
    }
  }
  if (param_2 == 1) {
    uVar5 = 7;
  }
  else {
    uVar5 = 0xd;
  }
  uVar5 = func_0x0c597210(param_1,uVar5);
  FUN_0c88ee60(uVar5,0,0x2cbe8de4,auStack_158);
  iVar2 = iStack_118;
  if (iStack_118 == 0) {
    iVar2 = 0x2ccef414;
  }
  FUN_0c88ee60(uVar5,1,0x2cbe8de4,iVar2);
  func_0x0c596e18(auStack_100,0,0x58);
  iVar2 = iRam20112234;
  uStack_17e = 0;
  uStack_174 = 0;
  uStack_17c = (undefined2)param_3;
  uStack_17a = (undefined2)((uint)param_3 >> 0x10);
  uStack_180 = 4;
  uStack_172 = 0;
  iVar9 = *(int *)(iRam20112234 + 0x1c);
  puStack_178 = auStack_100;
  if ((iRam20112234 != 0) && (iVar9 != 0)) {
    if (*(int *)(iRam20112234 + 0xd8) == 0) {
      uVar5 = (**(code **)(iVar9 + 0x14))(iVar9,0,0);
      *(undefined4 *)(iVar2 + 0xd8) = uVar5;
    }
    if (*(int *)(iVar2 + 0xdc) == 0) {
      uVar5 = (**(code **)(iVar9 + 0x18))(iVar9,0,0);
      *(undefined4 *)(iVar2 + 0xdc) = uVar5;
    }
    iVar9 = *(int *)(iVar2 + 0x1c);
  }
  (**(code **)(iVar9 + 0x5c))(iVar9,&uStack_180);
  uVar7 = *(uint *)(param_3 + 0x5e);
  if (param_2 == 1) {
    uVar5 = 8;
  }
  else {
    uVar5 = 0xe;
  }
  if (0xe0f < uVar7) {
    uVar5 = func_0x0c597210(param_1,uVar5);
    func_0x0c595c20(uVar5,auStack_100);
    return;
  }
  uVar5 = func_0x0c597210(param_1,uVar5);
  func_0x0c5973b8(uVar5,0x2cc8fd40,uVar7 / 0x3c,uVar7 % 0x3c);
  return;
}


