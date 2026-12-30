// FUN_0c755110 @ 0xc755110  (thumb)

undefined4 FUN_0c755110(undefined1 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_19 [5];
  
  iVar1 = FUN_0c755084();
  FUN_0c72a0f0(0x2cc817ec,param_1[5],param_1[4],param_1[3],param_1[2],param_1[1],*param_1,param_1[6]
              );
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = FUN_0c72abf0(0x2013c134,iVar1);
  if (iVar2 == 0) {
    if ((char)param_1[9] < '\0') {
      FUN_0c739ae4(iVar1 + 0x20,param_1);
      *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) | 1;
    }
    else {
      *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) | 1;
    }
  }
  else {
    auStack_19[0] = 0;
    iVar2 = FUN_0c72ad7c(iVar2 + 0x10,0,1,auStack_19);
    if ((char)param_1[9] < '\0') {
      FUN_0c739ae4(iVar1 + 0x20,param_1);
    }
    *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) | 1;
    if (iVar2 != 0) {
      iVar3 = *(int *)(iVar2 + 8);
      FUN_0c752114(*(undefined4 *)(iVar3 + 4));
      if ((*(char *)(iVar3 + 1) != '\x06') && (pcRam2013c164 != (code *)0x0)) {
        (*pcRam2013c164)(iVar1,6);
      }
      FUN_0c72ad28(iVar1 + 0x10,iVar2);
      status_init(*(undefined4 *)(iVar2 + 8));
      status_init(iVar2 + -8);
      FUN_0c754850(iVar1,0);
      goto LAB_0c7551a2;
    }
  }
  if (pcRam2013c164 != (code *)0x0) {
    (*pcRam2013c164)(iVar1,6);
  }
LAB_0c7551a2:
  FUN_0c752b70();
  return 0;
}


