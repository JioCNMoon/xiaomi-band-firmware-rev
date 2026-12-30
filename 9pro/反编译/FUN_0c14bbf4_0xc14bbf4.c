// FUN_0c14bbf4 @ 0xc14bbf4  (thumb)

int FUN_0c14bbf4(uint *param_1,byte *param_2,byte *param_3)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = 0;
  uVar3 = 0;
  pbVar2 = param_2;
  do {
    if (param_3 <= pbVar2) break;
    uVar3 = uVar3 | (*pbVar2 & 0x7f) << (uVar4 & 0xff);
    if ((*pbVar2 & 0x80) == 0) {
      iVar1 = (int)(pbVar2 + 1) - (int)param_2;
      goto LAB_0c14bc18;
    }
    uVar4 = uVar4 + 7;
    pbVar2 = pbVar2 + 1;
  } while (uVar4 != 0x23);
  uVar3 = 0;
  iVar1 = -1;
LAB_0c14bc18:
  *param_1 = uVar3;
  return iVar1;
}


