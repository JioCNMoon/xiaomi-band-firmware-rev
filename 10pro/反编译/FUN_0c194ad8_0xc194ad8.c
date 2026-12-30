// FUN_0c194ad8 @ 0xc194ad8  (thumb)

undefined4 FUN_0c194ad8(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((param_1 != (int *)0x0) && (iVar2 = *param_1, iVar2 != 0)) {
    switch(*(undefined1 *)(iVar2 + 4)) {
    case 3:
      uVar1 = FUN_0c195adc(param_1[1]);
      return uVar1;
    case 4:
      uVar1 = FUN_0c19eb90(param_1[1]);
      return uVar1;
    case 5:
    case 6:
      uVar1 = F2x(param_1[1]);
      return uVar1;
    case 7:
    case 8:
      uVar1 = FUN_0c1a1650(param_1[1]);
      return uVar1;
    case 9:
      uVar1 = FUN_0c19b52c(param_1[1]);
      return uVar1;
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
      uVar1 = FUN_0c1a0528(param_1[1],param_2,*(undefined1 *)(iVar2 + 5));
      return uVar1;
    default:
      return 0xffffaf00;
    }
  }
  return 0xffffaf00;
}


