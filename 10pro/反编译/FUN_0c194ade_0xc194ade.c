// FUN_0c194ade @ 0xc194ade  (thumb)

undefined4 FUN_0c194ade(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  switch(*(undefined1 *)(param_3 + 4)) {
  case 3:
    uVar1 = FUN_0c195adc(*(undefined4 *)(param_1 + 4));
    return uVar1;
  case 4:
    uVar1 = FUN_0c19eb90(*(undefined4 *)(param_1 + 4));
    return uVar1;
  case 5:
  case 6:
    uVar1 = F2x(*(undefined4 *)(param_1 + 4));
    return uVar1;
  case 7:
  case 8:
    uVar1 = FUN_0c1a1650(*(undefined4 *)(param_1 + 4));
    return uVar1;
  case 9:
    uVar1 = FUN_0c19b52c(*(undefined4 *)(param_1 + 4));
    return uVar1;
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
    uVar1 = FUN_0c1a0528(*(undefined4 *)(param_1 + 4),param_2,*(undefined1 *)(param_3 + 5));
    return uVar1;
  default:
    return 0xffffaf00;
  }
}


