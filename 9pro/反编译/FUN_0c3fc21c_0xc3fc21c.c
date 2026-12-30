// FUN_0c3fc21c @ 0xc3fc21c  (thumb)

void FUN_0c3fc21c(undefined4 param_1,undefined4 param_2)

{
  int unaff_r5;
  undefined8 *unaff_r6;
  int unaff_r7;
  char in_ZR;
  undefined8 uVar1;
  
  uVar1 = CONCAT44(param_2,param_1);
  while( true ) {
    *unaff_r6 = uVar1;
    if (in_ZR != '\0') break;
    unaff_r5 = unaff_r5 + 8;
    uVar1 = FUN_0c3fc114();
    in_ZR = unaff_r5 == unaff_r7;
    unaff_r6 = unaff_r6 + 4;
  }
  return;
}


