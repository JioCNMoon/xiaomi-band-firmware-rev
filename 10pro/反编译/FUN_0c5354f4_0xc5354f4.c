// FUN_0c5354f4 @ 0xc5354f4  (thumb)

void FUN_0c5354f4(void)

{
  char *pcVar1;
  undefined2 in_stack_00000010;
  undefined2 uStack00000012;
  undefined1 in_stack_00000014;
  uint in_stack_00000018;
  
  pcVar1 = (char *)func_0x0c4c8310();
  if (pcVar1 == (char *)0x0) {
    FUN_0c130d20(3,0x2cb9976c,0x2cb988f8,0x2cd2f22c);
  }
  else {
    func_0x0c4c8980(&stack0x0000000c,0,0x2c);
    if (*pcVar1 == '\x01') {
      FUN_0c130d20(6,0x2cb99790,0x2cb988f8,0x2cd2f22c);
      in_stack_00000018 = (uint)(byte)pcVar1[0xc];
      if (*(short *)(iRam201198ac + 0x16) == 2) {
        in_stack_00000014 = 9;
        uStack00000012 = 2;
      }
      else {
        uStack00000012 = 0x10;
      }
      in_stack_00000010 = 7;
      (*pcRam200eb6e4)(&stack0x0000000c);
      return;
    }
    if (*pcVar1 == '\x02') {
      FUN_0c130d20(6,0x2cb997bc,0x2cb988f8,0x2cd2f22c);
      FUN_0c981584(0x20003,*(undefined4 *)(pcVar1 + 0x10),1);
      if (iRam201198ac != 0) {
        (*pcRam200eb69c)(*(undefined4 *)(iRam201198ac + 0x14));
      }
      if (cRam201198c8 != -1) {
        (*pcRam200eb69c)(*(undefined4 *)(iRam201198bc + 0x14));
      }
    }
  }
  return;
}


