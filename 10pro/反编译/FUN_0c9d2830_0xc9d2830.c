// FUN_0c9d2830 @ 0xc9d2830  (thumb)

uint * FUN_0c9d2830(undefined4 param_1,int param_2,uint param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint uStack_20;
  undefined4 *puStack_1c;
  
  puVar5 = &uStack_20;
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2ccb37ac,0x2cb8991c,0x2cdbe75c);
  }
  else if ((param_3 & 0xf000000) == 0x4000000) {
    puStack_1c = (undefined4 *)0x0;
    uVar2 = FUN_0c9d0e78();
    puVar1 = puStack_1c;
    if (((int)uVar2 < 1) || (puStack_1c == (undefined4 *)0x0)) {
      FUN_0c130d20(3,0x2ccb37e4,0x2cb8991c,0x2cdbe75c,puVar5);
    }
    else {
      if (uVar2 < 8) {
        puVar4 = (undefined4 *)screen_init(8);
        func_0x0ca01220(puVar4,puVar1,uVar2);
        FUN_0c9d099c(puVar1);
        puStack_1c = puVar4;
        puVar3 = (uint *)SQRT1_2(0x18);
        puVar1 = puVar4;
      }
      else {
        puVar3 = (uint *)SQRT1_2(0x18);
      }
      if (puVar3 != (uint *)0x0) {
        puVar3[2] = 0;
        *puVar3 = param_3;
        puVar3[1] = uStack_20;
        puVar3[3] = 0;
        puVar3[4] = 0;
        puVar3[5] = 0;
        *(byte *)(puVar3 + 2) = (byte)puVar3[2] & 0xfe | *(byte *)((int)puVar1 + 5) & 1;
        *(undefined2 *)((int)puVar3 + 10) = *(undefined2 *)((int)puVar1 + 6);
        puVar3[3] = puVar1[2];
        puVar4 = (undefined4 *)SQRT1_2(8);
        puVar3[5] = (uint)puVar4;
        *(byte *)(puVar3 + 2) = (byte)puVar3[2] & 0xfd;
        *(undefined1 *)(puVar3 + 4) = 1;
        *puVar4 = *puVar1;
        *(undefined1 *)(puVar3[5] + 4) = 0;
        aod_alarm_cb(puVar1);
        return puVar3;
      }
      aod_alarm_cb(puVar1);
      FUN_0c130d20(3,0x2ccb3e48,0x2cb8991c,0x2cdbe75c,puVar5);
    }
  }
  else {
    FUN_0c130d20(3,0x2ccb37cc,0x2cb8991c,0x2cdbe75c,param_3);
  }
  return (uint *)0x0;
}


