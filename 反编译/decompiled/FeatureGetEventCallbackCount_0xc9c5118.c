/* FeatureGetEventCallbackCount @ 0xc9c5118 */

void FeatureGetEventCallbackCount(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_1c;
  float fStack_18;
  uint3 uStack_14;
  undefined1 uStack_11;
  
  iVar2 = *(int *)(param_1 + 0xc);
  uStack_1c = 0;
  _uStack_14 = 0x10000;
  fStack_18 = 0.0;
  iVar1 = func_0x0c9b2f90();
  fStack_18 = fRam0c9c5164;
  if (iVar1 != 3) {
    fStack_18 = (float)(longlong)iVar1;
  }
  if (iVar1 == 3) {
    uStack_14 = (uint3)(ushort)uStack_14;
  }
  iVar1 = func_0x0c9c15a8(iVar2 + 0x1c,&uStack_1c);
  if (iVar1 == 0) {
    func_0x0c9c4fa8(iVar2,&uStack_1c);
  }
  return;
}

