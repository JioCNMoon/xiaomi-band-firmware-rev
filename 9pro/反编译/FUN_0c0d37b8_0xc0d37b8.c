//  @ 0xc0d37b8  (thumb)

undefined4 FUN_0c0d37b8(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = func_0x0c434888(0x2c6526b8);
  iVar2 = func_0x0c066608(param_1,0x2c6526b8,uVar1);
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  else {
    uVar1 = func_0x0c434888(0x2c63b879);
    iVar2 = func_0x0c066608(param_1,0x2c63b879,uVar1);
    if (iVar2 == 0) {
      iVar2 = 5;
    }
    else {
      uVar1 = func_0x0c434888(0x2c5e051c);
      iVar2 = func_0x0c066608(param_1,0x2c5e051c,uVar1);
      if (iVar2 == 0) {
        iVar2 = 2;
      }
      else {
        uVar1 = func_0x0c434888(0x2c63b44c);
        iVar2 = func_0x0c066608(param_1,0x2c63b44c,uVar1);
        if (iVar2 == 0) {
          iVar2 = 4;
        }
        else {
          uVar1 = func_0x0c434888(0x2c63b87d);
          iVar2 = func_0x0c066608(param_1,0x2c63b87d,uVar1);
          if (iVar2 == 0) {
            iVar2 = 3;
          }
          else {
            uVar1 = func_0x0c434888(0x2c6eb698);
            iVar2 = func_0x0c066608(param_1,0x2c6eb698,uVar1);
            if (iVar2 != 0) {
              return 1;
            }
          }
        }
      }
    }
  }
  FUN_0c0d3608(iVar2);
  return 1;
}


