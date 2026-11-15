// bluelet_lescan_stop @ 0xc056488  (thumb)

undefined4 bluelet_lescan_stop(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  int iVar5;
  
  iVar5 = **(int **)(param_1 + 0x1a0);
  piVar1 = (int *)(*(int **)(param_1 + 0x1a0))[3];
  if (iVar5 < 1000000) {
    iVar5 = 1000000;
  }
  if (7999999 < iVar5) {
    iVar5 = 8000000;
  }
  iVar2 = (**(code **)(*piVar1 + 8))(piVar1,iVar5);
  if (iVar5 == iVar2) {
    piVar1 = *(int **)(*(int *)(param_1 + 0x1a0) + 0xc);
    pcVar4 = *(code **)(*piVar1 + 0xc);
    if (pcVar4 != (code *)0x0) {
      (*pcVar4)(piVar1,0);
    }
    piVar1 = *(int **)(*(int *)(param_1 + 0x1a0) + 0xc);
    pcVar4 = *(code **)(*piVar1 + 0x10);
    if (pcVar4 == (code *)0x0) {
      uVar3 = 0;
    }
    else {
      (*pcVar4)(piVar1,8);
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0xfffffffb;
  }
  return uVar3;
}


