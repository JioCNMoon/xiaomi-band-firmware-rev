// StartTrackKern @ 0xc4488a9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void StartTrackKern(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  code *pcVar6;
  
  if ((*(byte *)(param_1 + 0xa9) < 8) || (iVar2 = *(int *)(param_1 + 0xd4), iVar2 == 0)) {
    return;
  }
  piVar5 = *(int **)(param_2 + 4);
  func_0x0c596e30(*(undefined4 *)(iVar2 + 8));
  iVar3 = func_0x0c596b08();
  func_0x0c596e30(*(undefined4 *)(iVar2 + 8));
  iVar4 = func_0x0c597270();
  puVar1 = _DAT_0c44f2e4;
  if (iVar4 == 0xffff) {
    iVar4 = 0;
  }
  if (iVar3 == 0xffff) {
    iVar3 = 0;
  }
  *piVar5 = iVar3;
  piVar5[1] = iVar4;
  pcVar6 = (code *)*puVar1;
  func_0x0c5975f8(*(undefined4 *)(iVar2 + 8));
  iVar4 = (*pcVar6)();
  iVar3 = piVar5[1];
  if (iVar4 < piVar5[1]) {
    piVar5[1] = iVar4;
    iVar3 = iVar4;
  }
  if (*piVar5 == iVar3) {
    iVar3 = func_0x0c596658(*(undefined4 *)(iVar2 + 8));
    *piVar5 = iVar3;
    iVar2 = func_0x0c596658(*(undefined4 *)(iVar2 + 8));
    piVar5[1] = iVar2;
    return;
  }
  return;
}


