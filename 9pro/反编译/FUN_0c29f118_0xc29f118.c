//  @ 0xc29f118  (thumb)

void FUN_0c29f118(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int unaff_r7;
  bool in_CY;
  
  *(undefined4 *)(unaff_r7 + 0x18) = param_4;
  *(uint *)(unaff_r7 + 0x1c) = param_3 - (uint)!in_CY;
  func_0x0c0712d4();
  uVar1 = func_0x0c0645e0(0x2c6cd695);
  func_0x0c068350(unaff_r7 + 0x24,0x10,uVar1,*(int *)(unaff_r7 + 0x44) + 1);
  func_0x0c1e3e08();
  uVar3 = *(uint *)(unaff_r7 + 0x18);
  *(uint *)(unaff_r7 + 0x18) = uVar3 + 0xa8c00;
  *(uint *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + (uint)(0xfff573ff < uVar3);
  func_0x0c0712d4(unaff_r7 + 0x18,unaff_r7 + 0x34);
  uVar1 = func_0x0c0645e0(0x2c6cd695);
  func_0x0c068350(unaff_r7 + 0x24,0x10,uVar1,*(int *)(unaff_r7 + 0x44) + 1);
  func_0x0c1e3e08();
  iVar2 = func_0x0c1baf34();
  if (iVar2 == 1) {
    func_0x0c1bafe2();
  }
  else {
    func_0x0c1bafe2();
  }
  func_0x0c1bafe2();
  return;
}


