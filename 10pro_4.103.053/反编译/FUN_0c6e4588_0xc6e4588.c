// FUN_0c6e4588 @ 0xc6e4588  (thumb)

undefined4 FUN_0c6e4588(int param_1,uint param_2)

{
  short sVar1;
  
  if ((param_1 != 0) && (1 < param_2)) {
    sVar1 = CONCAT11(*(undefined1 *)(param_1 + param_2 + -2),*(undefined1 *)(param_1 + param_2 + -1)
                    );
    FUN_0ca4ef40(6,0,0x2cc73af0,0x2cc6f468,0x2cdd3cc0,sVar1);
    if (sVar1 == 0x100) {
      return 1;
    }
    FUN_0ca4ef40(3,0,0x2cc73b0c,0x2cc6f468,0x2cdd3cc0,sVar1);
    FUN_0c9ef2d8(3,0,0x39393547,0x2cdd3cb0,sVar1);
    return 2;
  }
  return 2;
}


