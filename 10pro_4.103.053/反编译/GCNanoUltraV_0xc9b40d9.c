// GCNanoUltraV @ 0xc9b40d9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * GCNanoUltraV(undefined4 *param_1)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  puVar1 = _DAT_0c9b4138;
  iVar4 = param_1[2];
  *param_1 = _DAT_0c9b4134;
  if (((*puVar1 & 1) == 0) && (iVar2 = func_0x0c9ca63c(puVar1), iVar2 != 0)) {
    iVar2 = func_0x0ca41058(0x3f,_DAT_0c9b4144,0);
    piVar3 = _DAT_0c9b413c;
    *_DAT_0c9b413c = iVar2;
    func_0x0c9ca6a0(puVar1);
  }
  else {
    piVar3 = _DAT_0c9b413c;
  }
  if (iVar4 != *piVar3) {
    func_0x0ca41038(param_1[2]);
  }
  *param_1 = _DAT_0c9b4140;
  func_0x0c9c1c44(param_1);
  return param_1;
}


