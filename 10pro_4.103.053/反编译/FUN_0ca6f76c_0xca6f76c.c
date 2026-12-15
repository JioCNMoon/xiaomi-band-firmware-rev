// FUN_0ca6f76c @ 0xca6f76c  (thumb)

int FUN_0ca6f76c(undefined4 param_1,int param_2,uint *param_3,uint param_4,byte *param_5,
                byte *param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  
  uVar3 = *param_3;
  if (uVar3 < 0x10) {
    if (param_2 != 0) {
      uVar2 = param_4;
      pbVar4 = param_5;
      uVar6 = param_4;
      do {
        if ((uVar3 == 0) && (iVar1 = FUN_0ca6e878(param_1,param_4,param_4,uVar2,uVar6), iVar1 != 0))
        {
          return iVar1;
        }
        pbVar5 = pbVar4 + 1;
        uVar2 = (uint)*pbVar4;
        *param_6 = *(byte *)(param_4 + uVar3) ^ *pbVar4;
        uVar3 = uVar3 + 1 & 0xf;
        pbVar4 = pbVar5;
        param_6 = param_6 + 1;
      } while (param_5 + param_2 != pbVar5);
    }
    iVar1 = 0;
    *param_3 = uVar3;
  }
  else {
    iVar1 = -0x21;
  }
  return iVar1;
}


