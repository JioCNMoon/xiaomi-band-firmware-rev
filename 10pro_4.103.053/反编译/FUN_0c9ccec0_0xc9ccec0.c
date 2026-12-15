// FUN_0c9ccec0 @ 0xc9ccec0  (thumb)

undefined4 FUN_0c9ccec0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)((uint)*(byte *)(param_1 + 0x201205fe) * 4 + 0x2ce1d7b8);
  if (param_2 * (uint)*(ushort *)(iVar2 + 0xe) < *(uint *)(iVar2 + 0x14)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 10;
  }
  return uVar1;
}


