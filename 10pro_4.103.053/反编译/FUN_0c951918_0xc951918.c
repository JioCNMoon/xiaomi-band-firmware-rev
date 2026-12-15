// FUN_0c951918 @ 0xc951918  (thumb)

undefined4 FUN_0c951918(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  char cStack_167;
  undefined1 uStack_166;
  undefined1 uStack_165;
  int iStack_164;
  uint uStack_160;
  int iStack_15c;
  undefined4 uStack_158;
  undefined2 uStack_154;
  undefined2 uStack_152;
  undefined1 *puStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_140;
  undefined2 uStack_13c;
  undefined2 uStack_13a;
  undefined1 *puStack_138;
  undefined4 uStack_134;
  undefined1 auStack_128 [260];
  
  uStack_160 = 0;
  iStack_15c = 0;
  iStack_164 = 0;
  cStack_167 = '\0';
  func_0x0c596e18(auStack_128,0,0x100);
  FUN_0c957214(0x2cbd6db4,0x2cbd6cd8,&cStack_167);
  FUN_0c957214(0x2cbd6db4,0x2cbd6cd0,&iStack_15c,4);
  if (cStack_167 == '\0') {
    FUN_0ca46c20(param_2,0x2cc35368,&iStack_164,&uStack_160);
  }
  else {
    uVar1 = func_0x0c5975d8(param_2);
    iVar2 = FUN_0c9572c4(0x2cbd6db4,0x2cbd6d04,param_2,uVar1,auStack_128,0x100);
    if (iVar2 < 0) {
      FUN_0ca4ef40(3,0,0x2cce8b34,0x2ce0d59c,0x2cbd6c60);
      return 0xffffffea;
    }
    FUN_0ca46c20(auStack_128,0x2cc35368,&iStack_164,&uStack_160);
  }
  if (iStack_164 == 0) {
    FUN_0ca4ef40(6,0,0x2cce8b54,0x2ce0d59c,0x2cbd6c60);
    return 0xffffffea;
  }
  iVar2 = *(int *)(param_1 + 0x5c);
  if (iStack_15c == 0) {
    uStack_166 = (undefined1)uStack_160;
    *(undefined1 *)(param_1 + 0x95) = uStack_166;
    iVar5 = 3;
    uStack_165 = 0x7b;
    uStack_158 = *(undefined4 *)(iVar2 + 0x58);
    puStack_138 = &uStack_166;
    uStack_154 = *(undefined2 *)(iVar2 + 0x54);
    puStack_150 = &uStack_165;
    uStack_152 = 0x40;
    uStack_13a = 0x80;
    uStack_14c = 1;
    uStack_134 = 1;
    uStack_140 = uStack_158;
    uStack_13c = uStack_154;
    while (iVar2 = FUN_0c94b950(iVar2 + 0x50,&uStack_158,2), iVar2 < 0) {
      FUN_0ca4ef40(3,0,0x2cce81ec,0x2ce0d62c,0x2cbd6c60,iVar2);
      iVar5 = iVar5 + -1;
      if (iVar5 == 0) {
        return 0;
      }
      iVar2 = *(int *)(param_1 + 0x5c);
    }
  }
  else {
    uVar3 = uStack_160;
    if ((int)uStack_160 < 1) {
      uVar3 = (uint)*(ushort *)(iVar2 + 0xc);
    }
    *(uint *)(param_1 + 0x98) = uVar3;
    if ((int)uStack_160 < 1) {
      uStack_160 = uVar3;
    }
    uVar6 = FUN_0ca9dd58((int)((longlong)(int)uVar3 * 1000000000),
                         (int)((ulonglong)((longlong)(int)uVar3 * 1000000000) >> 0x20),
                         *(undefined2 *)(iVar2 + 0xc),0);
    iVar5 = 3;
    uVar6 = FUN_0ca9dcb8((uint)uVar6 + 0xd3b7b284,
                         (int)((ulonglong)uVar6 >> 0x20) - (uint)((uint)uVar6 < 0x2c484d7c),0x1b1bd4
                         ,0);
    uVar4 = (uint)((ulonglong)uVar6 >> 0x20);
    uVar3 = (uint)uVar6;
    if (uVar4 != 0 || uVar4 < (0xff < uVar3)) {
      uVar3 = 0x90;
    }
    uStack_166 = (undefined1)uVar3;
    *(undefined1 *)(param_1 + 0x95) = uStack_166;
    uStack_165 = 0x7b;
    uStack_158 = *(undefined4 *)(iVar2 + 0x58);
    puStack_138 = &uStack_166;
    uStack_154 = *(undefined2 *)(iVar2 + 0x54);
    puStack_150 = &uStack_165;
    uStack_152 = 0x40;
    uStack_13a = 0x80;
    uStack_14c = 1;
    uStack_134 = 1;
    uStack_140 = uStack_158;
    uStack_13c = uStack_154;
    while (iVar2 = FUN_0c94b950(iVar2 + 0x50,&uStack_158,2), iVar2 < 0) {
      FUN_0ca4ef40(3,0,0x2cce81ec,0x2ce0d62c,0x2cbd6c60,iVar2);
      iVar5 = iVar5 + -1;
      if (iVar5 == 0) {
        return 0;
      }
      iVar2 = *(int *)(param_1 + 0x5c);
    }
  }
  return 0;
}


