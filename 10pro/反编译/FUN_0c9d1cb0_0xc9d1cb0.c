// FUN_0c9d1cb0 @ 0xc9d1cb0  (thumb)

undefined4 * FUN_0c9d1cb0(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  bool bVar4;
  undefined4 *puVar5;
  undefined4 uStack_20;
  uint *puStack_1c;
  
  puVar5 = &uStack_20;
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2ccb37ac,0x2cb8991c,0x2cdbe8b4);
  }
  else {
    puStack_1c = (uint *)0x0;
    iVar1 = FUN_0c9d0e78();
    if (iVar1 < 0) {
      FUN_0c130d20(3,0x2ccb37e4,0x2cb8991c,0x2cdbe8b4,puVar5);
    }
    else {
      puVar2 = (undefined4 *)SQRT1_2(0x14);
      if (puVar2 != (undefined4 *)0x0) {
        puVar2[3] = 0;
        *puVar2 = param_3;
        puVar2[1] = uStack_20;
        puVar2[2] = 0;
        puVar2[4] = 0;
        uVar3 = *puStack_1c;
        puVar2[2] = uVar3;
        uVar3 = uVar3 & 0xf000000;
        *(short *)(puVar2 + 3) = (short)puStack_1c[1];
        bVar4 = uVar3 == 0x8000000;
        *(undefined2 *)((int)puVar2 + 0xe) = *(undefined2 *)((int)puStack_1c + 6);
        if (bVar4) {
          uVar3 = puStack_1c[2];
        }
        if (bVar4) {
          puVar2[4] = uVar3;
        }
        aod_alarm_cb();
        return puVar2;
      }
      if (puStack_1c != (uint *)0x0) {
        aod_alarm_cb();
      }
      FUN_0c130d20(3,0x2ccb3984,0x2cb8991c,0x2cdbe8b4,puVar5);
    }
  }
  return (undefined4 *)0x0;
}


