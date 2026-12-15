// FUN_0c9d2868 @ 0xc9d2868  (thumb)

undefined4 FUN_0c9d2868(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r7;
  char cVar3;
  char in_OV;
  bool bVar4;
  
  func_0x0cbbadf0(0x41,0x2ce19ef5,0x2ce1ddf4);
  FUN_0c9d05cc(1);
  func_0x0cbbb510(0x200ce0af,0,0x1f);
  func_0x0cbbb010(0x1c0265a1,0x1c02655d);
  func_0x0cbbb538(0,0x1c026349,0);
  func_0x0cbbb538(1,0,0);
  func_0x0cbbb420(0);
  uRam200ce0a0 = 0x28000;
  uVar1 = func_0x0cbbaf18();
  uVar2 = 0;
  uRam200ce098 = 0;
  uRam200ce094 = 0x28000;
  uRam200ce09c = uVar1;
  do {
    uRam20127108 = (undefined1)uVar2;
    bVar4 = false;
    cVar3 = '\0';
    uVar2 = 0x201271fc;
    uRam201271fc = 1;
    uRam200ce090 = uVar1;
    uVar1 = func_0x0cbbb4e0();
  } while (bVar4 || cVar3 != in_OV);
  FUN_0c9e07c4();
  FUN_0c9e07c4();
  *(undefined1 *)(unaff_r7 + 0x320000) = 2;
  func_0x0cbbae18();
  return 0;
}


