// FUN_0c142dd0 @ 0xc142dd0  (thumb)

undefined4 FUN_0c142dd0(int param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  
  if (param_5 == 1) {
    uVar3 = *(uint *)(param_1 + 0x38);
    iVar2 = *(int *)(param_1 + 0x3c);
LAB_0c142df4:
    bVar4 = CARRY4(param_3,uVar3);
    param_3 = param_3 + uVar3;
    param_4 = param_4 + iVar2 + (uint)bVar4;
  }
  else if (param_5 == 2) {
    uVar3 = *(uint *)(param_1 + 0x30);
    iVar2 = *(int *)(param_1 + 0x34);
    goto LAB_0c142df4;
  }
  if (param_4 < 0) {
LAB_0c142dea:
    uVar1 = 2;
  }
  else {
    if (*(int *)(param_1 + 0xc) == 0) {
      iVar2 = FUN_0c06f4ac();
      iVar2 = FUN_0c06b6bc(iVar2 + 0xc4,*(int *)(param_1 + 0x28) + param_3,0);
      if (iVar2 != 0) goto LAB_0c142dea;
    }
    uVar1 = 0;
    *(uint *)(param_1 + 0x38) = param_3;
    *(int *)(param_1 + 0x3c) = param_4;
  }
  return uVar1;
}


