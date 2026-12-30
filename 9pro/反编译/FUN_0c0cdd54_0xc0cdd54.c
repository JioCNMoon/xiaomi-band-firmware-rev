// FUN_0c0cdd54 @ 0xc0cdd54  (thumb)

void FUN_0c0cdd54(void)

{
  ushort uVar1;
  undefined4 uVar2;
  
  if (cRam200ba294 == '\0') {
    if (cRam200ba1e8 == '\0') {
      return;
    }
    cRam200ba1e8 = cRam200ba1e8 + -1;
    if (uRam200ba1ea < 0xc9) {
      uVar2 = 1;
    }
    else {
      uVar2 = 4;
    }
    FUN_0c476a94(uVar2);
    cRam200ba294 = '\x01';
    uVar1 = uRam200ba1ea;
  }
  else {
    FUN_0c481ddc();
    uVar1 = uRam200ba1ec;
    if (cRam200ba1e8 == '\0') {
      return;
    }
  }
  FUN_0c0426ac(0,0x200ba1f0,&UNK_0c14dd55,0,((uint)uVar1 * 1000 + 99) / 100,0);
  return;
}


