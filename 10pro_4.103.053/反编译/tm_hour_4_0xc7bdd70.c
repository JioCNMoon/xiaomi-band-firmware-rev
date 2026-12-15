// tm_hour_4 @ 0xc7bdd70  (thumb)

void tm_hour_4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((iRam201120b4 != 0) && (iVar1 = func_0x0c596428(param_2), 0 < iVar1)) {
    FUN_0ca4ef40(6,0,0x2cc9cb78,0x2cc9a24c,0x2cde5a3c);
    uVar2 = FUN_0ca41974(uRam2cdc3d20);
    FUN_0c911020(uVar2,2000);
    if (*(int *)(iRam201120b4 + 0x3c) != 0) {
      func_0x0c597748();
      *(undefined4 *)(iRam201120b4 + 0x3c) = 0;
    }
  }
  return;
}


