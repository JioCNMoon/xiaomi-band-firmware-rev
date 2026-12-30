// FUN_0c161190 @ 0xc161190  (thumb)

undefined4 FUN_0c161190(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)((uint)*(byte *)(param_1 + 0x200f76c2) * 4 + 0x2ccd4134);
  if (param_2 * (uint)*(ushort *)(iVar2 + 0xe) < *(uint *)(iVar2 + 0x14)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 10;
  }
  return uVar1;
}


