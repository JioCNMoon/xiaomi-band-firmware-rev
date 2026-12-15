// lightslategrey_3 @ 0xc63f108  (thumb)

void lightslategrey_3(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((((iRam201067c0 != 0) && (*(char *)(iRam201067c0 + 0x2c) != '\0')) &&
      (*(char *)(iRam201067c0 + 0x2d) == '\0')) && (iVar1 = func_0x0c596428(param_2), iVar1 != 0)) {
    if (*(undefined4 **)(iRam201067c0 + 0x38) == (undefined4 *)0x0) {
      FUN_0c909364(*(undefined4 *)(iRam201067c0 + 0x1c),0x2011a418,0xff,0,param_4);
      iVar1 = FUN_0c909348(0x2011a418);
      iVar3 = 0xb4;
      iVar1 = *(int *)(iVar1 + 0xc);
    }
    else {
      iVar1 = func_0x0c596428(**(undefined4 **)(iRam201067c0 + 0x38));
      FUN_0c909364(*(undefined4 *)(iRam201067c0 + 0x1c),0x2011a418,0xff,0,param_4);
      iVar2 = FUN_0c909348(0x2011a418);
      if (iVar1 == 0) {
        iVar3 = 0xb4;
      }
      else {
        iVar3 = 0x37;
      }
      iVar1 = *(int *)(iVar2 + 0xc);
    }
    func_0x0c596248(*(undefined4 *)(iRam201067c0 + 0x1c),0x144,iVar1);
    func_0x0c597290(*(undefined4 *)(iRam201067c0 + 0x1c),2,0,iVar3 + (0x55 - iVar1) / 2);
    *(undefined1 *)(iRam201067c0 + 0x2d) = 1;
    return;
  }
  return;
}


