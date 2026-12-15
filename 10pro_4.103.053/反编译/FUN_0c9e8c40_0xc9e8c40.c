// FUN_0c9e8c40 @ 0xc9e8c40  (thumb)

uint FUN_0c9e8c40(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  byte bVar4;
  ushort uVar6;
  undefined4 uVar5;
  
  piVar2 = *(int **)(*(int *)(param_1 + 0x10) + 0x20);
  if (param_2 == 0xb05) {
    bVar4 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar5 = getBasePriority();
      bVar4 = (byte)uVar5;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    *(undefined2 *)(piVar2 + 0xf) = *(undefined2 *)((int)piVar2 + 0x3e);
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar4);
    }
    return 0;
  }
  if (param_2 == 0xb06) {
    bVar4 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar5 = getBasePriority();
      bVar4 = (byte)uVar5;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    uVar6 = *(short *)((int)piVar2 + 0x3e) - (short)piVar2[0xf];
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar4);
    }
    if (-1 < (int)((uint)uVar6 << 0x10)) {
      return (uint)uVar6;
    }
    uVar3 = (uint)(short)(uVar6 + (short)piVar2[0x12]);
  }
  else {
    uVar3 = (**(code **)(*piVar2 + 0x14))();
  }
  if (((int)uVar3 < 0) && (uVar3 != 0xffffffe7)) {
    FUN_0c9ef2d8(0x104,0,0x3947df1c,0x2ce25098,*(int *)(param_1 + 0x10) + 0x24,param_2,uVar3);
    return uVar3;
  }
  return uVar3;
}


