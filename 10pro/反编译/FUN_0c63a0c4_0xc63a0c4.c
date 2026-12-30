// FUN_0c63a0c4 @ 0xc63a0c4  (thumb)

undefined4 FUN_0c63a0c4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_0c313360(param_1,0x2cc0d4e8,0xffffffff,param_4,param_4);
  if (iVar1 < 0) {
    FUN_0c12ab30(0x2cc0d4f0);
  }
  else {
    iVar2 = FUN_0c313318(param_1,0x2ccaf2b8);
    if (iVar2 != 0) {
      iVar3 = FUN_0c313360(param_1,0x2cb75d40,1);
      if (0 < iVar3) {
        do {
          iVar3 = iVar3 + -1;
          YUV_INPUT(iVar1,iVar2);
        } while (iVar3 != 0);
      }
      return 0;
    }
    FUN_0c12ab30(0x2cc0d510);
  }
  return 0xffffffea;
}


