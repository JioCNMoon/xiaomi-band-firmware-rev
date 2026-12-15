// FUN_0c658ae0 @ 0xc658ae0  (thumb)

void FUN_0c658ae0(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  int *piVar4;
  
  if (((iRam20106c50 != 0) && (*(int **)(iRam20106c50 + 4) != (int *)0x0)) &&
     (**(int **)(iRam20106c50 + 4) != 0)) {
    iVar2 = func_0x0c596998();
    cVar1 = func_0x0c597408(param_1);
    piVar4 = (int *)**(undefined4 **)(iRam20106c50 + 4);
    if (iVar2 == 7) {
      FUN_0ca4ef40(6,0,0x2cc56f04,0x2cc5646c,0x2cdcb1e0,cVar1);
      if (cVar1 == '\0') {
        iVar2 = *piVar4;
        iVar3 = piVar4[1];
        UNRECOVERED_JUMPTABLE = *(code **)(iVar2 + 0x20);
      }
      else {
        if (cVar1 != '\x01') {
          return;
        }
        iVar2 = *piVar4;
        iVar3 = piVar4[1];
        UNRECOVERED_JUMPTABLE = *(code **)(iVar2 + 0x24);
      }
                    /* WARNING: Could not recover jumptable at 0x0c658b3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(iVar2,iVar3 + 0xc0,0);
      return;
    }
  }
  return;
}


