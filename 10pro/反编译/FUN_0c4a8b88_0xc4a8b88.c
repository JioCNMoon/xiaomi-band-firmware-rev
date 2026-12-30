// FUN_0c4a8b88 @ 0xc4a8b88  (thumb)

undefined4 FUN_0c4a8b88(undefined4 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *unaff_r5;
  undefined4 *unaff_r7;
  
  unaff_r7[1] = param_3;
  unaff_r7[2] = param_4;
  unaff_r7[0xc] = param_3;
  uVar1 = *unaff_r5;
  *(undefined2 *)(unaff_r7 + 0xe) = param_2;
  unaff_r7[0xd] = 0x120001;
  *unaff_r7 = 0x2cbada8c;
  unaff_r7[0xb] = 0x2cbada8c;
  FUN_0c99050c(uVar1);
  FUN_0c9907b8(*unaff_r5);
  func_0x0c4c9188(*unaff_r5);
  func_0x0c4c8628(*unaff_r5,0x1d0);
  FUN_0c99078c(*unaff_r5,&UNK_0c568d01);
  FUN_0c9907e4(*unaff_r5);
  func_0x0c4c9490(uRam201131fc,0x2cb31d9c);
  func_0x0c4c9490(uRam20113208,0x2cb31d9c);
  return 1;
}


