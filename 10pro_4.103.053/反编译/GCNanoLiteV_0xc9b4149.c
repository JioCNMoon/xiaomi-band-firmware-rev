// GCNanoLiteV @ 0xc9b4149  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * GCNanoLiteV(undefined4 *param_1)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  puVar1 = _DAT_0c9b41b0;
  iVar4 = param_1[2];
  *param_1 = _DAT_0c9b41ac;
  if (((*puVar1 & 1) == 0) && (iVar2 = func_0x0c9ca63c(puVar1), iVar2 != 0)) {
    iVar2 = func_0x0ca41058(0x3f,_DAT_0c9b41bc,0);
    piVar3 = _DAT_0c9b41b4;
    *_DAT_0c9b41b4 = iVar2;
    func_0x0c9ca6a0(puVar1);
  }
  else {
    piVar3 = _DAT_0c9b41b4;
  }
  if (iVar4 != *piVar3) {
    func_0x0ca41038(param_1[2]);
  }
  *param_1 = _DAT_0c9b41b8;
  func_0x0c9c1c44(param_1);
  func_0x0c9c1eac(param_1,0xc);
  return param_1;
}


