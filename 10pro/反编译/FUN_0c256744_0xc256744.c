// FUN_0c256744 @ 0xc256744  (thumb)

undefined4 * FUN_0c256744(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 auStack_2c [16];
  
  puVar1 = (undefined4 *)(*pcRam200c9ae0)(1,0x110);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0xbab1e;
    FUN_0c2495ec(puVar1 + 0x15,param_3);
    puVar3 = puVar1 + 0x1d;
    FUN_0c248418(puVar3,param_1,&UNK_0c315c15,&UNK_0c315bfd,&UNK_0c315bed);
    iVar2 = FUN_0c239f48(puVar1 + 0x24,param_2);
    if (iVar2 == 0) {
      FUN_0c2503f0(puVar1 + 5,0);
      FUN_0c2503f0(puVar1 + 9,0);
      FUN_0c2503f0(puVar1 + 0xd,0);
      *(byte *)((int)puVar1 + 0x10d) = *(byte *)((int)puVar1 + 0x10d) | 1;
      puVar1[0x36] = 0xffffffff;
      puVar1[0x40] = 100;
      iVar2 = FUN_0c10ae74(1,1,0,puVar1 + 0x41);
      if (iVar2 < 0) {
        puVar1[0x41] = 0xffffffff;
        puVar1[0x42] = 0xffffffff;
      }
      else {
        iVar2 = FUN_0c259708(puVar1[0x41],1);
        if ((iVar2 < 0) || (iVar2 = FUN_0c259708(puVar1[0x42],1), iVar2 < 0)) {
          FUN_0c0f9e48(puVar1[0x41]);
          FUN_0c0f9e48(puVar1[0x42]);
          puVar1[0x41] = 0xffffffff;
          puVar1[0x42] = 0xffffffff;
          return puVar1;
        }
      }
      return puVar1;
    }
    FUN_0c24873c(puVar3,auStack_2c);
    iVar2 = FUN_0c248750(auStack_2c);
    while (iVar2 != 0) {
      FUN_0c2485c8(*(undefined4 *)(iVar2 + 0xc));
      iVar2 = FUN_0c248750(auStack_2c);
    }
    FUN_0c2485c8(puVar3);
    FUN_0c2485c8(puVar1 + 0x15);
    FUN_0c239f9c(puVar1 + 0x24);
    (*pcRam200c9aec)(puVar1);
  }
  return (undefined4 *)0x0;
}


