// FUN_0c4f9208 @ 0xc4f9208  (thumb)

undefined4 FUN_0c4f9208(void)

{
  int iVar1;
  undefined4 uVar2;
  bool in_ZR;
  bool in_CY;
  int in_stack_0000000c;
  undefined4 in_stack_00000010;
  ushort uStack00000174;
  undefined2 uStack00000176;
  undefined4 in_stack_0000017c;
  
  if (in_CY && !in_ZR) {
    FUN_0c4e468e(in_stack_0000000c,&stack0x000000b4,uStack00000176);
    FUN_0c4e468e(in_stack_0000017c._2_2_ + 1 + in_stack_0000000c,&stack0x000000f4,uStack00000174);
    in_stack_00000010 = 0;
    func_0x0c4349c0(&stack0x00000014,0,0x7d);
    FUN_0c4e4598(0x200efb4c,&stack0x00000010,0x20);
    FUN_0c4e4dc0(0x2c7c1c50,0x2c7c1c48,0x2c7c1a9e,0x2c7c1d94);
    func_0x0c4349c0(&stack0x00000010,0,0x81);
    FUN_0c4e4598(&stack0x000000b4,&stack0x00000010,0x40);
    FUN_0c4e4dc0(0x2c7c1c7c,0x2c7c1c48,0x2c7c1a9e,0x2c7c1d94);
    iVar1 = FUN_0c4e7638(&stack0x000000b4,0x200efb4c,&stack0x00000094);
    if (iVar1 == 0) {
      func_0x0c4349c0(0x200efb4c,0,0x20);
      iVar1 = FUN_0c4f8daa(1,&stack0x00000094,0x20);
      if (iVar1 == 0) {
        iVar1 = FUN_0c4f8daa(2,&stack0x000000f4,uStack00000174 >> 1);
        if (iVar1 == 0) {
          uVar2 = 0;
        }
        else {
          FUN_0c4e4dc0(0x2c7c1d14,0x2c7c1aac,0x2c7c1a9e,0x2c7c1d94);
          uVar2 = 1;
        }
      }
      else {
        FUN_0c4e4dc0(0x2c7c1ce0,0x2c7c1aac,0x2c7c1a9e,0x2c7c1d94);
        uVar2 = 1;
      }
    }
    else {
      FUN_0c4e4dc0(0x2c7c1cac,0x2c7c1c48,0x2c7c1a9e,0x2c7c1d94);
      func_0x0c4349c0(0x200efb4c,0,0x20);
      uVar2 = 9;
    }
  }
  else {
    uVar2 = 0x18;
  }
  return uVar2;
}


