// FUN_0c9d2958 @ 0xc9d2958  (thumb)

uint * FUN_0c9d2958(undefined4 param_1,int param_2,uint param_3)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  int iVar7;
  uint *puVar8;
  uint uStack_20;
  byte *pbStack_1c;
  
  puVar8 = &uStack_20;
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2ccb37ac,0x2cb8991c,0x2cdbe744);
  }
  else if ((param_3 & 0xf000000) == 0x4000000) {
    pbStack_1c = (byte *)0x0;
    uVar3 = FUN_0c9d0e78();
    pbVar2 = pbStack_1c;
    if (((int)uVar3 < 1) || (pbStack_1c == (byte *)0x0)) {
      FUN_0c130d20(3,0x2ccb37e4,0x2cb8991c,0x2cdbe744,puVar8);
    }
    else {
      if (uVar3 < 8) {
        pbVar6 = (byte *)screen_init(8);
        func_0x0ca01220(pbVar6,pbVar2,uVar3);
        FUN_0c9d099c(pbVar2);
        pbStack_1c = pbVar6;
        puVar4 = (uint *)SQRT1_2(0x18);
        pbVar2 = pbVar6;
      }
      else {
        puVar4 = (uint *)SQRT1_2(0x18);
      }
      if (puVar4 != (uint *)0x0) {
        puVar4[2] = 0;
        *puVar4 = param_3;
        puVar4[1] = uStack_20;
        puVar4[3] = 0;
        puVar4[4] = 0;
        puVar4[5] = 0;
        *(undefined2 *)((int)puVar4 + 10) = *(undefined2 *)(pbVar2 + 2);
        puVar4[3] = *(uint *)(pbVar2 + 4);
        *(byte *)(puVar4 + 2) = (byte)puVar4[2] & 0xfd | (byte)((pbVar2[1] & 1) << 1);
        bVar1 = *pbVar2;
        *(byte *)(puVar4 + 4) = bVar1;
        puVar5 = (undefined4 *)SQRT1_2((uint)bVar1 << 3);
        puVar4[5] = (uint)puVar5;
        if (*pbVar2 != 0) {
          *puVar5 = *(undefined4 *)(pbVar2 + 8);
          *(byte *)(puVar4[5] + 4) = pbVar2[0xc];
          if (1 < *pbVar2) {
            iVar7 = 1;
            do {
              *(undefined4 *)(puVar4[5] + iVar7 * 8) = *(undefined4 *)(pbVar2 + iVar7 * 8 + 8);
              *(byte *)(puVar4[5] + iVar7 * 8 + 4) = pbVar2[iVar7 * 8 + 0xc];
              iVar7 = iVar7 + 1;
            } while (iVar7 < (int)(uint)*pbVar2);
          }
        }
        aod_alarm_cb(pbVar2);
        return puVar4;
      }
      aod_alarm_cb(pbVar2);
      FUN_0c130d20(3,0x2ccb3e48,0x2cb8991c,0x2cdbe744,puVar8);
    }
  }
  else {
    FUN_0c130d20(3,0x2ccb37cc,0x2cb8991c,0x2cdbe744,param_3);
  }
  return (uint *)0x0;
}


