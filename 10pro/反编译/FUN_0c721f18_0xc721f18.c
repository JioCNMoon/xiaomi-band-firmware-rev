// FUN_0c721f18 @ 0xc721f18  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c721f18(void)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  int unaff_r4;
  uint unaff_r5;
  char *unaff_r6;
  undefined4 in_stack_00000010;
  uint in_stack_00000014;
  
  if (*(char *)(unaff_r4 + 0x40) == '\0') {
    uVar3 = FUN_0c714708(0x2cc274c4);
    if (uVar3 < 2) {
      return;
    }
    FUN_0c6427d0(0x2cc27fd8);
    return;
  }
  if (4 < unaff_r5) {
    if (*unaff_r6 != '\0') {
      uVar3 = FUN_0c714708(0x2cc274c4);
      if (uVar3 < 2) {
        return;
      }
      FUN_0c6427d0(0x2cc2801c,*unaff_r6);
      return;
    }
    func_0x0c4c8db0(&stack0x00000014,unaff_r6 + 1,4);
    if (*(uint *)(unaff_r4 + 0x38) != in_stack_00000014) {
      uVar3 = FUN_0c714708(0x2cc274c4);
      if (uVar3 < 2) {
        return;
      }
      FUN_0c6427d0(0x2cc2806c,*(undefined4 *)(unaff_r4 + 0x38),in_stack_00000014);
      return;
    }
    if (*(char *)(unaff_r4 + 0x41) != '\0') {
      *(undefined1 *)(unaff_r4 + 0x41) = 0;
      uVar3 = FUN_0c714708(0x2cc274c4);
      if (1 < uVar3) {
        FUN_0c6427d0(0x2cc280c0);
      }
    }
  }
  in_stack_00000014 = in_stack_00000014 & 0xffffff00;
  do {
    if (unaff_r5 <= in_stack_00000010._2_2_) {
      return;
    }
    while( true ) {
      if (*(char *)(unaff_r4 + 0x41) != '\0') {
        *(undefined1 *)(unaff_r4 + 0x41) = 0;
        uVar3 = FUN_0c714708(0x2cc274c4);
        if (uVar3 < 2) {
          return;
        }
        FUN_0c6427d0(0x2cc280f8);
        return;
      }
      uVar3 = (uint)*(byte *)(unaff_r4 + 0x42);
      if (*(byte *)(unaff_r4 + 0x43) != uVar3) {
        uVar3 = FUN_0c714708(0x2cc274c4);
        if (4 < uVar3) {
          FUN_0c6427d0(0x2cc28138,in_stack_00000010._2_2_);
        }
        uVar3 = (uint)*(byte *)(unaff_r4 + 0x42);
      }
      *(char *)(unaff_r4 + 0x43) = (char)uVar3;
      uVar1 = (**(code **)(uVar3 * 8 + 0x2cd9eb90))(unaff_r4 + 0x34,unaff_r4 + 0x10);
      *(undefined1 *)(unaff_r4 + 0x42) = uVar1;
      if ((in_stack_00000014 & 0xff) != 2) break;
      FUN_0c7219b8();
      if (unaff_r5 <= in_stack_00000010._2_2_) {
        return;
      }
    }
    if ((in_stack_00000014 & 0xff) == 1) {
      iVar2 = FUN_0c714708(0x2cc274c4);
      if (iVar2 != 0) {
        FUN_0c6427d0(0x2cc27c7c);
      }
      lcproto_recv_from_bt_init();
      FUN_0c721808();
    }
  } while( true );
}


