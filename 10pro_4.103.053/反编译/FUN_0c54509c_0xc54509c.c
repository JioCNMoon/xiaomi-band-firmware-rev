// FUN_0c54509c @ 0xc54509c  (thumb)

int FUN_0c54509c(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_98 [128];
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0x164) == 0)) {
    FUN_0ca4ef40(3,0,0x2cc2bd6c,0x2cdbb81c,0x1ca);
    iVar1 = -0x16;
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 0x1e4);
    FUN_0ca4ef40(6,0,0x2cc2bd90,0x2cdbb81c,0x1ce);
    uVar2 = *(uint *)(param_1 + 0x1e8);
    iVar1 = FUN_0c5435c0(param_1,uVar2,*(uint *)(param_1 + 0x1e0) + uVar2,
                         *(int *)(param_1 + 0x1e4) +
                         *(int *)(param_1 + 0x1ec) + (uint)CARRY4(*(uint *)(param_1 + 0x1e0),uVar2),
                         auStack_98);
    if (iVar1 < 0) {
      FUN_0ca4ef40(6,0,0x2cc2bdcc,0x2cdbb81c,0x1d5);
      return iVar1;
    }
    iVar1 = FUN_0c544e40(param_1,auStack_98);
    if (iVar1 < 0) {
      FUN_0ca4ef40(3,0,0x2cc2be00,0x2cdbb81c,0x1dc,param_1,iVar1,uVar3);
      return iVar1;
    }
    uVar4 = 0x2cbbe100;
    if (*(char *)(param_1 + 0x1fc) != '\0') {
      uVar4 = 0x2cc2bd68;
    }
    FUN_0ca4ef40(6,0,0x2cc2be30,0x2cdbb81c,0x1e0,param_1,uVar4,uVar3);
    iVar1 = 0;
  }
  return iVar1;
}


