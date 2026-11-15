/* Oky @ 0xc09c1a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Oky(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = func_0x0c07e984();
  iVar3 = iRam0c09c1c4;
  uVar2 = _DAT_0c09c1c0;
  uVar1 = _DAT_0c09c1bc;
  *(undefined4 *)(iVar4 + 0xc) = _DAT_0c09c1bc;
  *(undefined4 *)(iVar4 + 0x10) = uVar2;
  *(undefined4 *)(iVar3 + 0x10c) = uVar1;
  *(undefined4 *)(iVar3 + 0x110) = uVar2;
  *(undefined4 *)(iVar3 + 0xf4) = uVar1;
  *(undefined4 *)(iVar3 + 0xf8) = uVar2;
  return;
}

