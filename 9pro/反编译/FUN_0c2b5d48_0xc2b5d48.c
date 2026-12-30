// FUN_0c2b5d48 @ 0xc2b5d48  (thumb)

void FUN_0c2b5d48(int param_1)

{
  undefined4 uVar1;
  char cVar2;
  bool bVar3;
  
  if (cRam200c9315 == '\x01') {
    uVar1 = 10;
  }
  else {
    uVar1 = 0xffffffff;
  }
  bVar3 = cRam200c9316 == '\x01';
  *(char *)(param_1 + 0x1f) = (char)uVar1;
  if (bVar3) {
    cVar2 = cRam200c9317;
    if (((cRam200c9317 != 'P') && (cRam200c9317 != 'U')) && (cRam200c9317 != 'Z'))
    goto LAB_0c2b5d78;
  }
  else {
    cVar2 = '\0';
  }
  *(char *)(param_1 + 0x20) = cVar2;
LAB_0c2b5d78:
  FUN_0c06b0e8(6,0x2c6d593b,0x2c6d592c,0x2c6d7004,uVar1,*(undefined1 *)(param_1 + 0x20));
  return;
}


