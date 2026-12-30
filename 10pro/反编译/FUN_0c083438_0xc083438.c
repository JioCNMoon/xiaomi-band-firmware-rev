// FUN_0c083438 @ 0xc083438  (thumb)

void FUN_0c083438(undefined4 param_1,code *param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar1 = (int *)FUN_0c0a9e18();
  if (piVar1 != (int *)0x0) {
    if (param_2 == (code *)0x0) {
      do {
        piVar2 = (int *)FUN_0c0a9e38(param_1,piVar1);
        FUN_0c0a9ce8(param_1,piVar1);
        iVar3 = *piVar1;
        if (iVar3 == 0) {
          Fxc(piVar1 + 0x48);
          FUN_0c0adae4(piVar1);
        }
        else {
          Fxc(iVar3 + 4);
          Fxc(iVar3 + 0x14);
          FUN_0c0adae4(iVar3);
          Fxc(piVar1 + 0x48);
          FUN_0c0adae4(piVar1);
        }
        piVar1 = piVar2;
      } while (piVar2 != (int *)0x0);
    }
    else {
      do {
        while( true ) {
          piVar2 = (int *)FUN_0c0a9e38(param_1,piVar1);
          FUN_0c0a9ce8(param_1,piVar1);
          (*param_2)(param_3,*piVar1,piVar1 + 1);
          iVar3 = *piVar1;
          if (iVar3 == 0) break;
          Fxc(iVar3 + 4);
          Fxc(iVar3 + 0x14);
          FUN_0c0adae4(iVar3);
          Fxc(piVar1 + 0x48);
          FUN_0c0adae4(piVar1);
          piVar1 = piVar2;
          if (piVar2 == (int *)0x0) goto LAB_0c0834f2;
        }
        Fxc(piVar1 + 0x48);
        FUN_0c0adae4(piVar1);
        piVar1 = piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
LAB_0c0834f2:
  FUN_0c0adae4(param_1);
  return;
}


