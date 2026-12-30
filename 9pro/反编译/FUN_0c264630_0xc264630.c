// FUN_0c264630 @ 0xc264630  (thumb)

void FUN_0c264630(int param_1)

{
  code *pcVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0xc);
  piVar3 = *(int **)(iVar4 + 4);
  if (piVar3 != (int *)0x0) {
    piVar2 = (int *)piVar3[1];
    if ((piVar2 != (int *)0x0) && (*piVar2 == 0x2c68da78)) {
      piVar3 = piVar2;
    }
    FUN_0c263e30(piVar3[4]);
    FUN_0c2644b0(iVar4);
    FUN_0c23673c(param_1);
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc264660);
  (*pcVar1)();
}


