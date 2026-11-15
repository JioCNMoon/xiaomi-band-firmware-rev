// lv_uv_start @ 0xc0be778  (thumb)

int lv_uv_start(byte *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  
  iVar1 = 0;
  uVar2 = param_2 & 0xfffffffc;
  pbVar3 = param_1;
  while ((uint)((int)pbVar3 - (int)param_1) < uVar2) {
    iVar1 = iVar1 + ((uint)pbVar3[1] << 0x10 | (uint)*pbVar3 << 0x18 | (uint)pbVar3[3] |
                    (uint)pbVar3[2] << 8);
    pbVar3 = pbVar3 + 4;
  }
  if (param_2 != uVar2) {
    uVar4 = 0;
    for (; uVar2 < param_2; uVar2 = uVar2 + 1) {
      uVar4 = uVar4 | (uint)param_1[uVar2] << ((~uVar2 & 3) << 3);
    }
    iVar1 = iVar1 + uVar4;
  }
  return iVar1;
}


