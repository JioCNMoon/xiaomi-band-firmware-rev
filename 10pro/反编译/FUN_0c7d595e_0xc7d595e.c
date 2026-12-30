// FUN_0c7d595e @ 0xc7d595e  (thumb)

undefined4
FUN_0c7d595e(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 ***pppuVar5;
  undefined4 **ppuStack_2c;
  undefined4 *puStack_28;
  undefined4 *puStack_24;
  
  pppuVar5 = &ppuStack_2c;
  ppuStack_2c = &puStack_28;
  puStack_28 = param_2;
  puStack_24 = param_2;
  uVar2 = FUN_0c7d5a54();
  puVar1 = puStack_28;
  if (puStack_28 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)*puStack_28;
    if (puVar3 != (undefined4 *)0x0) {
      piVar4 = (int *)*puVar3;
      if (piVar4 != (int *)0x0) {
        if (*piVar4 != 0) {
          FUN_0c7d5660();
        }
        if (piVar4[1] != 0) {
          FUN_0c7d5660();
        }
        FUN_0c688864(piVar4,0x20,param_3,param_4,pppuVar5);
      }
      piVar4 = (int *)puVar3[1];
      if (piVar4 != (int *)0x0) {
        if (*piVar4 != 0) {
          FUN_0c7d5660();
        }
        if (piVar4[1] != 0) {
          FUN_0c7d5660();
        }
        FUN_0c688864(piVar4,0x20,param_3,param_4,pppuVar5);
      }
      FUN_0c688864(puVar3,0x20,param_3,param_4,pppuVar5);
    }
    puVar3 = (undefined4 *)puVar1[1];
    if (puVar3 != (undefined4 *)0x0) {
      piVar4 = (int *)*puVar3;
      if (piVar4 != (int *)0x0) {
        if (*piVar4 != 0) {
          FUN_0c7d5660();
        }
        if (piVar4[1] != 0) {
          FUN_0c7d5660();
        }
        FUN_0c688864(piVar4,0x20,param_3,param_4,pppuVar5);
      }
      piVar4 = (int *)puVar3[1];
      if (piVar4 != (int *)0x0) {
        if (*piVar4 != 0) {
          FUN_0c7d5660();
        }
        if (piVar4[1] != 0) {
          FUN_0c7d5660();
        }
        FUN_0c688864(piVar4,0x20);
      }
      FUN_0c688864(puVar3,0x20,param_3,param_4,pppuVar5);
    }
    FUN_0c688864(puVar1,0x20,param_3,param_4,pppuVar5);
  }
  return uVar2;
}


