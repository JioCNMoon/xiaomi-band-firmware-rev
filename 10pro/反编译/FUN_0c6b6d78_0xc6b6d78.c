// FUN_0c6b6d78 @ 0xc6b6d78  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c6b6d78(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined3 unaff_r4;
  undefined4 unaff_r5;
  code *unaff_r6;
  code *unaff_r11;
  char in_ZR;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  uint in_stack_0000002c;
  
  if (in_ZR == '\0') {
    (*unaff_r11)(in_stack_00000010,in_stack_00000014,in_stack_00000018);
    FUN_0c67e6cc();
    FUN_0c67e7f8();
    FUN_0c36f218(2,_FUN_0c6b6ea8,0x2ccd1a27,(int)cRam2cd5489a);
    unaff_r6[0x1c] = (code)0x1;
    unaff_r6 = *(code **)(unaff_r6 + 0x20);
    in_stack_00000010 = 0xfffcfafb;
    in_stack_00000018 = CONCAT31(unaff_r4,(char)((uint)unaff_r5 >> 0x18));
    in_stack_00000014 = CONCAT31((int3)unaff_r5,0x11);
    param_2 = extraout_r1;
    if (unaff_r6 != (code *)0x0) goto LAB_0c6b6e26;
  }
  uVar1 = 3;
  while ((uRam2ccc0184 ^ in_stack_0000002c) != 0) {
    FUN_0c124190(uVar1,param_2,uRam2ccc0184 ^ in_stack_0000002c,0);
LAB_0c6b6e26:
    (*unaff_r6)(in_stack_00000010,in_stack_00000014,in_stack_00000018);
    FUN_0c67e6cc();
    FUN_0c67e7f8();
    unaff_r6 = (code *)0x2cd54898;
    FUN_0c36f218(2,_FUN_0c6b6ea8,0x2ccd1a27,(int)cRam2cd5489a);
    uVar1 = 0;
    param_2 = extraout_r1_00;
  }
  return;
}


