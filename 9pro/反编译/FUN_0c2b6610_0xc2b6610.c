//  @ 0xc2b6610  (thumb)

void FUN_0c2b6610(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  undefined4 unaff_r10;
  
  if ((int)(uint)(unaff_r8 - param_3 < 0xe10) <= (int)(unaff_r9 - (uint)(unaff_r8 < param_3))) {
    *(undefined4 *)(unaff_r7 + 0x28) = param_4;
    *(undefined4 *)(unaff_r7 + 0x2c) = unaff_r10;
    iVar1 = func_0x0c0712b4(unaff_r7 + 0x28);
    uVar2 = func_0x0c0645e0(0x2c6d5b6e);
    func_0x0c068350(unaff_r7 + 0x30,0x20,uVar2,*(undefined4 *)(iVar1 + 8));
  }
  func_0x0c1e3e08();
  func_0x0c1bc8b8();
  iVar1 = *(int *)(unaff_r7 + 0x24);
  if ((unaff_r6 == 0) || (unaff_r5 == 0)) {
    if (iVar1 == 0) goto LAB_0c2b6662;
  }
  else {
    if ((*(int *)(unaff_r7 + 0x1c) == 1) || (*(char *)(iVar1 + 0x11) == *(char *)(iVar1 + 0x12))) {
      func_0x0c1e4450();
    }
    else {
      func_0x0c1e4450();
    }
    func_0x0c1e4450();
  }
  func_0x0c07bbb2(iVar1);
LAB_0c2b6662:
  func_0x0c1f0008();
  return;
}


