// FUN_0c352d4c @ 0xc352d4c  (thumb)

int FUN_0c352d4c(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = (int *)FUN_0c27b8c0();
  if (*piVar1 != 0) {
    return -1;
  }
  iVar2 = ps_record_2(1,0xf0);
  if (iVar2 == 0) {
    iVar3 = -0xc;
  }
  else {
    *(int **)(iVar2 + 0x40) = piVar1;
    *piVar1 = iVar2;
    *(undefined1 *)(iVar2 + 200) = 0;
    iVar3 = FUN_0c279918(iVar2 + 0x8c);
    if (iVar3 == 0) {
      *(int *)(iVar2 + 0xcc) = iVar2 + 0xcc;
      *(int *)(iVar2 + 0xd0) = iVar2 + 0xcc;
      *(int *)(iVar2 + 0xd4) = iVar2 + 0xd4;
      *(int *)(iVar2 + 0xd8) = iVar2 + 0xd4;
      *(int *)(iVar2 + 0xe4) = iVar2 + 0xe4;
      *(int *)(iVar2 + 0xe8) = iVar2 + 0xe4;
      return 0;
    }
    iVar4 = FUN_0c367338(3);
    if (iVar4 != 0) {
      FUN_0ca4ef40(3,0,0x2cbfb90c,0x2cd9fcec,iVar3);
    }
  }
  FUN_0c27b90c(piVar1);
  FUN_0ca57f88(iVar2);
  return iVar3;
}


