//  @ 0xc278bf0  (thumb)

void FUN_0c278bf0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int unaff_r7;
  int unaff_r11;
  
  *(undefined4 *)(unaff_r7 + 0x120) = param_2;
  func_0x0c4349c0(unaff_r7 + 0x124,param_2,0x3c);
  if (unaff_r11 != 0) {
    func_0x0c4349c0(unaff_r7 + 0x38,0,0x2c);
    uVar2 = *(uint *)(unaff_r11 + 0x14);
    uVar3 = *(char *)(iRam200cdc78 + 0x19) * 900;
    *(uint *)(unaff_r7 + 0x10) = uVar3 + uVar2;
    *(uint *)(unaff_r7 + 0x14) = ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar3,uVar2);
    func_0x0c06e72c(unaff_r7 + 0x10,unaff_r7 + 0x38);
    func_0x0c068350(unaff_r7 + 0x120,0x3f,0x2c6bc2c2,*(int *)(unaff_r7 + 0x48) + 1);
  }
  func_0x0c1e3e08();
  if (unaff_r11 == 0) {
    func_0x0c1bba44();
    func_0x0c1bba44();
    func_0x0c1bba44();
    func_0x0c1bba44();
  }
  else {
    func_0x0c1bbaba();
    func_0x0c1bbaba();
    func_0x0c1bbaba();
    func_0x0c1bbaba();
  }
  iVar1 = func_0x0c2e6c74();
  if (iVar1 == 0) {
    func_0x0c1bafe2();
    func_0x0c1bafe2();
    func_0x0c1bafe2();
    func_0x0c1bafe2();
    func_0x0c1bafe2();
    func_0x0c1bafe2();
  }
  else {
    func_0x0c1bafe2();
    func_0x0c1bafe2();
    func_0x0c1bafe2();
    func_0x0c1bafe2();
    func_0x0c1bafe2();
    func_0x0c1bafe2();
  }
  func_0x0c1bc8b8();
  uRam200cdbcc = 0;
  func_0x0c1f0008();
  return;
}


