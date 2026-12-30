// FUN_0c4620a8 @ 0xc4620a8  (thumb)

void FUN_0c4620a8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 unaff_r4;
  undefined4 *unaff_r7;
  
  FUN_0c130d20(6,param_2,0x2cb9d7e0,0x2cd215b8);
  iVar1 = FUN_0c31ae94(0x2cb87d88,0);
  if (iVar1 == 0) {
    FUN_0c130d20(6,0x2cb9c43c,0x2cb9d7e0,0x2cd215b8);
    return;
  }
  func_0x0c4c8980();
  *unaff_r7 = 0x91007;
  *(undefined2 *)(unaff_r7 + 2) = 0x10;
  unaff_r7[3] = unaff_r4;
  FUN_0c9e5204();
  return;
}


