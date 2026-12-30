// FUN_0c0a46e4 @ 0xc0a46e4  (thumb)

undefined4 FUN_0c0a46e4(int *param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r6;
  undefined2 unaff_r10;
  undefined8 uVar5;
  undefined1 auStack_84 [8];
  undefined2 uStack_7c;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  undefined4 auStack_68 [10];
  int aiStack_20 [3];
  
  if (**(int **)(*param_1 + 0x18) != 0x5f5f4654) {
    iVar3 = 0x2cce521c;
    FUN_0c0a9fa0(3,0x2cb38774,0xa6);
    uVar5 = FUN_0c0a8480();
    iVar2 = (int)uVar5;
    *(undefined2 *)(*(short *)(iVar3 + 0x2cb38608) + 0x3c) = unaff_r10;
    uVar1 = (undefined2)uVar5;
    *(undefined2 *)(iVar2 * 2) = uVar1;
    *(undefined2 *)(unaff_r6 + 0x3a) = unaff_r10;
    *(undefined2 *)(unaff_r6 + 0x2e) = uVar1;
    *(undefined2 *)((int)((ulonglong)uVar5 >> 0x20) + 0x30) = uVar1;
    *(undefined2 *)(iVar2 + -0x6fdf0739) = unaff_r10;
    uVar4 = *(undefined4 *)(iVar2 + 4);
    iVar2 = FUN_0c0a4118();
    FUN_0c0ada24(auStack_68,0,0x28);
    auStack_68[0] = uVar4;
    if (*(int *)(iVar2 + 0x10) != 0) {
      FUN_0c0ada24(auStack_84,0,0x1c);
      puStack_74 = auStack_68;
      uStack_7c = 0x24;
      uStack_78 = 0;
      uVar4 = (**(code **)(iVar2 + 0x10))(auStack_84);
      return uVar4;
    }
    uVar4 = FUN_0c0a9fa0(3,0x2cb38774,0xda,0x2cce5270,0x2cb387f0);
    return uVar4;
  }
  aiStack_20[0] = param_1[4];
  iVar2 = FUN_0c0a6740(*(undefined4 *)((*(int **)(*param_1 + 0x18))[0xd] + 0x14),aiStack_20);
  if (iVar2 == 0) {
    FUN_0c0a9fa0(3,0x2cb38774,200,0x2cce5200);
  }
  else {
    iVar3 = FUN_0c0a692c();
    param_1[5] = iVar2;
    if (iVar3 != 0) {
      return *(undefined4 *)(iVar3 + 4);
    }
  }
  return 0;
}


