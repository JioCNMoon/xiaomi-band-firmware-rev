// FUN_0cb8d428 @ 0xcb8d428  (thumb)

void FUN_0cb8d428(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  
  puVar5 = puRam2014f974;
  if (param_1 == 0) {
    if (puRam2014f974 != (uint *)0x0) {
      uVar3 = *puRam2014f974;
      puVar4 = (uint *)puRam2014f974[-1];
      while( true ) {
        puVar1 = puVar4;
        if (1 < uVar3) {
          uVar2 = FUN_0cb5fbc8(0x2014f7cc,puVar5[3]);
          FUN_0cb8c6a8(uVar2,puVar5,0xc4);
        }
        if (puVar1 == (uint *)0x0) break;
        uVar3 = *puVar1;
        puVar4 = (uint *)puVar1[-1];
        puVar5 = puVar1;
      }
    }
  }
  else {
    while (puVar4 = puVar5, puVar5 != (uint *)0x0) {
      while ((puVar5 = (uint *)puVar4[-1], 1 < *puVar4 && (puVar4[3] == param_1))) {
        FUN_0cb8c6a8(param_1,puVar4,0xc4,puVar4[3],param_4);
        puVar4 = puVar5;
        if (puVar5 == (uint *)0x0) {
          return;
        }
      }
    }
  }
  return;
}


