// FUN_0c38f090 @ 0xc38f090  (thumb)

undefined4 FUN_0c38f090(undefined4 param_1)

{
  int unaff_r4;
  undefined8 *unaff_r6;
  undefined8 uVar1;
  
  FUN_0c130d20(param_1,0x2cb75fd0,0x2cb71b50);
  READCARD();
  *(undefined4 *)(unaff_r4 + 0x668) = 0x477fff00;
  *(undefined1 *)(unaff_r4 + 0x67c) = 5;
  uVar1 = FUN_0c110524(*(undefined4 *)(unaff_r4 + 0xc),2,0,0);
  *unaff_r6 = uVar1;
  return 1;
}


