// FUN_0c29bed4 @ 0xc29bed4  (thumb)

undefined4 FUN_0c29bed4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iStack_1c;
  
  iVar1 = FUN_0ca4402c(2,param_1,&iStack_1c);
  if ((0 < iVar1) && (piVar2 = (int *)(*pcRam200d3018)(0x20), piVar2 != (int *)0x0)) {
    iVar1 = (*pcRam200d300c)(param_1);
    if (iVar1 != 0) {
      *piVar2 = iVar1;
      piVar2[4] = (int)(piVar2 + 6);
      piVar2[1] = 0;
      piVar2[2] = 2;
      piVar2[3] = 4;
      piVar2[5] = iStack_1c;
      piVar2[6] = (int)(piVar2 + 5);
      piVar2[7] = 0;
      uVar3 = FUN_0c29bd6c(piVar2,param_2);
      (*pcRam200d3014)(iVar1);
      (*pcRam200d3014)(piVar2);
      return uVar3;
    }
    (*pcRam200d3014)(piVar2);
  }
  return 0;
}


