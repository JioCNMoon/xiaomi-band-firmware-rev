// FUN_0cb3b4e8 @ 0xcb3b4e8  (thumb)

void FUN_0cb3b4e8(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar4;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 *puVar3;
  
  uStack_10 = param_1;
  uStack_c = param_2;
  if (pcRam2014c2b4 == (code *)0x0) {
    FUN_0ca4846c(&uStack_10);
    iRam2014c2b8 = FUN_0ca48458();
    iRam2014c2b8 = (int)&uStack_c + iRam2014c2b8;
    iRam2014c2bc = FUN_0ca48458();
    iRam2014c2bc = (int)&uStack_c + iRam2014c2bc;
    iRam2014c2c0 = FUN_0ca48458();
    iRam2014c2c0 = (int)&uStack_c + iRam2014c2c0;
    iRam2014c2c4 = FUN_0ca48458();
    iRam2014c2c4 = (int)&uStack_c + iRam2014c2c4;
  }
  else {
    puVar1 = (undefined4 *)(*pcRam2014c2b4)();
    puVar2 = puVar1;
    puVar4 = (undefined4 *)0x2014c2b8;
    do {
      puVar3 = puVar2 + 1;
      *puVar4 = *puVar2;
      puVar2 = puVar3;
      puVar4 = puVar4 + 1;
    } while (puVar3 != puVar1 + 4);
  }
  return;
}


