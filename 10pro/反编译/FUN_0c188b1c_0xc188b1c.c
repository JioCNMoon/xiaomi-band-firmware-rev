// FUN_0c188b1c @ 0xc188b1c  (thumb)

undefined4
FUN_0c188b1c(undefined4 param_1,uint param_2,int param_3,uint *param_4,byte *param_5,byte *param_6,
            byte *param_7)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint *puVar7;
  
  if ((1 < param_2) || (uVar3 = *param_4, 0xf < uVar3)) {
    return 0xffffffdc;
  }
  if (param_2 == 0) {
    if (param_3 != 0) {
      pbVar6 = param_6 + param_3;
      puVar7 = param_4;
      do {
        pbVar4 = param_6;
        pbVar5 = param_7;
        if (uVar3 == 0) {
          FUN_0c188900(param_1,1,param_5,param_5,puVar7);
          pbVar4 = param_6 + 1;
          bVar1 = *param_6;
          pbVar5 = param_7 + 1;
          *param_7 = *param_5 ^ bVar1;
          *param_5 = bVar1;
          if (pbVar6 == pbVar4) goto LAB_0c188bcc;
          uVar3 = 1;
        }
        param_6 = pbVar4 + 1;
        bVar1 = *pbVar4;
        param_7 = pbVar5 + 1;
        *pbVar5 = param_5[uVar3] ^ bVar1;
        param_5[uVar3] = bVar1;
        uVar3 = uVar3 + 1 & 0xf;
      } while (param_6 != pbVar6);
    }
  }
  else {
    pbVar6 = param_6 + param_3;
    puVar7 = param_4;
    if (param_3 != 0) {
      do {
        pbVar4 = param_6;
        pbVar5 = param_7;
        if (uVar3 == 0) {
          FUN_0c188900(param_1,1,param_5,param_5,puVar7);
          pbVar4 = param_6 + 1;
          bVar2 = *param_6;
          bVar1 = *param_5;
          pbVar5 = param_7 + 1;
          *param_7 = bVar2 ^ bVar1;
          *param_5 = bVar2 ^ bVar1;
          if (pbVar4 == pbVar6) goto LAB_0c188bcc;
          uVar3 = 1;
        }
        param_6 = pbVar4 + 1;
        bVar2 = *pbVar4;
        bVar1 = param_5[uVar3];
        param_7 = pbVar5 + 1;
        *pbVar5 = bVar1 ^ bVar2;
        param_5[uVar3] = bVar1 ^ bVar2;
        uVar3 = uVar3 + 1 & 0xf;
      } while (pbVar6 != param_6);
    }
  }
LAB_0c188b7c:
  *param_4 = uVar3;
  return 0;
LAB_0c188bcc:
  uVar3 = 1;
  goto LAB_0c188b7c;
}


