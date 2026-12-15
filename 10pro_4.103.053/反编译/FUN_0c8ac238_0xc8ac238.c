// FUN_0c8ac238 @ 0xc8ac238  (thumb)

void FUN_0c8ac238(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc535c,0x2ccc51d4,0x2cdfbc94);
    return;
  }
  piVar1 = (int *)func_0x0c597308(0x20116f48);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      FUN_0ca4ef40(4,0,0x2ccc5384,0x2ccc51d4,0x2cdfbc94,param_1);
      return;
    }
    if ((((*piVar1 == param_1) && (piVar1[1] != 0)) && (iVar2 = FUN_0c8ac834(param_1), iVar2 != 0))
       && (((int)((uint)*(byte *)(piVar1 + 3) << 0x1f) < 0 && (*(char *)((int)piVar1 + 0xd) != '\0')
           ))) break;
    piVar1 = (int *)func_0x0c597628(0x20116f48,piVar1);
  }
                    /* WARNING: Could not recover jumptable at 0x0c8ac296. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(piVar1[1] + 0x28))(piVar1[1],param_1,piVar1[2],param_2);
  return;
}


