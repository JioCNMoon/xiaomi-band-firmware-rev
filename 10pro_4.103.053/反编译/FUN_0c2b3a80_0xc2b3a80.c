// FUN_0c2b3a80 @ 0xc2b3a80  (thumb)

undefined4 * FUN_0c2b3a80(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 auStack_2c [16];
  
  puVar1 = (undefined4 *)(*pcRam200d3008)(1,0x110);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0xbab1e;
    FUN_0c2a6c74(puVar1 + 0x15,param_3);
    puVar3 = puVar1 + 0x1d;
    FUN_0c2a5a74(puVar3,param_1,0xc2b2f51,0xc2b2f39,0xc2b2f25);
    iVar2 = FUN_0c2975a8(puVar1 + 0x24,param_2);
    if (iVar2 == 0) {
      FUN_0c2ad990(puVar1 + 5,0);
      FUN_0c2ad990(puVar1 + 9,0);
      FUN_0c2ad990(puVar1 + 0xd,0);
      *(byte *)((int)puVar1 + 0x10d) = *(byte *)((int)puVar1 + 0x10d) | 1;
      puVar1[0x36] = 0xffffffff;
      puVar1[0x40] = 100;
      iVar2 = FUN_0ca2181c(1,1,0,puVar1 + 0x41);
      if (iVar2 < 0) {
        puVar1[0x41] = 0xffffffff;
        puVar1[0x42] = 0xffffffff;
      }
      else {
        iVar2 = FUN_0c2b6a4c(puVar1[0x41],1);
        if ((iVar2 < 0) || (iVar2 = FUN_0c2b6a4c(puVar1[0x42],1), iVar2 < 0)) {
          FUN_0ca2661c(puVar1[0x41]);
          FUN_0ca2661c(puVar1[0x42]);
          puVar1[0x41] = 0xffffffff;
          puVar1[0x42] = 0xffffffff;
          return puVar1;
        }
      }
      return puVar1;
    }
    FUN_0c2a5da4(puVar3,auStack_2c);
    iVar2 = FUN_0c2a5db8(auStack_2c);
    while (iVar2 != 0) {
      FUN_0c2a5c30(*(undefined4 *)(iVar2 + 0xc));
      iVar2 = FUN_0c2a5db8(auStack_2c);
    }
    FUN_0c2a5c30(puVar3);
    FUN_0c2a5c30(puVar1 + 0x15);
    FUN_0c2975fc(puVar1 + 0x24);
    (*pcRam200d3014)(puVar1);
  }
  return (undefined4 *)0x0;
}


