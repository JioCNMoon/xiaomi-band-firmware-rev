// FUN_0c147f24 @ 0xc147f24  (thumb)

void FUN_0c147f24(int param_1,uint param_2)

{
  bool bVar1;
  int *piVar2;
  byte bVar3;
  undefined4 uVar4;
  
  if (param_1 != 0) {
    bVar3 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar4 = getBasePriority();
      bVar3 = (byte)uVar4;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    for (piVar2 = *(int **)(param_1 + 0x2ac);
        (piVar2 != (int *)0x0 && (*(byte *)(piVar2 + 6) != param_2)); piVar2 = (int *)*piVar2) {
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar3);
    }
  }
  return;
}


