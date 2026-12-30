// FUN_0c3a9694 @ 0xc3a9694  (thumb)

void FUN_0c3a9694(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined1 uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  float fVar7;
  
  piVar3 = (int *)FUN_0c39d68c();
  if (*piVar3 != 0) {
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 100) = 0;
    *(undefined4 *)(param_1 + 0x68) = 0;
    *(undefined4 *)(param_1 + 0x6c) = 0;
    return;
  }
  *(char *)(*(int *)(param_1 + 0x10) + 0xe) = (char)*(undefined4 *)(param_2 + 8);
  *(undefined4 *)(*(int *)(param_1 + 8) + 8) = *(undefined4 *)(param_2 + 8);
  iVar4 = FUN_0c39d9f4();
  if (iVar4 != 0) {
    iVar4 = FUN_0c12c0e0();
    *(char *)(*(int *)(param_1 + 0x10) + 0xe) = (char)iVar4 + (char)(iVar4 / 0x28) * -0x28 + 'x';
    *(uint *)(*(int *)(param_1 + 8) + 8) = (uint)*(byte *)(*(int *)(param_1 + 0x10) + 0xe);
  }
  iVar4 = FUN_0c39d68c();
  if (*(short *)(iVar4 + 4) != 0x32b) {
    iVar4 = *(int *)(param_1 + 0xc);
    uVar5 = *(uint *)(param_2 + 8);
    if (*(byte *)(iVar4 + 0x33) < uVar5) {
      *(char *)(iVar4 + 0x33) = (char)uVar5;
      uVar5 = *(uint *)(param_2 + 8);
      iVar4 = *(int *)(param_1 + 0xc);
    }
    if ((uVar5 < *(byte *)(iVar4 + 0x34)) && (uVar5 != 0)) {
      *(char *)(iVar4 + 0x34) = (char)uVar5;
      uVar5 = *(uint *)(param_2 + 8);
    }
    FUN_0c130d20(7,0x2cb791c0,0x2cb78308,uVar5,param_4);
  }
  if (*(int *)(param_2 + 8) != 0) {
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + *(int *)(param_2 + 8);
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
    iVar4 = FUN_0c39d68c();
    if (*(short *)(iVar4 + 4) != 0x32b) {
      *(char *)(*(int *)(param_1 + 0xc) + 0x32) =
           (char)(*(uint *)(param_1 + 0x20) / *(uint *)(param_1 + 0x24));
    }
    uVar5 = *(int *)(param_1 + 0x28) + *(int *)(param_2 + 8);
    uVar6 = *(int *)(param_1 + 0x2c) + 1;
    *(uint *)(param_1 + 0x28) = uVar5;
    *(uint *)(param_1 + 0x2c) = uVar6;
    *(short *)(*(int *)(param_1 + 0x10) + 0xc4) = (short)(uVar5 / uVar6);
    *(short *)(*(int *)(param_1 + 0x14) + 0xc4) =
         (short)(*(uint *)(param_1 + 0x28) / *(uint *)(param_1 + 0x2c));
  }
  uVar1 = uRam2010a142;
  uVar5 = (uint)uRam2010a142;
  if (uVar5 - 1 < 0xfe) {
    iVar4 = FUN_0c39d68c();
    if (*(char *)(iVar4 + 7) == '\0') {
      iVar4 = *(int *)(param_1 + 0x10);
      uVar2 = FUN_0c5fce40(*(undefined1 *)(param_2 + 8),(char)uVar1);
      *(undefined1 *)(iVar4 + 0xf) = uVar2;
    }
    else {
      iVar4 = *(int *)(param_1 + 0x10);
      uVar2 = FUN_0c3a8490(param_1,*(undefined1 *)(param_2 + 8));
      *(undefined1 *)(iVar4 + 0xf) = uVar2;
    }
    fVar7 = (float)uVar5 * 0.5 + 0.99999;
    *(undefined1 *)(param_1 + 0x38) = *(undefined1 *)(*(int *)(param_1 + 0x10) + 0xf);
    *(char *)(*(int *)(param_1 + 0x10) + 0x10) = (char)uVar1;
    *(char *)(*(int *)(param_1 + 0x10) + 0x11) = (0.0 < fVar7) * (char)(int)fVar7;
  }
  else {
    FUN_0c130d20(3,0x2cb791d0,0x2cb78308,uVar5);
  }
  FUN_0c3a8ef4(param_1,param_2);
  FUN_0c3a8954(param_1,param_2);
  return;
}


