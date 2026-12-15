// FUN_0c8fe07c @ 0xc8fe07c  (thumb)

void FUN_0c8fe07c(void)

{
  char *pcVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [68];
  
  FUN_0ca4ef40(6,0,0x2ccd63d0,0x2cbd85ac,0x2ce0527c);
  FUN_0c8f8d44(uRam200fdf10);
  FUN_0c929e24();
  FUN_0c91250c();
  FUN_0c900128();
  pcVar1 = (char *)FUN_0c901248();
  func_0x0c596e18(auStack_58,0,0x40);
  if (*pcVar1 != '\0') {
    iVar2 = FUN_0ca46938(auStack_58,0x40,0x2ccc66d8,0x2ccd63b8,pcVar1);
    if (iVar2 - 1U < 0x3f) {
      puVar3 = auStack_58;
      goto LAB_0c8fe0be;
    }
    FUN_0ca4ef40(4,0,0x2ccd63e4,0x2cbd85ac,0x2ce0527c);
  }
  puVar3 = (undefined1 *)0x2ccd63b8;
LAB_0c8fe0be:
  FUN_0c81e9f8(&uStack_60,&uStack_5c);
  FUN_0c8d29b4(0x2ccd6108,puVar3,uStack_60,uStack_5c);
  FUN_0c92a350(uRam200fdf10);
  FUN_0c5f3cdc(uRam200fdf10);
  FUN_0c8ff584();
  FUN_0c5f4578(uRam200fdf10);
  FUN_0c8ed460();
  FUN_0c8a1f80(uRam200fdf10);
  FUN_0c8fa54c();
  FUN_0c907624();
  FUN_0c8f2fa0();
  return;
}


