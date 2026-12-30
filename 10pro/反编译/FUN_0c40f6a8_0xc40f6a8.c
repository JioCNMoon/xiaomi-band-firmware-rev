// FUN_0c40f6a8 @ 0xc40f6a8  (thumb)

void FUN_0c40f6a8(void)

{
  uint uVar1;
  ushort *puVar2;
  byte *pbVar3;
  undefined4 uStack_184;
  undefined4 uStack_180;
  ushort uStack_17c;
  byte bStack_17a;
  undefined1 auStack_178 [96];
  undefined1 auStack_118 [96];
  undefined1 auStack_b8 [95];
  byte bStack_59;
  byte abStack_58 [68];
  
  uVar1 = FUN_0c5fc408(&uStack_184);
  if ((uVar1 & 0xfb) != 0) {
    FUN_0c130d20(3,0x2cb8ce8c,0x2cb8ce58,0x2cd1b3e8,uVar1);
    return;
  }
  uRam2010daf0 = FUN_0c131664();
  uRam200ceda8 = uStack_180;
  func_0x0c4c8db0(0x200cedac,auStack_118,0x60);
  uRam200cee10 = uStack_184;
  func_0x0c4c8db0(0x200cee14,auStack_178,0x60);
  uRam200cee78 = (uint)bStack_17a;
  pbVar3 = &bStack_59;
  puVar2 = (ushort *)0x200cee7a;
  do {
    pbVar3 = pbVar3 + 1;
    puVar2 = puVar2 + 1;
    *puVar2 = (ushort)*pbVar3;
  } while (pbVar3 != abStack_58 + 0x17);
  uRam200ceee0 = (uint)uStack_17c;
  func_0x0c4c8db0(0x200ceee4,auStack_b8,0x60);
  return;
}


