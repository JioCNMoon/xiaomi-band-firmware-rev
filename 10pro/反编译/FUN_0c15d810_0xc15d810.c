// FUN_0c15d810 @ 0xc15d810  (thumb)

byte * FUN_0c15d810(byte *param_1,uint param_2,uint param_3)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined1 *puVar11;
  
  puVar11 = &stack0xffffffe8;
  bVar1 = *param_1;
  uVar8 = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    uVar7 = (uint)(bVar1 >> 1);
    if (bVar1 >> 1 < param_2) goto LAB_0c15d8a6;
    if (param_3 == 0xffffffff) {
      pbVar4 = param_1 + 1;
      *param_1 = (byte)(param_2 << 1);
      goto LAB_0c15d848;
    }
    if (param_3 == 0) {
      return param_1;
    }
    uVar5 = uVar7 - param_2;
    pbVar4 = param_1 + 1;
    if (param_3 <= uVar5) goto LAB_0c15d886;
LAB_0c15d876:
    *param_1 = (byte)(param_2 << 1);
  }
  else {
    uVar7 = *(uint *)(param_1 + 4);
    if (uVar7 < param_2) {
LAB_0c15d8a6:
      uVar10 = heapcheck();
      uVar2 = (undefined4)((ulonglong)uVar10 >> 0x20);
      pbVar4 = (byte *)uVar10;
      uVar5 = func_0x0c4c85b0(uVar2);
      uVar6 = (uint)*pbVar4;
      if ((int)(uVar6 << 0x1f) < 0) {
        uVar9 = *(uint *)(pbVar4 + 4);
        pbVar4 = *(byte **)(pbVar4 + 8);
        uVar6 = uVar9 + 1;
        if (uVar6 == 0) {
          pbVar4 = (byte *)FUN_0c130b48(pbVar4,uVar2,uVar5,0,param_1,uVar7,uVar8,puVar11);
          if (pbVar4 != (byte *)0x0) {
            return pbVar4;
          }
          return (byte *)0x1;
        }
      }
      else {
        uVar9 = (uint)(*pbVar4 >> 1);
        pbVar4 = pbVar4 + 1;
      }
      uVar3 = uVar5;
      if (uVar9 <= uVar5) {
        uVar3 = uVar9;
      }
      pbVar4 = (byte *)FUN_0c130b48(pbVar4,uVar2,uVar3,uVar6,param_1,uVar7,uVar8,puVar11);
      if (pbVar4 == (byte *)0x0) {
        if (uVar5 <= uVar9) {
          return (byte *)(uint)(uVar5 < uVar9);
        }
        pbVar4 = (byte *)0xffffffff;
      }
      return pbVar4;
    }
    if (param_3 == 0xffffffff) {
      pbVar4 = *(byte **)(param_1 + 8);
      *(uint *)(param_1 + 4) = param_2;
LAB_0c15d848:
      pbVar4[param_2] = 0;
      return param_1;
    }
    if (param_3 == 0) {
      return param_1;
    }
    uVar5 = uVar7 - param_2;
    pbVar4 = *(byte **)(param_1 + 8);
    if (param_3 <= uVar5) {
LAB_0c15d886:
      if (uVar5 - param_3 != 0) {
        func_0x0c4c7d80(pbVar4 + param_2,pbVar4 + param_2 + param_3,uVar5 - param_3);
        uVar8 = *param_1 & 1;
      }
      param_2 = uVar7 - param_3;
      if (uVar8 == 0) goto LAB_0c15d876;
    }
    *(uint *)(param_1 + 4) = param_2;
  }
  pbVar4[param_2] = 0;
  return param_1;
}


