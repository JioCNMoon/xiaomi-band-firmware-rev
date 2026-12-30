// FUN_0c721e8c @ 0xc721e8c  (thumb)

void FUN_0c721e8c(void)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  int unaff_r4;
  uint unaff_r5;
  undefined4 unaff_r8;
  int iStack00000000;
  undefined4 in_stack_00000010;
  char in_stack_00000014;
  
  do {
    iStack00000000 = unaff_r8;
    if (*(byte *)(unaff_r4 + 0x42) < 8) {
      iStack00000000 = *(undefined4 *)((uint)*(byte *)(unaff_r4 + 0x42) * 4 + 0x2cd9ea94);
    }
    FUN_0c6427d0();
    do {
      uVar2 = (uint)*(byte *)(unaff_r4 + 0x42);
      do {
        iStack00000000 = (int)&stack0x00000010 + 2;
        *(char *)(unaff_r4 + 0x43) = (char)uVar2;
        uVar1 = (**(code **)(uVar2 * 8 + 0x2cd9eb90))(unaff_r4 + 0x34,unaff_r4 + 0x10);
        *(undefined1 *)(unaff_r4 + 0x42) = uVar1;
        if (in_stack_00000014 == '\x02') {
          FUN_0c7219b8();
        }
        else if (in_stack_00000014 == '\x01') {
          iVar3 = FUN_0c714708();
          if (iVar3 != 0) {
            FUN_0c6427d0(0x2cc27c7c);
          }
          lcproto_recv_from_bt_init();
          FUN_0c721808();
        }
        if (unaff_r5 <= in_stack_00000010._2_2_) {
          return;
        }
        if (*(char *)(unaff_r4 + 0x41) != '\0') {
          *(undefined1 *)(unaff_r4 + 0x41) = 0;
          uVar2 = FUN_0c714708(0x2cc274c4);
          if (uVar2 < 2) {
            return;
          }
          FUN_0c6427d0(0x2cc280f8);
          return;
        }
        uVar2 = (uint)*(byte *)(unaff_r4 + 0x42);
      } while (*(byte *)(unaff_r4 + 0x43) == uVar2);
      uVar2 = FUN_0c714708();
    } while (uVar2 < 5);
  } while( true );
}


