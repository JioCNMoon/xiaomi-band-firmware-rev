// FUN_0ca624c4 @ 0xca624c4  (thumb)

void FUN_0ca624c4(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  byte bVar4;
  undefined4 uVar5;
  
  if (param_1 != 0) {
    bVar4 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar5 = getBasePriority();
      bVar4 = (byte)uVar5;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    for (piVar2 = *(int **)(param_1 + 0x14); (piVar2 != (int *)0x0 && (piVar2[2] != param_2));
        piVar2 = (int *)*piVar2) {
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar4);
    }
    return;
  }
  iVar3 = FUN_0ca3dfe4(0x2ccfe878,0x120,0);
  bVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar5 = getBasePriority();
    bVar4 = (byte)uVar5;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  for (piVar2 = *(int **)(iVar3 + 0x14); (piVar2 != (int *)0x0 && (-1 < piVar2[1] << 0x1d));
      piVar2 = (int *)*piVar2) {
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar4);
  }
  return;
}


