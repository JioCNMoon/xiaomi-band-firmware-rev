// FUN_0c351e60 @ 0xc351e60  (thumb)

undefined4 FUN_0c351e60(undefined4 param_1,undefined2 param_2)

{
  char cVar1;
  char *unaff_r5;
  int unaff_r7;
  char *unaff_r8;
  undefined4 *in_r12;
  
  *in_r12 = param_1;
  *(undefined2 *)(in_r12 + 1) = param_2;
  electronic(unaff_r7 + 4);
  FUN_0c34f3a4(0x200);
  softball();
  cVar1 = *unaff_r8;
  if (cVar1 == '\0') {
    cRam20107181 = cVar1;
    if (*unaff_r5 == '\0') {
      FUN_0c3527c0();
    }
  }
  FUN_0c34f780();
  uRam20107b9c = 0;
  *unaff_r5 = '\x01';
  return 0;
}


