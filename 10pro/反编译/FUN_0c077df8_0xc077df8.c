// FUN_0c077df8 @ 0xc077df8  (thumb)

undefined4 FUN_0c077df8(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c0c7f18(param_1,0,1);
  iVar2 = func_0x0c0c7f18(param_1,0,2);
  if ((iVar1 != 0x200007d1) && (iVar2 != 0x200007d1)) {
    return 0;
  }
  *(byte *)(param_1 + 0x32) = *(byte *)(param_1 + 0x32) | 1;
  iVar1 = FUN_0c07c4a0(param_1);
  *(byte *)(iVar1 + 0x32) = *(byte *)(iVar1 + 0x32) | 4;
  uVar3 = FUN_0c07c4b8();
  FUN_0c07d860(uVar3,0x33,0);
  return 1;
}


