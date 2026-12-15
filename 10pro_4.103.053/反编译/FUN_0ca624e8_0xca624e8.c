// FUN_0ca624e8 @ 0xca624e8  (thumb)

void FUN_0ca624e8(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  byte bVar4;
  undefined4 uVar5;
  
  iVar2 = FUN_0ca3dfe4(0x2ccfe878,0x120,param_1);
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
  for (piVar3 = *(int **)(iVar2 + 0x14); (piVar3 != (int *)0x0 && (-1 < piVar3[1] << 0x1d));
      piVar3 = (int *)*piVar3) {
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar4);
  }
  return;
}


