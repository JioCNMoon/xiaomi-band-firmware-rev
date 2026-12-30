// FUN_0c53e504 @ 0xc53e504  (thumb)

void FUN_0c53e504(int param_1,int param_2)

{
  int iVar1;
  
  if (param_1 != 0) {
    if (((cRam20119cd8 != '\0') && (cRam20119c58 != '\0')) &&
       (iVar1 = FUN_0c130c48(param_1,0x20119c58,0x40), iVar1 == 0)) {
      FUN_0c2239dc(0x20119bd0);
      func_0x0c4c8980(0x20119c58,0,0x40);
      FUN_0c130d20(6,0x2cbcd3f4,0x2cb8991c,0x2cd2f928);
      if ((param_2 != 0) && (cRam20119c98 != '\0')) {
        FUN_0c9d5c30(0x20119c98);
        FUN_0c130d20(6,0x2cbcd418,0x2cb8991c,0x2cd2f934,0x20119c98);
      }
      func_0x0c4c8980(0x20119c98,0,0x40);
    }
    return;
  }
  return;
}


