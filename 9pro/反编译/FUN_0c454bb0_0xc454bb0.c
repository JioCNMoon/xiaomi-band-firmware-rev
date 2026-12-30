// FUN_0c454bb0 @ 0xc454bb0  (thumb)

undefined4 FUN_0c454bb0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar1 = FUN_0c454ba0();
  if (iVar1 == 0) {
    *(undefined2 *)(param_1 + 4) = 0xff;
    *(undefined4 *)(param_1 + 8) = 0;
    iVar1 = iRam200bcc08;
    piVar2 = (int *)FUN_0c071170(8);
    if (piVar2 != (int *)0x0) {
      *piVar2 = param_1;
      piVar2[1] = 0;
      FUN_0c476708(*(undefined4 *)(iVar1 + 0xc));
      iVar4 = *(int *)(iVar1 + 8);
      if (*(int *)(iVar1 + 8) == 0) {
        *(int **)(iVar1 + 8) = piVar2;
      }
      else {
        do {
          iVar3 = iVar4;
          iVar4 = *(int *)(iVar3 + 4);
        } while (iVar4 != 0);
        *(int **)(iVar3 + 4) = piVar2;
      }
    }
    FUN_0c480378(*(undefined4 *)(iVar1 + 0xc));
    uVar5 = 0;
  }
  else {
    uVar5 = 0xff;
  }
  return uVar5;
}


