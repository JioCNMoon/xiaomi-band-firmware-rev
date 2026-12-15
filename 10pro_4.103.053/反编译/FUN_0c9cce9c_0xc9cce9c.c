// FUN_0c9cce9c @ 0xc9cce9c  (thumb)

undefined4 FUN_0c9cce9c(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)((uint)*(byte *)(param_1 + 0x201205fe) * 4 + 0x2ce1d7b8);
  if ((uint)(*(int *)(iVar2 + 0x14) * param_2) < *(uint *)(iVar2 + 0x18)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 9;
  }
  return uVar1;
}


