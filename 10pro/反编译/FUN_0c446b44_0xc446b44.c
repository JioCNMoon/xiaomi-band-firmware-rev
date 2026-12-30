// FUN_0c446b44 @ 0xc446b44  (thumb)

uint FUN_0c446b44(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = FUN_0c99b5a0();
  iVar2 = func_0x0c4c9448(param_1,0,0x14);
  iVar3 = func_0x0c4c7f80(param_1);
  uVar4 = iVar3 + iVar1 * (iVar2 + 0x50);
  return uVar4 & ~((int)uVar4 >> 0x1f);
}


