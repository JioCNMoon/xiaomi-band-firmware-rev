// FUN_0c2f6336 @ 0xc2f6336  (thumb)

uint FUN_0c2f6336(uint param_1,byte *param_2,int param_3)

{
  byte *pbVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  
  pbVar6 = param_2 + param_3 + -1;
  pbVar5 = param_2;
  while (pbVar5 < pbVar6) {
    bVar2 = *pbVar5;
    pbVar1 = pbVar5 + 1;
    pbVar5 = pbVar5 + 2;
    uVar3 = (ushort)*pbVar1 + (ushort)bVar2 * 0x100;
    param_1 = param_1 + uVar3 & 0xffff;
    if (param_1 < uVar3) {
      param_1 = param_1 + 1 & 0xffff;
    }
  }
  uVar4 = (uint)(pbVar6 + (1 - (int)param_2)) & 0xfffffffe;
  if (pbVar6 < param_2 + -1) {
    uVar4 = 0;
  }
  if ((param_2 + uVar4 == pbVar6) &&
     (param_1 = param_1 + (uint)param_2[param_3 + -1] * 0x100 & 0xffff,
     param_1 < (uint)param_2[param_3 + -1] << 8)) {
    param_1 = param_1 + 1 & 0xffff;
  }
  return param_1;
}


