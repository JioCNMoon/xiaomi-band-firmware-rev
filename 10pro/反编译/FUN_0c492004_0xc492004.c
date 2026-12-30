// FUN_0c492004 @ 0xc492004  (thumb)

void FUN_0c492004(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_r7;
  
  *unaff_r7 = param_4;
  unaff_r7[1] = param_3;
  iVar1 = FUN_0c454360();
  if (iVar1 == 0) {
    uVar2 = 0x2cca79a8;
  }
  else {
    iVar1 = FUN_0c454360();
    uVar2 = 0x2cb6f500;
    if (iVar1 != 2) {
      uVar2 = 0x2cc30778;
    }
  }
  unaff_r7[1] = uVar2;
  FUN_0c9e44d8(0x34);
  func_0x0c4c7aa8(uRam20111fe8);
  uRam20111fe8 = 0;
  uRam20111fc0 = 0;
  return;
}


