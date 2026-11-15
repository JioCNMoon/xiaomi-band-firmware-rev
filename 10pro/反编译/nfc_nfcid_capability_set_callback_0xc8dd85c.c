// nfc_nfcid_capability_set_callback @ 0xc8dd85c  (FUN_0c3a2658)

undefined4 * nfc_nfcid_capability_set_callback(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  *param_1 = 0x2cdb373c;
  func_0x0c8ea8f8(param_1 + 0x8a);
  piVar3 = (int *)param_1[0x87];
  while (piVar3 != (int *)0x0) {
    iVar2 = *piVar3;
    func_0x0c688864(piVar3,0x14);
    piVar3 = (int *)iVar2;
  }
  iVar2 = param_1[0x85];
  param_1[0x85] = 0;
  if (iVar2 != 0) {
    func_0x0c688864(iVar2,param_1[0x86] << 2);
  }
  func_0x0c87505c(param_1 + 0x37);
  if ((int)((uint)*(byte *)(param_1 + 0x34) << 0x1f) < 0) {
    func_0x0c688864(param_1[0x36],param_1[0x34] & 0xfffffffe);
  }
  piVar3 = (int *)param_1[0x16];
  while (piVar3 != (int *)0x0) {
    iVar2 = *piVar3;
    func_0x0c688864(piVar3,0x20);
    piVar3 = (int *)iVar2;
  }
  iVar2 = param_1[0x14];
  param_1[0x14] = 0;
  if (iVar2 != 0) {
    func_0x0c688864(iVar2,param_1[0x15] << 2);
  }
  if (param_1[0x10] != 0) {
    piVar3 = (int *)param_1[0xf];
    piVar1 = *(int **)(param_1[0xe] + 4);
    *(int **)(*piVar3 + 4) = piVar1;
    *piVar1 = *piVar3;
    param_1[0x10] = 0;
    while (piVar3 != param_1 + 0xe) {
      piVar1 = (int *)piVar3[1];
      func_0x0c688864(piVar3,0xc);
      piVar3 = piVar1;
    }
  }
  if ((int)((uint)*(byte *)(param_1 + 9) << 0x1f) < 0) {
    func_0x0c688864(param_1[0xb],param_1[9] & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(param_1 + 6) << 0x1f) < 0) {
    func_0x0c688864(param_1[8],param_1[6] & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(param_1 + 2) << 0x1f) < 0) {
    func_0x0c688864(param_1[4],param_1[2] & 0xfffffffe);
    return param_1;
  }
  return param_1;
}


