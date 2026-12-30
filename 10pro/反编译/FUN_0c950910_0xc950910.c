// FUN_0c950910 @ 0xc950910  (thumb)

undefined4 *
FUN_0c950910(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  *param_1 = 0x2cdb651c;
  iVar2 = (uint)*(byte *)(param_1 + 0xad) << 0x1f;
  if (iVar2 < 0) {
    FUN_0c688864(param_1[0xaf],param_1[0xad] & 0xfffffffe,iVar2,(uint)*(byte *)(param_1 + 0xad),
                 param_4);
    bVar1 = *(byte *)(param_1 + 0xa8);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0xa8);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(param_1[0xaa],param_1[0xa8] & 0xfffffffe);
  }
  if (param_1[0x9f] != 0) {
    piVar4 = (int *)param_1[0x9e];
    piVar3 = *(int **)(param_1[0x9d] + 4);
    *(int **)(*piVar4 + 4) = piVar3;
    *piVar3 = *piVar4;
    param_1[0x9f] = 0;
    while (piVar4 != param_1 + 0x9d) {
      piVar3 = (int *)piVar4[1];
      FUN_0c688864(piVar4,0xc);
      piVar4 = piVar3;
    }
  }
  iVar2 = param_1[0x9a];
  if (iVar2 != 0) {
    param_1[0x9b] = iVar2;
    FUN_0c688864(iVar2,param_1[0x9c] - iVar2);
  }
  nfc_nfcid_capability_set_callback(param_1);
  return param_1;
}


