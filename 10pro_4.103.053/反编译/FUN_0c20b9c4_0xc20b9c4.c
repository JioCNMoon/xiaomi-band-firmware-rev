// FUN_0c20b9c4 @ 0xc20b9c4  (thumb)

undefined4 FUN_0c20b9c4(undefined4 param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (0x27 < param_2 - 1U) goto LAB_0c20ba34;
  uVar1 = (param_2 + 7U) / 0x11;
  switch(param_1) {
  case 1:
    return *(undefined4 *)(uVar1 * 4 + 0x2cd862c8);
  case 2:
    return *(undefined4 *)(uVar1 * 4 + 0x2cd862bc);
  default:
    uVar2 = 0x43d;
    uVar3 = 0x2cbbcec4;
    break;
  case 4:
    return *(undefined4 *)(uVar1 * 4 + 0x2cd862b0);
  case 7:
    return 0;
  case 8:
    return *(undefined4 *)(uVar1 * 4 + 0x2cd862a4);
  }
  do {
    func_0x0c596c78(3,0x2cbdfac8,uVar2,0x2cd862d4,0x2cbda4e4,uVar3);
    func_0x0c595d28();
LAB_0c20ba34:
    uVar2 = 0x427;
    uVar3 = 0x2cbdfb04;
  } while( true );
}


