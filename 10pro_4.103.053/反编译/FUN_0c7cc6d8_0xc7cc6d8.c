// FUN_0c7cc6d8 @ 0xc7cc6d8  (thumb)

undefined4 FUN_0c7cc6d8(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc647f0,0x2cc9a444,0x2cde647c);
    uVar1 = 0;
  }
  else {
    iVar2 = *param_2;
    if (iVar2 == 0x1000004) {
      FUN_0c7cc2fc();
    }
    else if (iVar2 == 0x1000a0e) {
      if ((iRam201120dc == 0) || (*(int *)(iRam201120dc + 0x38) == 0)) {
        FUN_0ca4ef40(3,0,0x2cc9f440,0x2cc9a444,0x2cde647c);
      }
      else {
        FUN_0c7cbf74();
      }
    }
    else if (iVar2 == 0x1000002) {
      if (iRam201120dc != 0) {
        FUN_0c77e1b4(*(undefined4 *)(iRam201120dc + 0x38));
      }
      FUN_0c7cc370();
    }
    uVar1 = 1;
  }
  return uVar1;
}


