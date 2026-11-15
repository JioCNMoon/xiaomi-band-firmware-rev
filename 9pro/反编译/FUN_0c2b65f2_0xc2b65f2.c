//  @ 0xc2b65f2  (thumb)

void FUN_0c2b65f2(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int iVar2;
  
  *(undefined4 *)(unaff_r7 + 0x18) = param_1;
  uVar1 = func_0x0c0645fa(0x2c6d5b59,param_2,param_1);
  func_0x0c068350(unaff_r7 + 0x30,0x1f,uVar1,*(undefined4 *)(unaff_r7 + 0x18));
  func_0x0c1e3e08();
  func_0x0c1bc8b8();
  iVar2 = *(int *)(unaff_r7 + 0x24);
  if ((unaff_r6 == 0) || (unaff_r5 == 0)) {
    if (iVar2 == 0) goto LAB_0c2b6662;
  }
  else {
    if ((*(int *)(unaff_r7 + 0x1c) == 1) || (*(char *)(iVar2 + 0x11) == *(char *)(iVar2 + 0x12))) {
      func_0x0c1e4450();
    }
    else {
      func_0x0c1e4450();
    }
    func_0x0c1e4450();
  }
  func_0x0c07bbb2(iVar2);
LAB_0c2b6662:
  func_0x0c1f0008();
  return;
}


