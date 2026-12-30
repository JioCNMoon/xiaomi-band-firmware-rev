// FUN_0c3849d2 @ 0xc3849d2  (thumb)

void FUN_0c3849d2(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  FUN_0c0783be(param_1 + 0xcc);
  iVar2 = (uint)*(byte *)(param_1 + 0xcc) << 0x1f;
  if (iVar2 < 0) {
    iVar1 = *(int *)(param_1 + 0xd4);
  }
  else {
    iVar1 = param_1 + 0xcd;
  }
  FUN_0c1c2f7a(*(undefined4 *)(param_1 + 0x14),iVar1,0,iVar2,param_4);
  return;
}


