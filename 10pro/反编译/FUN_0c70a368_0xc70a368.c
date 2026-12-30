// FUN_0c70a368 @ 0xc70a368  (thumb)

undefined4 FUN_0c70a368(undefined4 param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [16];
  
  func_0x0c4c8980(auStack_38,0,0x10);
  uVar1 = func_0x0c4c8980(auStack_28,0,0x10);
  FUN_0c709fdc(0x2cd91274,0x10,0x2cd91284,0x10,uVar1,0x10);
  uVar3 = 0;
  uVar2 = 0x1f90d917;
LAB_0c70a3b0:
  do {
    while( true ) {
      while( true ) {
        if (uVar2 == 0x2c8330bb) {
          return 0;
        }
        if (0x2c8330bb < uVar2) break;
        if (uVar2 == 0x12fdb7cf) {
          auStack_38[uVar3] = *(undefined1 *)(uVar3 + 0x2cd91284);
          auStack_30[uVar3] = auStack_28[uVar3];
          uVar2 = 0xf7a35d5e;
        }
        else if (uVar2 == 0x1f90d917) {
          uVar2 = 0x12fdb7cf;
          if (7 < uVar3) {
            uVar2 = 0x9b32f944;
          }
        }
        else if (uVar2 == 0xfd0e5d3) {
          FUN_0c707a48(auStack_38,0x80,0x2cd91294,0x12,10,param_1);
          uVar2 = 0x2c8330bb;
        }
      }
      if (uVar2 != 0x9f88166c) break;
      FUN_0c707a48(auStack_38,0x80,0x2cd91294,0x12,10,param_1);
LAB_0c70a3e4:
      uVar2 = 0xfd0e5d3;
    }
    if (uVar2 != 0xf7a35d5e) {
      if (uVar2 == 0x9b32f944) goto LAB_0c70a3e4;
      goto LAB_0c70a3b0;
    }
    uVar3 = uVar3 + 1;
    uVar2 = 0x1f90d917;
  } while( true );
}


