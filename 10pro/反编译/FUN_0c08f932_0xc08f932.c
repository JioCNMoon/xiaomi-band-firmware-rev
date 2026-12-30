// FUN_0c08f932 @ 0xc08f932  (thumb)

int FUN_0c08f932(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r7;
  int iStack00000000;
  
  *(undefined4 *)(unaff_r7 + 4) = param_4;
  iStack00000000 = param_3;
  iVar2 = FUN_0c08f124();
  if (iVar2 == 0) {
    FUN_0c0ada24();
    iStack00000000 = unaff_r4 + 0x18;
    iVar2 = FUN_0c08f124();
    if (iVar2 == 0) {
      FUN_0c0ada24();
      return 0;
    }
  }
  else {
    iStack00000000 = unaff_r4 + 0x18;
    iVar1 = FUN_0c08f124();
    if (iVar1 == 0) {
      FUN_0c0ada24();
    }
    else if (iVar2 == iVar1) {
      return iVar1;
    }
  }
  return 2;
}


