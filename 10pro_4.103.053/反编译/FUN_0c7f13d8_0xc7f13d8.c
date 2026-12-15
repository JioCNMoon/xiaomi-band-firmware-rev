// FUN_0c7f13d8 @ 0xc7f13d8  (thumb)

void FUN_0c7f13d8(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 auStack_40 [36];
  
  if (bRam201134d8 != 0) {
    iVar2 = 0;
    puVar3 = (undefined4 *)0x201134dc;
    do {
      func_0x0c596e18(auStack_40,0,0x20);
      FUN_0ca46938(auStack_40,0x20,0x2cc355d4,*puVar3);
      FUN_0c9147ec(0x2cca618c,auStack_40);
      uVar1 = (uint)bRam201134d8;
      iVar2 = iVar2 + 1;
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    } while (iVar2 < (int)uVar1);
  }
  func_0x0c595e00(0x201134dc,0,400);
  FUN_0c914388(0x2cca618c,0x2cca61c8,0x201134dc,400);
  bRam201134d8 = 0;
  return;
}


