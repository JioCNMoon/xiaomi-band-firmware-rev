// FUN_0c29be40 @ 0xc29be40  (thumb)

undefined4 FUN_0c29be40(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = param_4;
  piVar1 = (int *)(*pcRam200d3018)(0x20);
  if (piVar1 != (int *)0x0) {
    iVar2 = (*pcRam200d300c)(param_3);
    if (iVar2 == 0) {
      (*pcRam200d3014)(piVar1);
    }
    else {
      if (param_1 == 2) {
        piVar1[5] = *param_2;
        *piVar1 = iVar2;
        piVar1[4] = (int)(piVar1 + 6);
        piVar1[2] = 2;
        piVar1[6] = (int)(piVar1 + 5);
        piVar1[1] = 0;
        piVar1[7] = 0;
        piVar1[3] = 4;
        uVar3 = FUN_0c29bd6c(piVar1,param_4,4,0,uVar3);
        (*pcRam200d3014)(iVar2);
        (*pcRam200d3014)(piVar1);
        return uVar3;
      }
      (*pcRam200d3014)();
      (*pcRam200d3014)(piVar1);
    }
  }
  return 0;
}


