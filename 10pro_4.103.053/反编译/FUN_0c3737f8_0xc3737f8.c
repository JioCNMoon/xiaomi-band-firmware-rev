// FUN_0c3737f8 @ 0xc3737f8  (thumb)

int FUN_0c3737f8(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_r4;
  undefined8 uVar3;
  
  iVar1 = FUN_0c37428c();
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0ca4ef40(6,0,0x2cc0781c,0x2cda24ec,0xf8,param_1 + 0xc,*(undefined2 *)(param_1 + 0x4c));
  FUN_0c2799f4(iVar1 + 0x1008);
  iVar2 = FUN_0c373638(param_1,param_1 + 0xc,*(undefined2 *)(param_1 + 0x4c));
  if (iVar2 != 0) {
    FUN_0c3736d8();
  }
  iVar1 = FUN_0ca458a8(iVar1 + 0x1008);
  if (iVar1 == 0) {
    return 0;
  }
  uVar3 = FUN_0ca3dfe4(0x2cbe504c,0x17a,0);
  *(undefined4 *)((int)((ulonglong)uVar3 >> 0x20) * 2) = unaff_r4;
  iVar1 = FUN_0ca45934((int)uVar3,0);
  return -iVar1;
}


