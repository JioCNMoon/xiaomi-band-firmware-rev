// FUN_0c3132a0 @ 0xc3132a0  (thumb)

void FUN_0c3132a0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 != 0) {
    uVar3 = 0;
    iVar2 = param_1;
    do {
      FUN_0c130a40(param_2,*(undefined4 *)(iVar2 + 0xc),param_3,uVar1,param_4);
      FUN_0c130a40(param_2,0x2cb41580,param_3);
      FUN_0c130a40(param_2,*(undefined4 *)(iVar2 + 0x10),param_3);
      FUN_0c130a40(param_2,0x2cb4c260,param_3);
      uVar1 = *(uint *)(param_1 + 8);
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 8;
    } while (uVar3 < uVar1);
  }
  return;
}


