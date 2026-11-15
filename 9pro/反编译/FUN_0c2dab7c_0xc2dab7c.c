//  @ 0xc2dab7c  (thumb)

void FUN_0c2dab7c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int unaff_r11;
  
  uVar1 = func_0x0c1debbc();
  uVar2 = func_0x0c1c13ec();
  func_0x0c1c303a(uVar1,uVar2);
  func_0x0c42a2f4(uVar1);
  func_0x0c1baf58(uVar1,0xb6,0x24);
  func_0x0c1c304a(uVar1,0xff);
  func_0x0c1c308a(uVar1);
  func_0x0c1e3e08(uVar1,*(undefined4 *)(*(int *)(unaff_r11 + 100) + 4));
  func_0x0c1bafe2(uVar1);
  if (*(int *)(*(int *)(unaff_r11 + 100) + 0x24) == 0) {
    uVar1 = 0x22;
  }
  else {
    uVar1 = func_0x0c065b16();
  }
  uVar2 = func_0x0c1deba0();
  iVar3 = FUN_0c2d6f50(uVar1);
  func_0x0c1e17d8(uVar2,*(undefined4 *)(iVar3 * 4 + 0x2c6e54ac));
  func_0x0c1bafe2(uVar2,3,0xffffffec,0x10);
  uVar1 = func_0x0c1debbc();
  uVar4 = func_0x0c1c13ec();
  func_0x0c1c303a(uVar1,uVar4,0);
  func_0x0c42a2f4(uVar1);
  func_0x0c1baf58(uVar1,0xb6,0x24);
  func_0x0c1c304a(uVar1,0xff,0);
  func_0x0c1c308a(uVar1,3,0);
  uVar5 = func_0x0c065b16(*(undefined4 *)(*(int *)(unaff_r11 + 100) + 8));
  if (uVar5 < 0x33) {
    uVar4 = 0x2c6e3936;
  }
  else if (uVar5 - 0x33 < 0x32) {
    uVar4 = 0x2c6e393a;
  }
  else if (uVar5 - 0x65 < 0x32) {
    uVar4 = 0x2c6e393e;
  }
  else if (uVar5 - 0x97 < 0x32) {
    uVar4 = 0x2c6e394b;
  }
  else {
    uVar4 = 0x2c6e3952;
    if (99 < uVar5 - 0xc9) {
      uVar4 = 0x2c6e3959;
    }
  }
  func_0x0c1e4450(uVar1,0x2c6e3a09,uVar4);
  func_0x0c1bc8b8(uVar1,uVar2,0xf,0);
  FUN_0c2d858c(uRam200d06ac);
  func_0x0c269448();
  return;
}


