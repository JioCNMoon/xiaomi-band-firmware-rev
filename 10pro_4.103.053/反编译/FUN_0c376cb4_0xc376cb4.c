// FUN_0c376cb4 @ 0xc376cb4  (thumb)

undefined4 * FUN_0c376cb4(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 auStack_24 [2];
  
  if (puRam201032ac != (undefined4 *)0x0) {
    return puRam201032ac;
  }
  puRam201032ac = (undefined4 *)ps_record_2(1,0x10b4);
  if (puRam201032ac != (undefined4 *)0x0) {
    FUN_0c279918(puRam201032ac + 0x416);
    FUN_0c279a2c(puRam201032ac + 0x41d);
    puVar1 = puRam201032ac;
    puVar4 = puRam201032ac + 0x200;
    puVar5 = puRam201032ac;
    do {
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5 = puVar5 + 2;
    } while (puVar5 != puVar4);
    puVar1[0x400] = 0;
    puVar1[0x401] = 0;
    puVar1[0x413] = 0;
    do {
      puVar4 = puVar5;
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar5 = puVar4 + 2;
    } while (puVar4 + 2 != puVar1 + 0x400);
    puVar4[0x14] = 0;
    uVar2 = FUN_0c372ee8(0);
    puVar1 = puRam201032ac;
    puVar4[0x16] = uVar2;
    puVar5 = (undefined4 *)puVar1[0x414];
    if (puVar5 != (undefined4 *)0x0) {
      puVar5 = (undefined4 *)ps_record_2(1,8);
      puVar1[0x415] = puVar5;
      if (puVar5 != (undefined4 *)0x0) {
        puVar5[1] = 0xc375b69;
        iVar3 = (**(code **)(puVar1[0x414] + 0x44))(0x2cc079b4,puVar1[0x415],0);
        if (iVar3 != 0) {
          FUN_0ca4ef40(3,0,0x2cc07914,0x2cda2640,0x699);
          puVar1 = puRam201032ac;
          FUN_0ca57f88(puRam201032ac[0x415]);
          FUN_0ca57f88(puVar1);
          puRam201032ac = (undefined4 *)0x0;
          return (undefined4 *)0x0;
        }
        auStack_24[0] = 0xc374ae5;
        if (*(code **)(puRam201032ac[0x414] + 0x4c) != (code *)0x0) {
          iVar3 = (**(code **)(puRam201032ac[0x414] + 0x4c))(auStack_24);
          if (iVar3 != 0) {
            FUN_0ca4ef40(3,0,0x2cc079c0,0x2cda2640,0x6a8);
            (**(code **)(puRam201032ac[0x414] + 0x48))(0x2cc079b4,0);
            puVar1 = puRam201032ac;
            FUN_0ca57f88(puRam201032ac[0x415]);
            FUN_0ca57f88(puVar1);
            puRam201032ac = (undefined4 *)0x0;
            return (undefined4 *)0x0;
          }
          return puRam201032ac;
        }
        return puRam201032ac;
      }
    }
    FUN_0ca57f88(puVar1);
    puRam201032ac = puVar5;
  }
  return (undefined4 *)0x0;
}


