// FUN_0c65a826 @ 0xc65a826  (thumb)

undefined4 FUN_0c65a826(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  uRam20127618 = param_4;
  switch(param_2) {
  case 0:
    FUN_0c1101a4(param_1,1,0);
    FUN_0c1101a4(param_1,0);
    break;
  case 1:
    FUN_0c1101a4(param_1,1,0);
    FUN_0c1101a4(param_1,0,1);
    return 0;
  case 2:
    FUN_0c1101a4(param_1,0,1);
    FUN_0c6563f8(10);
    FUN_0c1101a4(param_1,1);
    FUN_0c6563f8(10);
    FUN_0c1101a4(param_1,0);
    FUN_0c6563f8(10);
    FUN_0c1101a4(param_1,0,1);
    FUN_0c6563f8(10);
    uRam20127618 = 1;
    return 0;
  case 3:
    FUN_0c1101a4(param_1,1,0);
    FUN_0c1101a4(param_1,0);
    FUN_0c6563f8(0x14);
    FUN_0c1101a4(param_1,0,1);
    uRam20127610 = 1;
    uRam20127618 = 1;
    return 0;
  case 4:
    FUN_0c1101a4(param_1,7,0);
    return 0;
  }
  return 0;
}


