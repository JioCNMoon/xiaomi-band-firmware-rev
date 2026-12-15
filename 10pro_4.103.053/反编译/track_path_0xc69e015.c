// track_path @ 0xc69e015  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void track_path(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = _DAT_0c69e090;
  if (param_1 == 0) {
    return;
  }
  piVar3 = (int *)*_DAT_0c69e090;
  if (piVar3 == (int *)0x0) {
    return;
  }
  iVar2 = *piVar3;
  if (iVar2 != 0) {
    if (*(char *)(iVar2 + 0x10) == '\x04') {
      func_0x0c8a9ea4(_DAT_0c69e094);
      piVar3 = (int *)*piVar1;
      iVar2 = *piVar3;
      if (iVar2 == 0) goto LAB_0c69e04a;
    }
    if (*(int *)(iVar2 + 0x34) != 0) {
      func_0x0c597748(*(int *)(iVar2 + 0x34));
      piVar3 = (int *)*piVar1;
      *(undefined4 *)(*piVar3 + 0x34) = 0;
      if (*piVar3 == 0) goto LAB_0c69e04a;
    }
    func_0x0c596b38();
    piVar3 = (int *)*piVar1;
  }
LAB_0c69e04a:
  *piVar3 = 0;
  func_0x0c5972e8(param_1);
  iVar2 = *piVar1;
  if (*(int *)(iVar2 + 4) != 0) {
    func_0x0c596ec8();
    iVar2 = *piVar1;
    *(undefined4 *)(iVar2 + 4) = 0;
  }
  if (*(int *)(iVar2 + 8) != 0) {
    func_0x0c596ec8();
    iVar2 = *piVar1;
    *(undefined4 *)(iVar2 + 8) = 0;
  }
  func_0x0c596b38(iVar2);
  *piVar1 = 0;
  return;
}


