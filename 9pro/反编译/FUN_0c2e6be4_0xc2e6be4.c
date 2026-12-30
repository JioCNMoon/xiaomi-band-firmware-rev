// FUN_0c2e6be4 @ 0xc2e6be4  (thumb)

void FUN_0c2e6be4(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [4];
  undefined *puStack_20;
  
  func_0x0c4349c0(auStack_24,0,0x14);
  uStack_2c = 2;
  uStack_28 = 0x2c6e8cf8;
  puStack_20 = &UNK_0c373b3d;
  iVar2 = FUN_0c3ddad8();
  cVar1 = cRam200c9ab5;
  if (iVar2 == 0) {
    *(undefined1 *)(param_1 + 8) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 8) = 1;
    if (cVar1 != '\0') goto LAB_0c2e6c2e;
    if (cRam200bd3aa == '\0') {
      FUN_0c46aa64(&uStack_2c);
      goto LAB_0c2e6c2e;
    }
  }
  FUN_0c2eeeb0(2);
LAB_0c2e6c2e:
  FUN_0c2e6b4c();
  return;
}


