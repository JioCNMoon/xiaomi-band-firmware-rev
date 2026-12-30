// FUN_0c2344a4 @ 0xc2344a4  (thumb)

void FUN_0c2344a4(undefined4 *param_1)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  piVar2 = (int *)param_1[2];
  if (piVar2 != (int *)0x0) {
    iVar5 = piVar2[8];
    iVar4 = piVar2[9];
    FUN_0c129b1c(piVar2[4]);
    iVar3 = piVar2[5];
    piVar2[5] = 1;
    FUN_0c144f08(piVar2[4]);
    if (iVar3 == 0) {
      FUN_0c23f680(*piVar2);
    }
    else {
      if (*piVar2 != 0) {
        icon_img(piVar2);
      }
      if (piVar2[4] != 0) {
        FUN_0c144de4();
        (*pcRam200c9aec)(piVar2[4]);
      }
      (*pcRam200c9aec)(piVar2[7]);
      if (piVar2[0xc] != 0) {
        FUN_0c23e600();
      }
      if (piVar2[10] != -1) {
        FUN_0c0f9e48();
      }
      func_0x0c4c8980(piVar2 + 4,0,0x48);
      (*pcRam200c9aec)(param_1[2]);
    }
    FUN_0c256a1c(iVar5,iVar4);
    FUN_0c0f9e48(iVar4);
  }
  pcVar1 = pcRam200c9aec;
  param_1[2] = 0;
  (*pcVar1)(*param_1);
  *param_1 = 0;
  return;
}


