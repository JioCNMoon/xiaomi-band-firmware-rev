// FUN_0c138150 @ 0xc138150  (thumb)

void FUN_0c138150(int param_1)

{
  bool bVar1;
  byte bVar2;
  int *piVar4;
  int iVar5;
  undefined4 uVar3;
  
  if (param_1 != 0) {
    bVar2 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar3 = getBasePriority();
      bVar2 = (byte)uVar3;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    piVar4 = *(int **)(param_1 + 0x154);
    *(undefined4 *)(param_1 + 0x154) = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar2);
    }
    while (piVar4 != (int *)0x0) {
      iVar5 = *piVar4;
      FUN_0c137c98(param_1,piVar4,0);
      piVar4 = (int *)iVar5;
    }
    return;
  }
  return;
}


