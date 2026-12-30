// FUN_0c11702c @ 0xc11702c  (thumb)

undefined4 FUN_0c11702c(int param_1)

{
  byte *pbVar1;
  int iVar2;
  int *piVar3;
  
  *(undefined4 *)(param_1 + 0xda4) = 0;
  *(undefined4 *)(param_1 + 0xda8) = 0;
  *(undefined4 *)(param_1 + 0xdc4) = 0;
  *(undefined4 *)(param_1 + 0xdc8) = 0;
  pbVar1 = (byte *)FUN_0c116d34(param_1,3);
  if (pbVar1 != (byte *)0x0) {
    *(int *)(pbVar1 + 8) = param_1;
    *pbVar1 = *pbVar1 & 0xc2 | 8;
    pbVar1[0x28] = 0;
    pbVar1[0x29] = 0;
    pbVar1[0x2a] = 0;
    pbVar1[0x2b] = 0;
    pbVar1[0x34] = 0;
    pbVar1[0x35] = 0x40;
    pbVar1[0x36] = 0;
    pbVar1[0x37] = 0;
  }
  *(byte **)(param_1 + 0xdc4) = pbVar1;
  pbVar1 = (byte *)FUN_0c116d34(param_1,4,3);
  if (pbVar1 != (byte *)0x0) {
    *(int *)(pbVar1 + 8) = param_1;
    *pbVar1 = *pbVar1 & 0xc2 | 8;
    pbVar1[0x34] = 0;
    pbVar1[0x35] = 0x40;
    pbVar1[0x36] = 0;
    pbVar1[0x37] = 0;
    pbVar1[0x28] = 0;
    pbVar1[0x29] = 0;
    pbVar1[0x2a] = 0;
    pbVar1[0x2b] = 0;
  }
  *(byte **)(param_1 + 0xdc8) = pbVar1;
  pbVar1 = (byte *)FUN_0c116d34(param_1,1,3);
  if (pbVar1 != (byte *)0x0) {
    *(int *)(pbVar1 + 8) = param_1;
    *pbVar1 = *pbVar1 & 0xc2 | 8;
    pbVar1[0x34] = 0xb6;
    pbVar1[0x35] = 0x41;
    pbVar1[0x36] = 0;
    pbVar1[0x37] = 0;
    pbVar1[0x28] = 0;
    pbVar1[0x29] = 0;
    pbVar1[0x2a] = 0;
    pbVar1[0x2b] = 0;
  }
  *(byte **)(param_1 + 0xda4) = pbVar1;
  pbVar1 = (byte *)FUN_0c116d34(param_1,2,3);
  if (pbVar1 == (byte *)0x0) {
    *(undefined4 *)(param_1 + 0xda8) = 0;
  }
  else {
    *(int *)(pbVar1 + 8) = param_1;
    *pbVar1 = *pbVar1 & 0xc2 | 8;
    pbVar1[0x34] = 0xb6;
    pbVar1[0x35] = 0x41;
    pbVar1[0x36] = 0;
    pbVar1[0x37] = 0;
    pbVar1[0x28] = 0;
    pbVar1[0x29] = 0;
    pbVar1[0x2a] = 0;
    pbVar1[0x2b] = 0;
    *(byte **)(param_1 + 0xda8) = pbVar1;
    if (((*(int *)(param_1 + 0xda4) != 0) && (*(int *)(param_1 + 0xdc4) != 0)) &&
       (*(int *)(param_1 + 0xdc8) != 0)) {
      if (*(int *)(param_1 + 0x4c) == 0) {
        FUN_0c116c30(*(int *)(param_1 + 0xda4),pbVar1);
      }
      else {
        iVar2 = *(int *)(pbVar1 + 0x20);
        piVar3 = *(int **)(pbVar1 + 0x24);
        *(int **)(iVar2 + 4) = piVar3;
        *piVar3 = iVar2;
        *(byte **)(pbVar1 + 0x20) = pbVar1 + 0x20;
        *(byte **)(pbVar1 + 0x24) = pbVar1 + 0x20;
      }
      return 1;
    }
  }
  return 0;
}


