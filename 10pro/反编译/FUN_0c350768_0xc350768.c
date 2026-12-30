// FUN_0c350768 @ 0xc350768  (thumb)

undefined4 FUN_0c350768(undefined4 param_1,uint param_2,uint param_3)

{
  undefined4 *unaff_r4;
  undefined4 unaff_r6;
  undefined1 uVar1;
  uint uStack_d8;
  undefined1 auStack_d4 [184];
  
  *unaff_r4 = param_1;
  unaff_r4[1] = param_2;
  unaff_r4[2] = unaff_r4;
  unaff_r4[3] = unaff_r6;
  uVar1 = 0;
  uStack_d8 = 0;
  func_0x0c4c8980(auStack_d4,0,0xb4);
  FUN_0c12a8bc(auStack_d4,0xb4,0x2cb6e654,param_2);
  electronic(auStack_d4);
  if (5 < uRam2cd0b72c) {
    FUN_0c34e3b8(&uStack_d8,uRam2cd0b728);
    func_0x0c4c8980(auStack_d4,0,0xb4);
    FUN_0c12a8bc(auStack_d4,0xb4,0x2cb6e674,uStack_d8);
    electronic(auStack_d4);
    if ((param_2 | param_3) == (uStack_d8 & param_2 | param_3)) goto LAB_0c350816;
  }
  if (5 < uRam2cd0b734) {
    FUN_0c34e3b8(&uStack_d8,uRam2cd0b730);
    func_0x0c4c8980(auStack_d4,0,0xb4);
    FUN_0c12a8bc(auStack_d4,0xb4,0x2cb6e674,uStack_d8);
    electronic(auStack_d4);
    if ((param_2 | param_3) == (uStack_d8 & param_2 | param_3)) {
      uVar1 = 1;
      goto LAB_0c350816;
    }
  }
  if (5 < uRam2cd0b73c) {
    FUN_0c34e3b8(&uStack_d8,uRam2cd0b738);
    func_0x0c4c8980(auStack_d4,0,0xb4);
    FUN_0c12a8bc(auStack_d4,0xb4,0x2cb6e674,uStack_d8);
    electronic(auStack_d4);
    if ((param_2 | param_3) == (uStack_d8 & param_2 | param_3)) {
      uVar1 = 2;
      goto LAB_0c350816;
    }
  }
  if (5 < uRam2cd0b744) {
    FUN_0c34e3b8(&uStack_d8,uRam2cd0b740);
    func_0x0c4c8980(auStack_d4,0,0xb4);
    FUN_0c12a8bc(auStack_d4,0xb4,0x2cb6e674,uStack_d8);
    electronic(auStack_d4);
    if ((param_2 | param_3) == (uStack_d8 & param_2 | param_3)) {
      uVar1 = 3;
      goto LAB_0c350816;
    }
  }
  if (5 < uRam2cd0b74c) {
    FUN_0c34e3b8(&uStack_d8,uRam2cd0b748);
    func_0x0c4c8980(auStack_d4,0,0xb4);
    FUN_0c12a8bc(auStack_d4,0xb4,0x2cb6e674,uStack_d8);
    electronic(auStack_d4);
    if ((param_2 | param_3) == (uStack_d8 & param_2 | param_3)) {
      uVar1 = 4;
      goto LAB_0c350816;
    }
  }
  if (5 < uRam2cd0b754) {
    FUN_0c34e3b8(&uStack_d8,uRam2cd0b750);
    func_0x0c4c8980(auStack_d4,0,0xb4);
    FUN_0c12a8bc(auStack_d4,0xb4,0x2cb6e674,uStack_d8);
    electronic(auStack_d4);
    if ((param_2 | param_3) == (uStack_d8 & param_2 | param_3)) {
      uVar1 = 5;
      goto LAB_0c350816;
    }
  }
  if (5 < uRam2cd0b75c) {
    FUN_0c34e3b8(&uStack_d8,uRam2cd0b758);
    func_0x0c4c8980(auStack_d4,0,0xb4);
    FUN_0c12a8bc(auStack_d4,0xb4,0x2cb6e674,uStack_d8);
    electronic(auStack_d4);
    if ((param_2 | param_3) == (uStack_d8 & param_2 | param_3)) {
      uVar1 = 6;
      goto LAB_0c350816;
    }
  }
  if (5 < uRam2cd0b764) {
    FUN_0c34e3b8(&uStack_d8,uRam2cd0b760);
    func_0x0c4c8980(auStack_d4,0,0xb4);
    FUN_0c12a8bc(auStack_d4,0xb4,0x2cb6e674,uStack_d8);
    electronic(auStack_d4);
    if ((param_2 | param_3) == (param_2 & uStack_d8 | param_3)) {
      uVar1 = 7;
LAB_0c350816:
      uRam0000000c = uVar1;
      func_0x0c4c8980(auStack_d4,0,0xb4);
      FUN_0c12a8bc(auStack_d4,0xb4,0x2cb6e698,uVar1);
      electronic(auStack_d4);
      return 0;
    }
  }
  return 0xfffffffb;
}


