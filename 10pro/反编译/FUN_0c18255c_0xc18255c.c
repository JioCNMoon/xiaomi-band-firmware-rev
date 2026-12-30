// FUN_0c18255c @ 0xc18255c  (thumb)

int FUN_0c18255c(undefined4 param_1,uint param_2,int param_3,uint *param_4,int param_5,byte *param_6
                ,byte *param_7)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  uint *puVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint *puVar8;
  
  if ((param_2 < 2) && (uVar5 = *param_4, uVar5 < 0x10)) {
    if (param_2 == 0) {
      if (param_3 != 0) {
        puVar4 = param_4;
        pbVar6 = param_6;
        puVar8 = param_4;
        do {
          if ((uVar5 == 0) &&
             (iVar2 = FUN_0c1817a8(param_1,param_5,param_5,puVar4,puVar8), iVar2 != 0)) {
            return iVar2;
          }
          pbVar7 = pbVar6 + 1;
          bVar3 = *pbVar6;
          bVar1 = *(byte *)(param_5 + uVar5) ^ bVar3;
          puVar4 = (uint *)(uint)bVar1;
          *param_7 = bVar1;
          *(byte *)(param_5 + uVar5) = bVar3;
          uVar5 = uVar5 + 1 & 0xf;
          pbVar6 = pbVar7;
          param_7 = param_7 + 1;
        } while (param_6 + param_3 != pbVar7);
      }
    }
    else {
      puVar4 = param_4;
      puVar8 = param_4;
      pbVar6 = param_6;
      if (param_3 != 0) {
        do {
          if ((uVar5 == 0) &&
             (iVar2 = FUN_0c1817a8(param_1,param_5,param_5,puVar4,puVar8), iVar2 != 0)) {
            return iVar2;
          }
          pbVar7 = pbVar6 + 1;
          puVar4 = (uint *)(uVar5 + 1);
          bVar3 = *(byte *)(param_5 + uVar5) ^ *pbVar6;
          *param_7 = bVar3;
          *(byte *)(param_5 + uVar5) = bVar3;
          uVar5 = (uint)puVar4 & 0xf;
          param_7 = param_7 + 1;
          pbVar6 = pbVar7;
        } while (param_6 + param_3 != pbVar7);
      }
    }
    iVar2 = 0;
    *param_4 = uVar5;
  }
  else {
    iVar2 = -0x21;
  }
  return iVar2;
}


