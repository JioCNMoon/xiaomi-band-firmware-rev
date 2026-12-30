// FUN_0c49a2e4 @ 0xc49a2e4  (thumb)

undefined4 FUN_0c49a2e4(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)((uint)*(byte *)(param_1 + 0x200e324e) * 4 + 0x2c7a27a4);
  if ((uint)(*(int *)(iVar2 + 0x14) * param_2) < *(uint *)(iVar2 + 0x18)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 9;
  }
  return uVar1;
}


