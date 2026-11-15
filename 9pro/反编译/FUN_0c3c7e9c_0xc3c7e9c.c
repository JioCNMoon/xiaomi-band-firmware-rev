//  @ 0xc3c7e9c  (thumb)

void FUN_0c3c7e9c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r4;
  
  func_0x0c1b913a();
  uVar1 = lv_led();
  func_0x0c417ffc();
  uVar2 = lv_led();
  func_0x0c417ffc();
  FUN_0c3bda96(uVar1,*(undefined4 *)(unaff_r4 + 0x30));
  FUN_0c3bda96(uVar2,*(undefined4 *)(unaff_r4 + 0x34));
  iVar3 = func_0x0c1baf34();
  if (iVar3 == 1) {
    func_0x0c1bafe2(uVar1,7,0);
    uVar4 = 8;
  }
  else {
    func_0x0c1bafe2(uVar1,8,0);
    uVar4 = 7;
  }
  func_0x0c1bafe2(uVar2,uVar4,0);
  func_0x0c1efff6();
  *(undefined4 *)(unaff_r4 + 0x24) = uVar1;
  *(undefined4 *)(unaff_r4 + 0x28) = uVar2;
  *(undefined4 *)(unaff_r4 + 0x48) = 1;
  *(undefined1 *)(unaff_r4 + 0x38) = 0;
  *(undefined4 *)(unaff_r4 + 0x4c) = 1;
  return;
}


