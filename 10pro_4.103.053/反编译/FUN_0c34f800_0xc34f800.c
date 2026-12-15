// FUN_0c34f800 @ 0xc34f800  (thumb)

char FUN_0c34f800(undefined2 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 *unaff_r4;
  undefined4 unaff_r5;
  int unaff_r7;
  
  *(undefined2 *)(unaff_r7 + 0x48) = param_1;
  *(undefined4 *)(unaff_r7 + 0x40) = param_3;
  *(short *)(unaff_r7 + 0x4a) = (short)param_4;
  *(undefined4 *)(unaff_r7 + 0x44) = unaff_r5;
  func_0x0c595e30(unaff_r7 + 0x4c,param_2,param_4);
  cVar1 = FUN_0c34ba98(*unaff_r4,unaff_r7 + 4,0x96);
  if (cVar1 == '\0') {
    cVar1 = *(char *)(unaff_r7 + 0x10);
  }
  return cVar1;
}


