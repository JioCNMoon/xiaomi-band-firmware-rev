// FUN_0c397318 @ 0xc397318  (thumb)

void FUN_0c397318(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  FUN_0c0783be(param_1 + 0x240);
  if ((int)((uint)*(byte *)(param_1 + 0x240) << 0x1f) < 0) {
    uVar2 = *(uint *)(param_1 + 0x244);
    iVar3 = *(int *)(param_1 + 0x248);
  }
  else {
    iVar3 = param_1 + 0x241;
    uVar2 = (uint)(*(byte *)(param_1 + 0x240) >> 1);
  }
  iVar1 = __proto__(iVar3,uVar2 + iVar3,0x2c624630,0x2c624634,param_4);
  if ((uVar2 + iVar3 == iVar1) || (iVar1 - iVar3 == -1)) {
    FUN_0c3972a8(param_1,iVar3);
  }
  return;
}


