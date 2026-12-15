// FUN_0cb13894 @ 0xcb13894  (thumb)

bool FUN_0cb13894(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  *(undefined4 *)(param_1 + 0xc) = 0x3c;
  *(undefined4 *)(param_1 + 0x24) = 0x3f4ccccd;
  *(undefined4 *)(param_1 + 0x10) = 0x3f000000;
  *(undefined1 *)(param_1 + 1) = 0;
  FUN_0cacc5a4(param_1 + 0x30,10);
  iVar4 = *(int *)(param_1 + 0x30);
  if (0 < *(int *)(iVar4 + 8)) {
    do {
      FUN_0cacc60c(0x3f4ccccd,iVar4);
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(iVar4 + 8));
  }
  FUN_0cacc5a4(param_1 + 0x34,10);
  iVar3 = *(int *)(param_1 + 0x34);
  if (0 < *(int *)(iVar3 + 8)) {
    iVar4 = 0;
    do {
      FUN_0cacc60c(0x40000000,iVar3);
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(iVar3 + 8));
  }
  FUN_0cacc5a4(param_1 + 0x38,10);
  iVar3 = *(int *)(param_1 + 0x38);
  if (0 < *(int *)(iVar3 + 8)) {
    iVar4 = 0;
    do {
      FUN_0cacc60c(0x3f000000,iVar3);
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(iVar3 + 8));
  }
  piVar2 = (int *)(param_1 + 0x3c);
  piVar1 = (int *)FindHandle(0x38);
  if (piVar1 == (int *)0x0) {
    FUN_0c561638(4,0x2cd10650,0x2cd1063c,(int)cRam2ce47c6c,0x2cd10650);
  }
  else {
    *piVar2 = (int)piVar1;
    *piVar1 = (int)(piVar1 + 4);
    *(undefined4 *)(*piVar2 + 4) = 0;
    *(undefined4 *)(*piVar2 + 8) = 10;
    *(undefined4 *)(*piVar2 + 0xc) = 0;
  }
  return piVar1 != (int *)0x0;
}


