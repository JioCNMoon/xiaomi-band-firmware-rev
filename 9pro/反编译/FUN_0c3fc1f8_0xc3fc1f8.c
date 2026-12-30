// FUN_0c3fc1f8 @ 0xc3fc1f8  (thumb)

void FUN_0c3fc1f8(undefined4 param_1,undefined4 param_2)

{
  int unaff_r4;
  int unaff_r5;
  undefined8 *unaff_r7;
  char in_ZR;
  undefined8 uVar1;
  
  uVar1 = CONCAT44(param_2,param_1);
  while( true ) {
    *unaff_r7 = uVar1;
    if (in_ZR != '\0') break;
    uVar1 = FUN_0c3fc114();
    unaff_r5 = unaff_r5 + 0x20;
    in_ZR = unaff_r5 == unaff_r4;
    unaff_r7 = unaff_r7 + 4;
  }
  return;
}


