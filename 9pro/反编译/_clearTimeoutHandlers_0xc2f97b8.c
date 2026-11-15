// _clearTimeoutHandlers @ 0xc2f97b8  (thumb)

void _clearTimeoutHandlers(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 == 0) {
    iVar1 = func_0x0c064b8a(0x2c6f0307,0x13a,0,param_4,param_4);
  }
  uVar2 = (**(code **)((uint)*(byte *)(iVar1 + 0xb) * 0xc + 0x2c6f0a84))();
  if (0 < (int)uVar2) {
    uVar3 = *(uint *)(param_1 + 8);
    *(uint *)(param_1 + 8) = uVar3 + uVar2;
    *(uint *)(param_1 + 0xc) =
         *(int *)(param_1 + 0xc) + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar3,uVar2);
  }
  return;
}


