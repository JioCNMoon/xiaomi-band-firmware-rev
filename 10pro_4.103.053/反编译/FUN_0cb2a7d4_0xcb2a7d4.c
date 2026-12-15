// FUN_0cb2a7d4 @ 0xcb2a7d4  (thumb)

undefined4 FUN_0cb2a7d4(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = func_0x0cbbb1f8();
  FUN_0cb2a138(0x2cd17598,0x2cbbff2c,0x2cd174d8,0x2ce93738,0x40,param_1,uVar1);
  uVar3 = 0;
  do {
    if (7 < uVar3) {
      *param_2 = 0;
      return 0;
    }
    if (*(int *)(uVar3 * 0x3c + 0x2014b638) == 1) {
      uVar1 = func_0x0cbbb1f8(param_1);
      iVar2 = FUN_0ca4ed90(uVar3 * 0x3c + 0x2014b63c,param_1,uVar1);
      if (iVar2 == 0) {
        *param_2 = *(undefined4 *)(uVar3 * 0x3c + 0x2014b634);
        return *(undefined4 *)(uVar3 * 0x3c + 0x2014b630);
      }
    }
    uVar3 = uVar3 + 1;
  } while( true );
}


