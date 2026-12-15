// FUN_0c37428c @ 0xc37428c  (thumb)

undefined4 * FUN_0c37428c(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (puRam20103264 != (undefined4 *)0x0) {
    return puRam20103264;
  }
  puRam20103264 = (undefined4 *)ps_record_2(1,0x1024);
  if (puRam20103264 != (undefined4 *)0x0) {
    FUN_0c279918(puRam20103264 + 0x402);
    puVar1 = puRam20103264;
    puVar4 = puRam20103264 + 0x200;
    puVar5 = puRam20103264;
    do {
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5 = puVar5 + 2;
    } while (puVar5 != puVar4);
    do {
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5 = puVar5 + 2;
    } while (puVar5 != puVar1 + 0x400);
    uVar2 = FUN_0c372ee8(0);
    puVar1 = puRam20103264;
    *puVar5 = uVar2;
    puVar5 = (undefined4 *)puVar1[0x400];
    if (puVar5 != (undefined4 *)0x0) {
      puVar5 = (undefined4 *)ps_record_2(1,8);
      puVar1[0x401] = puVar5;
      if (puVar5 != (undefined4 *)0x0) {
        puVar5[1] = 0xc373d15;
        iVar3 = (**(code **)(puVar1[0x400] + 0x44))(0x2cc07904,puVar1[0x401],0);
        if (iVar3 != 0) {
          FUN_0ca4ef40(3,0,0x2cc07914,0x2cda253c,0x19a);
          puVar1 = puRam20103264;
          FUN_0ca57f88(puRam20103264[0x401]);
          FUN_0ca57f88(puVar1);
          puRam20103264 = (undefined4 *)0x0;
          return (undefined4 *)0x0;
        }
        return puRam20103264;
      }
    }
    FUN_0ca57f88(puVar1);
    puRam20103264 = puVar5;
  }
  return (undefined4 *)0x0;
}


