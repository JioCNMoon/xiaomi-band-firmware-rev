// FUN_0ca70340 @ 0xca70340  (thumb)

undefined4
FUN_0ca70340(undefined4 param_1,int param_2,int param_3,uint *param_4,byte *param_5,byte *param_6,
            byte *param_7)

{
  byte bVar1;
  byte bVar2;
  uint *puVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint *puVar8;
  
  uVar4 = *param_4;
  if (0xf < uVar4) {
    return 0xffffffa4;
  }
  if (param_2 == 0) {
    if (param_3 != 0) {
      pbVar7 = param_6 + param_3;
      puVar3 = param_4;
      puVar8 = param_4;
      do {
        pbVar5 = param_6;
        pbVar6 = param_7;
        if (uVar4 == 0) {
          FUN_0ca6ff70(param_1,param_5,param_5,puVar3,puVar8);
          pbVar5 = param_6 + 1;
          bVar1 = *param_6;
          pbVar6 = param_7 + 1;
          *param_7 = *param_5 ^ bVar1;
          *param_5 = bVar1;
          if (pbVar7 == pbVar5) goto LAB_0ca703e8;
          uVar4 = 1;
        }
        param_6 = pbVar5 + 1;
        bVar1 = *pbVar5;
        bVar2 = param_5[uVar4] ^ bVar1;
        puVar3 = (uint *)(uint)bVar2;
        param_7 = pbVar6 + 1;
        *pbVar6 = bVar2;
        param_5[uVar4] = bVar1;
        uVar4 = uVar4 + 1 & 0xf;
      } while (param_6 != pbVar7);
    }
  }
  else {
    pbVar7 = param_6 + param_3;
    puVar3 = param_4;
    puVar8 = param_4;
    if (param_3 != 0) {
      do {
        pbVar5 = param_6;
        pbVar6 = param_7;
        if (uVar4 == 0) {
          FUN_0ca6ff70(param_1,param_5,param_5,puVar3,puVar8);
          pbVar5 = param_6 + 1;
          bVar2 = *param_6;
          bVar1 = *param_5;
          pbVar6 = param_7 + 1;
          *param_7 = bVar2 ^ bVar1;
          *param_5 = bVar2 ^ bVar1;
          if (pbVar5 == pbVar7) goto LAB_0ca703e8;
          uVar4 = 1;
        }
        param_6 = pbVar5 + 1;
        bVar1 = param_5[uVar4] ^ *pbVar5;
        puVar3 = (uint *)(uint)bVar1;
        param_7 = pbVar6 + 1;
        *pbVar6 = bVar1;
        param_5[uVar4] = bVar1;
        uVar4 = uVar4 + 1 & 0xf;
      } while (param_6 != pbVar7);
    }
  }
LAB_0ca7039a:
  *param_4 = uVar4;
  return 0;
LAB_0ca703e8:
  uVar4 = 1;
  goto LAB_0ca7039a;
}


