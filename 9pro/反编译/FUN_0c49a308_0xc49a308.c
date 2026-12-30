// FUN_0c49a308 @ 0xc49a308  (thumb)

undefined4 FUN_0c49a308(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)((uint)*(byte *)(param_1 + 0x200e324e) * 4 + 0x2c7a27a4);
  if ((uint)*(ushort *)(iVar2 + 0xe) * param_2 < *(uint *)(iVar2 + 0x14)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 10;
  }
  return uVar1;
}


