// FUN_0c14a8e4 @ 0xc14a8e4  (thumb)

void FUN_0c14a8e4(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x224);
  if (iVar4 != 0) {
    piVar1 = (int *)FUN_0c175b60(iVar4);
    while (piVar1 != (int *)0x0) {
      piVar2 = (int *)FUN_0c175b80(iVar4,piVar1);
      FUN_0c175a30(iVar4,piVar1);
      iVar3 = *piVar1;
      if (iVar3 == 0) {
        FUN_0c1738f8(piVar1 + 0x48);
        FUN_0c17a334(piVar1);
        piVar1 = piVar2;
      }
      else {
        FUN_0c1738f8(iVar3 + 4);
        FUN_0c1738f8(iVar3 + 0x18);
        FUN_0c17a334(iVar3);
        FUN_0c1738f8(piVar1 + 0x48);
        FUN_0c17a334(piVar1);
        piVar1 = piVar2;
      }
    }
    FUN_0c17a334(iVar4);
    *(undefined4 *)(param_1 + 0x224) = 0;
  }
  FUN_0c1738f8(param_1 + 0x120);
  if ((param_1 != 0x20101378) && (param_1 != 0)) {
    FUN_0ca57f88();
    return;
  }
  return;
}


