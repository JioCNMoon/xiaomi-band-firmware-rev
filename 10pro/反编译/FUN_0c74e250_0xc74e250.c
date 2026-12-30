// FUN_0c74e250 @ 0xc74e250  (thumb)

void FUN_0c74e250(uint *param_1,undefined4 param_2,uint param_3)

{
  uint *puVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  uint uStack_2c;
  
  uVar3 = (uint)*(ushort *)((int)param_1 + 0x12);
  pbVar8 = (byte *)((int)param_1 + 0x16);
  pbVar6 = pbVar8 + uVar3;
  pbVar4 = pbVar8;
  puVar1 = param_1;
  if (pbVar6 <= pbVar8) {
    if (pbVar6 < pbVar8) goto LAB_0c74e326;
    pbVar2 = pbVar8;
    if (uVar3 == 0) goto LAB_0c74e2c0;
LAB_0c74e3d8:
    uVar7 = param_3 + (uVar3 + 1 & 0xffff) & 0xffff;
    pbVar4 = pbVar2;
    if (uVar3 < uVar7) {
LAB_0c74e2a4:
      uStack_2c = uVar7 + 0x18;
      pbVar2 = pbVar4;
      if (*param_1 < uStack_2c) goto LAB_0c74e340;
LAB_0c74e370:
      if (pbVar6 != pbVar4) goto LAB_0c74e374;
    }
    goto LAB_0c74e386;
  }
  do {
    if (pbVar4[1] - 8 < 2) break;
    pbVar4 = pbVar4 + *pbVar4 + 1;
  } while (pbVar4 < pbVar6);
  if (pbVar6 < pbVar4) {
LAB_0c74e326:
    FUN_0c72a0f0(0x2cc812ac);
    return;
  }
  if (uVar3 == 0) {
LAB_0c74e2c0:
    uVar7 = param_3 + 1 & 0xffff;
    if ((uVar7 != 0) && (uStack_2c = uVar7 + 0x18, *param_1 < uStack_2c)) {
LAB_0c74e340:
      puVar1 = (uint *)FUN_0c72add4(uStack_2c);
      func_0x0c4c8db0(puVar1,param_1,*param_1);
      *(short *)((int)puVar1 + 0x12) = (short)uVar7;
      *puVar1 = uStack_2c;
      pbVar2 = pbVar4 + (int)puVar1 + (0x16 - (int)pbVar8);
      if (*(short *)((int)param_1 + 0x12) != 0) goto LAB_0c74e370;
      goto LAB_0c74e386;
    }
    *pbVar4 = (byte)param_3;
    pbVar4[1] = 9;
    func_0x0c4c8db0(pbVar4 + 2,param_2,param_3 - 1);
  }
  else {
    pbVar2 = pbVar4;
    if (pbVar6 == pbVar4) goto LAB_0c74e3d8;
    uVar7 = param_3 + (uVar3 - *pbVar4 & 0xffff) & 0xffff;
    if (uVar3 < uVar7) goto LAB_0c74e2a4;
LAB_0c74e374:
    uVar3 = (uint)*pbVar4;
    if ((uVar3 != param_3) && (((uint)(pbVar6 + ((-1 - (int)pbVar4) - uVar3)) & 0xffff) != 0)) {
      func_0x0c4c7d80(pbVar2 + param_3 + 1,pbVar2 + uVar3 + 1);
    }
LAB_0c74e386:
    *pbVar2 = (byte)param_3;
    pbVar2[1] = 9;
    func_0x0c4c8db0(pbVar2 + 2,param_2,param_3 - 1);
    if (param_1 != puVar1) {
      FUN_0c72ae34(*piRam2013c118,param_1,puVar1);
      FUN_0c72af30(*piRam2013c118,param_1);
      status_init(param_1 + -1);
      param_1 = puVar1;
      goto LAB_0c74e2ea;
    }
  }
  *(short *)((int)param_1 + 0x12) = (short)uVar7;
LAB_0c74e2ea:
  if ((piRam2013c118 != (int *)0x0) &&
     (puVar5 = *(undefined4 **)(*piRam2013c118 + 0x18), puVar5 != (undefined4 *)0x0)) {
    uVar3 = *param_1;
    do {
      while ((puVar5[1] != 1 && (puVar5[1] != -1))) {
        puVar5 = (undefined4 *)puVar5[-2];
        if (puVar5 == (undefined4 *)0x0) {
          return;
        }
      }
      (*(code *)puVar5[2])(*puVar5,1,param_1,uVar3);
      puVar5 = (undefined4 *)puVar5[-2];
    } while (puVar5 != (undefined4 *)0x0);
  }
  return;
}


