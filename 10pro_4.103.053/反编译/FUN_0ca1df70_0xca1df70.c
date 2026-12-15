// FUN_0ca1df70 @ 0xca1df70  (thumb)

void FUN_0ca1df70(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (param_1 != 0) {
    iVar3 = *(int *)(param_1 + 0x18);
    piVar2 = *(int **)(param_1 + 0x1c);
    iVar1 = iVar3;
    if (piVar2 != (int *)0x0) {
      *piVar2 = iVar3;
      iVar1 = iRam2012e160;
    }
    iRam2012e160 = iVar1;
    if (iVar3 != 0) {
      *(int **)(iVar3 + 4) = piVar2;
      piVar2 = piRam2012e164;
    }
    piRam2012e164 = piVar2;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  return;
}


