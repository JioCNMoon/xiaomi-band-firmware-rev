// FUN_0c446b78 @ 0xc446b78  (thumb)

uint FUN_0c446b78(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  func_0x0c4c8090();
  iVar5 = iRam2010ff18 * 0x50;
  iVar1 = func_0x0c4c9448(param_1,0,0x14);
  iVar6 = iRam2010ff18 + -1;
  iVar2 = func_0x0c4c9448(param_1,0,0x10);
  iVar3 = func_0x0c4c9448(param_1,0,0x11);
  uVar4 = iVar3 + iVar1 * iVar6 + iVar5 + iVar2;
  return uVar4 & ~((int)uVar4 >> 0x1f);
}


