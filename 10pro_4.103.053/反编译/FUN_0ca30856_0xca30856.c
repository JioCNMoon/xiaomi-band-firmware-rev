// FUN_0ca30856 @ 0xca30856  (thumb)

undefined4 FUN_0ca30856(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  int iVar2;
  int *piVar3;
  undefined8 in_d7;
  
  *(undefined8 *)(param_1 + 0xdb0) = in_d7;
  *(undefined8 *)(param_1 + 0xdd0) = in_d7;
  pbVar1 = (byte *)FUN_0ca30554(param_1,param_3,param_3,(undefined8 *)(param_1 + 0xdd0),param_4);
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
  *(byte **)(param_1 + 0xdd0) = pbVar1;
  pbVar1 = (byte *)FUN_0ca30554(param_1,4,3,pbVar1,param_4);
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
  *(byte **)(param_1 + 0xdd4) = pbVar1;
  pbVar1 = (byte *)FUN_0ca30554(param_1,1,3,pbVar1,param_4);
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
  *(byte **)(param_1 + 0xdb0) = pbVar1;
  pbVar1 = (byte *)FUN_0ca30554(param_1,2,3,pbVar1,param_4);
  if (pbVar1 == (byte *)0x0) {
    *(undefined4 *)(param_1 + 0xdb4) = 0;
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
    *(byte **)(param_1 + 0xdb4) = pbVar1;
    if (((*(int *)(param_1 + 0xdb0) != 0) && (*(int *)(param_1 + 0xdd0) != 0)) &&
       (*(int *)(param_1 + 0xdd4) != 0)) {
      if (*(int *)(param_1 + 0x54) == 0) {
        FUN_0ca30448(*(int *)(param_1 + 0xdb0),pbVar1);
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


