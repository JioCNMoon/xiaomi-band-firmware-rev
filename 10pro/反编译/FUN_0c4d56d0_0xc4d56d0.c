// FUN_0c4d56d0 @ 0xc4d56d0  (thumb)

void FUN_0c4d56d0(byte *param_1,int param_2,byte param_3)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  if (*param_1 == 0) {
    return;
  }
  pbVar4 = param_1 + 1;
  pbVar3 = pbVar4 + (short)(ushort)*param_1 * 0xe;
  do {
    if (*(uint *)(pbVar4 + 6) != 0) {
      uVar2 = 0;
      do {
        iVar1 = uVar2 * 0xc;
        uVar2 = uVar2 + 1 & 0xff;
        if (param_2 == *(int *)(*(int *)(pbVar4 + 10) + iVar1)) {
          *pbVar4 = param_3;
          return;
        }
      } while (uVar2 < *(uint *)(pbVar4 + 6));
    }
    pbVar4 = pbVar4 + 0xe;
  } while (pbVar4 != pbVar3);
  return;
}


