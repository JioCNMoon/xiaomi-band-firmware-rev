// FUN_0c217ca0 @ 0xc217ca0  (thumb)

uint FUN_0c217ca0(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  FUN_0c1bc880();
  sVar1 = sRam200cada8;
  iVar6 = (int)sRam200cada8;
  iVar2 = FUN_0c434ef0();
  iVar3 = FUN_0c1ba18c();
  iVar4 = FUN_0c1ba19a();
  uVar5 = iVar4 + sVar1 * 0x50 + (iVar6 + -1) * iVar2 + iVar3;
  return uVar5 & ~((int)uVar5 >> 0x1f);
}


