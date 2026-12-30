// FUN_0c9d1d5c @ 0xc9d1d5c  (thumb)

uint * FUN_0c9d1d5c(undefined4 param_1,int param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint *puVar7;
  int iVar8;
  uint uStack_20;
  undefined1 *puStack_1c;
  
  puVar7 = &uStack_20;
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2ccb37ac,0x2cb8991c,0x2cdbe884);
  }
  else if ((param_3 & 0xf000000) == 0x1000000) {
    puStack_1c = (undefined1 *)0x0;
    uVar5 = FUN_0c9d0e78();
    puVar4 = puStack_1c;
    if (((int)uVar5 < 1) || (puStack_1c == (undefined1 *)0x0)) {
      FUN_0c130d20(3,0x2ccb37e4,0x2cb8991c,0x2cdbe884,puVar7);
    }
    else {
      if (uVar5 < 0x14) {
        puVar6 = (undefined1 *)screen_init(0x14);
        func_0x0ca01220(puVar6,puVar4,uVar5);
        FUN_0c9d099c(puVar4);
        puStack_1c = puVar6;
      }
      puVar4 = puStack_1c;
      iVar8 = *(int *)(puStack_1c + 0xc);
      uVar5 = SQRT1_2(iVar8 + 1);
      if (uVar5 == 0) {
        FUN_0c130d20(3,0x2ccb3b7c,0x2cb8991c,0x2cdbe884,puVar7);
        aod_alarm_cb(puVar4);
      }
      else {
        FUN_0c12a8bc(uVar5,iVar8 + 1,0x2cb417c4,puVar4 + 0x14);
        puVar7 = (uint *)SQRT1_2(0x20);
        if (puVar7 != (uint *)0x0) {
          *puVar7 = param_3;
          puVar7[1] = uStack_20;
          puVar7[5] = 0;
          puVar7[2] = 0;
          puVar7[3] = 0;
          puVar7[4] = 0;
          puVar7[6] = 0;
          puVar7[7] = 0;
          *(undefined1 *)(puVar7 + 2) = *puVar4;
          *(undefined1 *)((int)puVar7 + 9) = puVar4[1];
          *(undefined2 *)((int)puVar7 + 10) = *(undefined2 *)(puVar4 + 0x10);
          *(byte *)(puVar7 + 5) = (byte)puVar7[5] & 0xfe | (byte)*(undefined2 *)(puVar4 + 2) & 1;
          bVar1 = (byte)puVar7[5];
          bVar2 = (byte)((*(ushort *)(puVar4 + 2) >> 1 & 1) << 1);
          *(byte *)(puVar7 + 5) = bVar1 & 0xfd | bVar2;
          bVar3 = (byte)((*(ushort *)(puVar4 + 2) >> 2 & 3) << 2);
          *(byte *)(puVar7 + 5) = bVar1 & 0xf1 | bVar2 | bVar3;
          *(byte *)(puVar7 + 5) =
               bVar1 & 0xc1 | bVar2 | bVar3 | (byte)((*(ushort *)(puVar4 + 2) >> 4 & 3) << 4);
          puVar7[3] = *(uint *)(puVar4 + 4);
          puVar7[4] = *(uint *)(puVar4 + 8);
          puVar7[6] = *(uint *)(puVar4 + 0xc);
          puVar7[7] = uVar5;
          aod_alarm_cb(puVar4);
          return puVar7;
        }
        FUN_0c130d20(3,0x2ccb3b9c,0x2cb8991c,0x2cdbe884);
        aod_alarm_cb(puVar4);
        aod_alarm_cb(uVar5);
      }
    }
  }
  else {
    FUN_0c130d20(3,0x2ccb37cc,0x2cb8991c,0x2cdbe884,param_3);
  }
  return (uint *)0x0;
}


