//  @ 0xc06c410  (thumb)

undefined4 FUN_0c06c410(int param_1,uint *param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  undefined4 uVar6;
  
  bVar5 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar6 = getBasePriority();
    bVar5 = (byte)uVar6;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  iVar4 = *(int *)(param_1 + 8);
  if (iVar4 != 0) {
    iVar4 = 1;
  }
  *param_2 = iVar4 << 1;
  *param_2 = iVar4 << 1 | uRame000e010 & 1;
  uVar2 = func_0x0c486a24((int)((ulonglong)uRame000e014 * 1000000),
                          (int)((ulonglong)uRame000e014 * 1000000 >> 0x20),
                          *(undefined4 *)(param_1 + 4),0);
  param_2[1] = uVar2;
  uVar3 = func_0x0c486a24((int)((ulonglong)uRame000e018 * 1000000),
                          (int)((ulonglong)uRame000e018 * 1000000 >> 0x20),
                          *(undefined4 *)(param_1 + 4),0);
  param_2[2] = uVar3;
  if ((*(int *)(param_1 + 0x10) == 0) && (iRame000ed04 << 5 < 0)) {
    if (uVar3 != 0) {
      param_2[1] = uVar2 * 2 - uVar3;
      param_2[2] = 0;
    }
  }
  else if (uVar3 == 0) {
    param_2[2] = uVar2;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar5);
  }
  return 0;
}


