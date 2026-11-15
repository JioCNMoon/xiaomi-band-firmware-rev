//  @ 0xc3feb94  (thumb)

void FUN_0c3feb94(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *unaff_r10;
  undefined8 *unaff_r11;
  char in_ZR;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  undefined4 uStack0000001c;
  undefined4 in_stack_000001c0;
  undefined4 in_stack_000001c4;
  undefined4 in_stack_000001c8;
  undefined4 in_stack_000001cc;
  
  if (in_ZR == '\0') {
    uStack00000010 = 0x5651271a;
    uStack00000014 = 0x3fefa191;
    uStack00000018 = 0x6bb6398b;
    uStack0000001c = 0x3f879baa;
  }
  else {
    uStack00000010 = 0xbf53896e;
    uStack00000014 = 0x3fe896e7;
    uStack00000018 = 0x2b1da46;
    uStack0000001c = 0x3fcda461;
  }
  func_0x0c4401fc(&stack0x000001a0,&stack0x00000010,&stack0x000001b0);
  func_0x0c4349c0();
  iVar1 = func_0x0c4865d0(unaff_r10[0xc],unaff_r10[0xd],0x60000000,0x3fdf5cc7);
  if (iVar1 == 0) {
    iVar1 = func_0x0c4865d0(unaff_r10[2],unaff_r10[3],0xb0000000,0x404c7f88);
    if (iVar1 == 0) {
      uVar2 = unaff_r10[0x12];
      uVar3 = unaff_r10[0x13];
      iVar1 = func_0x0c4865d0(uVar2,uVar3,0xf0000000,0x3fdfe538);
      if (iVar1 == 0) {
        iVar1 = func_0x0c4865d0(uVar2,uVar3,0x10000000,0x3fecf056);
        if ((iVar1 != 0) &&
           (iVar1 = func_0x0c4865d0(*unaff_r10,unaff_r10[1],0x50000000,0x3ffc57c0), iVar1 == 0)) {
          func_0x0c4865d0(uVar2,uVar3,0,0x3fe56f9b);
        }
      }
      else {
        iVar1 = func_0x0c4865d0(unaff_r10[6],unaff_r10[7],0x40000000,0x405ed85b);
        if (iVar1 != 0) {
          func_0x0c4865d0(unaff_r10[0x14],unaff_r10[0x15],0x70000000,0x3fd4aacb);
        }
      }
    }
    else {
      func_0x0c4865d0(unaff_r10[0x14],unaff_r10[0x15],0xb0000000,0x3fe46ec9);
    }
  }
  else {
    uVar2 = unaff_r10[0xe];
    uVar3 = unaff_r10[0xf];
    iVar1 = func_0x0c4865d0(uVar2,uVar3,0x50000000,0x3fde41f1);
    if (iVar1 == 0) {
      iVar1 = func_0x0c4865d0(unaff_r10[0x14],unaff_r10[0x15],0xd0000000,0x3ff18f13);
      if (iVar1 == 0) {
        iVar1 = func_0x0c4865d0(unaff_r10[2],unaff_r10[3],0x80000000,0x40436045);
        if (iVar1 != 0) {
          func_0x0c4865d0(uVar2,uVar3,0x40000000,0x3ff30d6f);
        }
      }
      else {
        func_0x0c4865d0(unaff_r10[0x12],unaff_r10[0x13],0xe0000000,0x3fd49871);
      }
    }
  }
  func_0x0c4401fc(&stack0x000001b0);
  uVar4 = func_0x0c4860d8(in_stack_000001c8,in_stack_000001cc,0x11111111,0x3fb11111);
  uVar5 = func_0x0c4860d8(in_stack_000001c0,in_stack_000001c4,0x11111111,0x3fb11111);
  unaff_r11[1] = uVar4;
  *unaff_r11 = uVar5;
  return;
}


