// FUN_0c111a0c @ 0xc111a0c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c111a0c(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 unaff_r4;
  int unaff_r5;
  ushort in_stack_0000000c;
  
  if (param_1 == 0) {
    uVar1 = param_2 ^ 0x2c000000;
  }
  else {
    if (param_1 != 1) {
      FUN_0c0ed328(0,0x200c996b,0x200c995c,param_1);
      func_0x0c113ba4(0x200c995c,0xbb,0x200c9944);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    uVar1 = param_2 ^ 0x34000000;
  }
  if (0xffffff < uVar1) {
    return;
  }
  FUN_0c0ed7a4(0,param_2,param_3);
  in_stack_0000000c = (ushort)param_2;
  FUN_0c0e8f38(1,param_2,param_3,param_4);
  FUN_0c0eb86a();
  FUN_0c0e8f38(0x3022,0x7ffe);
  if (unaff_r5 != 0) {
    FUN_0c0ee520();
    if (bRam200b9514 != 0) {
      if ((int)((uint)bRam200b9514 << 0x1f) < 0) {
        FUN_0c0ed560(unaff_r4);
      }
      if ((int)((uint)bRam200b9514 << 0x1e) < 0) {
        FUN_0c0ed560(2);
      }
      if ((int)((uint)bRam200b9514 << 0x1d) < 0) {
        FUN_0c0ed560(4);
      }
    }
    iVar2 = 100;
    FUN_0c0e8e88(0x303f,&stack0x0000000c);
    in_stack_0000000c = (ushort)(((uint)in_stack_0000000c << 0x11) >> 0x11);
    FUN_0c0e8f38(0x303f);
    FUN_0c0e8e88(0x3119,&stack0x0000000c);
    in_stack_0000000c = in_stack_0000000c | 0x2000;
    FUN_0c0e8f38(0x311e);
    FUN_0c0e8e88(0x304f,&stack0x0000000c);
    in_stack_0000000c = in_stack_0000000c | 1;
    do {
      FUN_0c0e8f38(0x304f,in_stack_0000000c);
      FUN_0c0ee860(0x51);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    FUN_0c0ee860(0x333);
    FUN_0c0ee2b0(0x4040,0x200a3d57);
    FUN_0c0ee860(0x51);
    FUN_0c0e8e88(0x304f,&stack0x0000000c);
    if ((int)((uint)in_stack_0000000c << 0x1f) < 0) {
      FUN_0c0ee2b0(0x4040,_FUN_0c0ed8cc);
    }
    FUN_0c0ed1c0();
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  FUN_0c0e868a();
  FUN_0c0ee860(0x51);
  iVar2 = 10;
  FUN_0c0e868a();
  do {
    FUN_0c0ee860(0x10);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_0c0ed1c0();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


