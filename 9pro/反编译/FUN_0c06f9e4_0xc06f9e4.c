// FUN_0c06f9e4 @ 0xc06f9e4  (thumb)

void FUN_0c06f9e4(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_20 = *(undefined4 *)(param_1 + 8);
  uStack_1c = *(undefined4 *)(param_1 + 0xc);
  iVar4 = *(int *)(param_1 + 0x14) + 8;
  uVar1 = FUN_0c305628(iVar4,0x50,0x2c5e5ad3,0x2c62996e,0x2c69ff55,0x2c7a3780,0x2c5e5b01,0x2c5e5afb,
                       0x2c5e5af4,0x2c5e5aec);
  uVar2 = FUN_0c2fef38(iVar4,uVar1,param_2,param_3,&uStack_20);
  uVar3 = *(uint *)(param_1 + 8);
  *(uint *)(param_1 + 8) = uVar3 + uVar2;
  *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (uint)CARRY4(uVar3,uVar2);
  return;
}


