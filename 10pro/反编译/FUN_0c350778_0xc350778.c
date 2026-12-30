// FUN_0c350778 @ 0xc350778  (thumb)

undefined4 FUN_0c350778(undefined1 *param_1,undefined4 param_2,uint param_3)

{
  uint unaff_r5;
  uint unaff_r8;
  
  func_0x0c4c8980(&stack0x00000004);
  FUN_0c12a8bc(&stack0x00000004,0xb4,0x2cb6e654);
  electronic(&stack0x00000004);
  if (5 < uRam2cd0b72c) {
    FUN_0c34e3b8(&stack0x00000000,uRam2cd0b728);
    func_0x0c4c8980(&stack0x00000004);
    FUN_0c12a8bc(&stack0x00000004,0xb4,0x2cb6e674,unaff_r8);
    electronic(&stack0x00000004);
    if ((unaff_r5 | param_3) == (unaff_r8 & unaff_r5 | param_3)) goto LAB_0c350816;
  }
  if (5 < uRam2cd0b734) {
    FUN_0c34e3b8(&stack0x00000000,uRam2cd0b730);
    func_0x0c4c8980(&stack0x00000004,0,0xb4);
    FUN_0c12a8bc(&stack0x00000004,0xb4,0x2cb6e674,unaff_r8);
    electronic(&stack0x00000004);
    if ((unaff_r5 | param_3) == (unaff_r8 & unaff_r5 | param_3)) {
      unaff_r8 = 1;
      goto LAB_0c350816;
    }
  }
  if (5 < uRam2cd0b73c) {
    FUN_0c34e3b8(&stack0x00000000,uRam2cd0b738);
    func_0x0c4c8980(&stack0x00000004,0,0xb4);
    FUN_0c12a8bc(&stack0x00000004,0xb4,0x2cb6e674,unaff_r8);
    electronic(&stack0x00000004);
    if ((unaff_r5 | param_3) == (unaff_r8 & unaff_r5 | param_3)) {
      unaff_r8 = 2;
      goto LAB_0c350816;
    }
  }
  if (5 < uRam2cd0b744) {
    FUN_0c34e3b8(&stack0x00000000,uRam2cd0b740);
    func_0x0c4c8980(&stack0x00000004,0,0xb4);
    FUN_0c12a8bc(&stack0x00000004,0xb4,0x2cb6e674,unaff_r8);
    electronic(&stack0x00000004);
    if ((unaff_r5 | param_3) == (unaff_r8 & unaff_r5 | param_3)) {
      unaff_r8 = 3;
      goto LAB_0c350816;
    }
  }
  if (5 < uRam2cd0b74c) {
    FUN_0c34e3b8(&stack0x00000000,uRam2cd0b748);
    func_0x0c4c8980(&stack0x00000004,0,0xb4);
    FUN_0c12a8bc(&stack0x00000004,0xb4,0x2cb6e674,unaff_r8);
    electronic(&stack0x00000004);
    if ((unaff_r5 | param_3) == (unaff_r8 & unaff_r5 | param_3)) {
      unaff_r8 = 4;
      goto LAB_0c350816;
    }
  }
  if (5 < uRam2cd0b754) {
    FUN_0c34e3b8(&stack0x00000000,uRam2cd0b750);
    func_0x0c4c8980(&stack0x00000004,0,0xb4);
    FUN_0c12a8bc(&stack0x00000004,0xb4,0x2cb6e674,unaff_r8);
    electronic(&stack0x00000004);
    if ((unaff_r5 | param_3) == (unaff_r8 & unaff_r5 | param_3)) {
      unaff_r8 = 5;
      goto LAB_0c350816;
    }
  }
  if (5 < uRam2cd0b75c) {
    FUN_0c34e3b8(&stack0x00000000,uRam2cd0b758);
    func_0x0c4c8980(&stack0x00000004,0,0xb4);
    FUN_0c12a8bc(&stack0x00000004,0xb4,0x2cb6e674,unaff_r8);
    electronic(&stack0x00000004);
    if ((unaff_r5 | param_3) == (unaff_r8 & unaff_r5 | param_3)) {
      unaff_r8 = 6;
      goto LAB_0c350816;
    }
  }
  if (5 < uRam2cd0b764) {
    FUN_0c34e3b8(&stack0x00000000,uRam2cd0b760);
    func_0x0c4c8980(&stack0x00000004,0,0xb4);
    FUN_0c12a8bc(&stack0x00000004,0xb4,0x2cb6e674,unaff_r8);
    electronic(&stack0x00000004);
    if ((unaff_r5 | param_3) == (unaff_r5 & unaff_r8 | param_3)) {
      unaff_r8 = 7;
LAB_0c350816:
      *param_1 = (char)unaff_r8;
      func_0x0c4c8980(&stack0x00000004,0,0xb4);
      FUN_0c12a8bc(&stack0x00000004,0xb4,0x2cb6e698,unaff_r8);
      electronic(&stack0x00000004);
      return 0;
    }
  }
  return 0xfffffffb;
}


