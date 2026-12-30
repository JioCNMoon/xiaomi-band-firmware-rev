// FUN_0c65ab18 @ 0xc65ab18  (thumb)

undefined4 FUN_0c65ab18(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = FUN_0c656114(param_1,0);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 8) = param_2;
    *(undefined2 *)(param_1 + 4) = 0xff;
    iVar1 = iRam2012771c;
    piVar2 = (int *)FUN_0c6560d4(8);
    if (piVar2 != (int *)0x0) {
      *piVar2 = param_1;
      piVar2[1] = 0;
      FUN_0c65634c(*(undefined4 *)(iVar1 + 0xc));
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
    FUN_0c6563a4(*(undefined4 *)(iVar1 + 0xc));
    return 0;
  }
  return 0xff;
}


