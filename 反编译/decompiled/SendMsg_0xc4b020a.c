/* SendMsg @ 0xc4b020a */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SendMsg(void)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  char in_ZR;
  
  if (in_ZR == '\0') {
    iVar3 = func_0x0c9e0c18();
    uVar1 = (uint)(iVar3 == 2);
  }
  else {
    uVar1 = 0;
  }
  uVar2 = func_0x0c408cb4(*(undefined4 *)(*_DAT_0c4b0248 + (uVar1 + 2) * 4));
  func_0x0c99f5a0(uVar2,1);
  func_0x0c4c9204(*puRam0c4b024c,1);
  func_0x0c4c89b4(*puRam0c4b0250,1);
  return;
}

