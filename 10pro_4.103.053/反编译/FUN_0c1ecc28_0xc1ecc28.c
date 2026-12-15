// FUN_0c1ecc28 @ 0xc1ecc28  (thumb)

short FUN_0c1ecc28(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int param_4,
                  short param_5,ushort param_6)

{
  int iVar1;
  
  iVar1 = FUN_0c54c764(0x2cbd1750,0);
  param_4 = param_4 + (uint)param_6;
  if (iVar1 == 0) {
    FUN_0ca4ef40(6,0,0x2cbd17f4,0x2cbcb8a4,0x2cc4ce94,0x2cd7ae14);
    uRam200fe560 = *param_2;
    uRam200fe564 = *(undefined2 *)(param_2 + 1);
    FUN_0ca4ef40(6,0,0x2cbd17d8,0x2cbcb8a4,0x2cc4ce94,0x2cd7ae00,param_5);
    if ((param_5 != 0) && (param_4 != 0)) {
      FUN_0c1ec994(param_4,param_5);
    }
    if ((iRam200fe550 != 0) && (iVar1 = FUN_0c1ee910(0x200fe560), iVar1 != 0)) {
      FUN_0c1ec860();
      return param_5;
    }
  }
  else {
    FUN_0ca4ef40(6,0,0x2cbd17b4,0x2cbcb8a4,0x2cc4ce94,0x2cd7ae14);
    uRam200fe558 = *param_2;
    uRam200fe55c = *(undefined2 *)(param_2 + 1);
    uRam200fe555 = 1;
    FUN_0ca4ef40(6,0,0x2cbd17d8,0x2cbcb8a4,0x2cc4ce94,0x2cd7ae00,param_5);
    if ((param_5 != 0) && (param_4 != 0)) {
      FUN_0c1ec994(param_4,param_5);
    }
  }
  return param_5;
}


