// FUN_0ca624fc @ 0xca624fc  (thumb)

void FUN_0ca624fc(int param_1)

{
  bool bVar1;
  int *piVar2;
  byte bVar3;
  undefined4 uVar4;
  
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
  for (piVar2 = *(int **)(param_1 + 0x14); (piVar2 != (int *)0x0 && (-1 < piVar2[1] << 0x1d));
      piVar2 = (int *)*piVar2) {
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar3);
  }
  return;
}


