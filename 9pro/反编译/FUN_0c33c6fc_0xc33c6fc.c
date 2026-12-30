// FUN_0c33c6fc @ 0xc33c6fc  (thumb)

int FUN_0c33c6fc(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  undefined1 unaff_r6;
  
  func_0x0c4349f0(param_1,param_2,6);
  *(undefined1 *)(unaff_r4 + 9) = unaff_r6;
  piVar1 = (int *)FUN_0c071170(0xc);
  *piVar1 = unaff_r4;
  piVar1[2] = -0x7ee8fbf6 - unaff_r5;
  *(undefined1 *)(piVar1 + 1) = 2;
  iVar2 = FUN_0c323e7c();
  if (iVar2 != 0) {
    iVar3 = FUN_0c3413d0(3);
    if (iVar3 != 0) {
      FUN_0c06b0e8(3,0x2c6f981c,0x2c6fc73a,iVar2);
    }
    iVar2 = -1;
  }
  return iVar2;
}


