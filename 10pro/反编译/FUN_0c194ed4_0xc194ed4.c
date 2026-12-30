// FUN_0c194ed4 @ 0xc194ed4  (thumb)

undefined4 FUN_0c194ed4(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    if ((*param_1 != 0) && (param_1[2] != 0)) {
      switch(*(undefined1 *)(*param_1 + 4)) {
      case 3:
        uVar1 = FUN_0c195a44(param_1[1]);
        return uVar1;
      case 4:
        uVar1 = FUN_0c19eaf8(param_1[1]);
        return uVar1;
      case 5:
      case 6:
        uVar1 = FUN_0c19f578(param_1[1]);
        return uVar1;
      case 7:
      case 8:
        uVar1 = FUN_0c1a1578(param_1[1]);
        return uVar1;
      case 9:
        uVar1 = FUN_0c19b494(param_1[1]);
        return uVar1;
      case 10:
      case 0xb:
      case 0xc:
      case 0xd:
        uVar1 = FUN_0c1a0160(param_1[1]);
        return uVar1;
      }
    }
    return 0xffffaf00;
  }
  return 0xffffaf00;
}


