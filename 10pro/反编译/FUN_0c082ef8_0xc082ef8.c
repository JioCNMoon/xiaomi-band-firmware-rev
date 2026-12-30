// FUN_0c082ef8 @ 0xc082ef8  (thumb)

void FUN_0c082ef8(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x220);
  if (iVar4 != 0) {
    piVar1 = (int *)FUN_0c0a9e18(iVar4);
    while (piVar1 != (int *)0x0) {
      piVar2 = (int *)FUN_0c0a9e38(iVar4,piVar1);
      FUN_0c0a9ce8(iVar4,piVar1);
      iVar3 = *piVar1;
      if (iVar3 == 0) {
        Fxc(piVar1 + 0x48);
        FUN_0c0adae4(piVar1);
        piVar1 = piVar2;
      }
      else {
        Fxc(iVar3 + 4);
        Fxc(iVar3 + 0x14);
        FUN_0c0adae4(iVar3);
        Fxc(piVar1 + 0x48);
        FUN_0c0adae4(piVar1);
        piVar1 = piVar2;
      }
    }
    FUN_0c0adae4(iVar4);
    *(undefined4 *)(param_1 + 0x220) = 0;
  }
  Fxc(param_1 + 0x120);
  FUN_0c0adae4(param_1);
  return;
}


