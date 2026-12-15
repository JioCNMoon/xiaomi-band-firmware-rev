// FUN_0c6b801c @ 0xc6b801c  (thumb)

void FUN_0c6b801c(void)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 uStack_7c;
  byte *pbStack_78;
  byte abStack_74 [4];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined *puStack_64;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  pbVar2 = pbRam20108d4c;
  if (((pbRam20108d4c != (byte *)0x0) && (bVar1 = *pbRam20108d4c, bVar1 != 0)) &&
     (bVar1 <= bRam20108d46)) {
    bRam20108d46 = bVar1 - 1;
  }
  bVar1 = bRam20108d46;
  func_0x0c596e18(abStack_74,0,0x54);
  puStack_64 = &UNK_0c6b8391;
  uStack_7c = uRam20108d38;
  pbStack_78 = pbVar2;
  uStack_70 = 0xc6b7d39;
  uStack_20 = 0xc6b7bf9;
  uStack_1c = 0xc6b7ed5;
  uStack_6c = 0xc6b6fd5;
  uStack_68 = 0xc6b7e31;
  abStack_74[0] = bVar1;
  FUN_0c6b8c94(&uStack_7c);
  uRam20108d48 = 0;
  if (cRam20108d8c == '\0') {
    return;
  }
  cRam20108d8c = 0;
  uRam20108d64 = 1;
  FUN_0c897cbc(uRam20108d38,bRam20108d46,0);
  uRam20108d64 = 0;
  return;
}


