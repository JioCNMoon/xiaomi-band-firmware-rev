// FUN_0c0b1944 @ 0xc0b1944  (thumb)

int FUN_0c0b1944(undefined4 param_1,int param_2,uint *param_3,byte *param_4,int param_5,
                byte *param_6,byte *param_7)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  
  uVar4 = *param_3;
  if (uVar4 < 0x10) {
    pbVar5 = param_6 + param_2;
    pbVar3 = param_4;
    pbVar6 = param_4;
    for (; pbVar5 != param_6; param_6 = param_6 + 1) {
      if (uVar4 == 0) {
        iVar2 = FUN_0c0b1498(param_1,param_4,param_5,pbVar3,pbVar6);
        if (iVar2 != 0) {
          return iVar2;
        }
        pbVar3 = param_4 + 0x10;
        do {
          pbVar3 = pbVar3 + -1;
          bVar1 = *pbVar3;
          *pbVar3 = bVar1 + 1;
          if ((byte)(bVar1 + 1) != 0) break;
        } while (param_4 != pbVar3);
      }
      pbVar3 = param_7 + 1;
      *param_7 = *(byte *)(param_5 + uVar4) ^ *param_6;
      uVar4 = uVar4 + 1 & 0xf;
      param_7 = pbVar3;
    }
    iVar2 = 0;
    *param_3 = uVar4;
  }
  else {
    iVar2 = -0x21;
  }
  return iVar2;
}


