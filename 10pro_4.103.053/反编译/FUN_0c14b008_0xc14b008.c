// FUN_0c14b008 @ 0xc14b008  (thumb)

void FUN_0c14b008(int param_1,code *param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar1 = (int *)FUN_0c175b60();
  if (piVar1 != (int *)0x0) {
    if (param_2 == (code *)0x0) {
      do {
        piVar2 = (int *)FUN_0c175b80(param_1,piVar1);
        FUN_0c175a30(param_1,piVar1);
        iVar3 = *piVar1;
        if (iVar3 == 0) {
          FUN_0c1738f8(piVar1 + 0x48);
          FUN_0c17a334(piVar1);
        }
        else {
          FUN_0c1738f8(iVar3 + 4);
          FUN_0c1738f8(iVar3 + 0x18);
          FUN_0c17a334(iVar3);
          FUN_0c1738f8(piVar1 + 0x48);
          FUN_0c17a334(piVar1);
        }
        piVar1 = piVar2;
      } while (piVar2 != (int *)0x0);
    }
    else {
      do {
        while( true ) {
          piVar2 = (int *)FUN_0c175b80(param_1,piVar1);
          FUN_0c175a30(param_1,piVar1);
          (*param_2)(param_3,*piVar1,piVar1 + 1);
          iVar3 = *piVar1;
          if (iVar3 == 0) break;
          FUN_0c1738f8(iVar3 + 4);
          FUN_0c1738f8(iVar3 + 0x18);
          FUN_0c17a334(iVar3);
          FUN_0c1738f8(piVar1 + 0x48);
          FUN_0c17a334(piVar1);
          piVar1 = piVar2;
          if (piVar2 == (int *)0x0) goto code_r0x0c17a334;
        }
        FUN_0c1738f8(piVar1 + 0x48);
        FUN_0c17a334(piVar1);
        piVar1 = piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
code_r0x0c17a334:
  if ((param_1 != 0x20101378) && (param_1 != 0)) {
    FUN_0ca57f88();
    return;
  }
  return;
}


