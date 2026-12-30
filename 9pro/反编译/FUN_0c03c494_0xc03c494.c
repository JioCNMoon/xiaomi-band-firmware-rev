// FUN_0c03c494 @ 0xc03c494  (thumb)

ulonglong FUN_0c03c494(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  bool bVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  
  uVar6 = param_4;
  if (param_1 == 0) {
    uVar6 = 0x200b11d0;
    param_1 = iRam200b11d0;
  }
  iVar5 = *(int *)(param_1 + 8);
  if (iVar5 == 0) {
    FUN_0c064b8a(0x2c5d8f94,0x5b,0,uVar6,param_4);
  }
  bVar4 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar6 = getBasePriority();
    bVar4 = (byte)uVar6;
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x80);
  }
  uVar3 = 0;
  piVar7 = *(int **)(iVar5 + 0x40);
  while (piVar7 != (int *)0x0) {
    pbVar1 = (byte *)(piVar7 + 1);
    piVar7 = (int *)*piVar7;
    if (*pbVar1 < 0x20) {
      uVar3 = uVar3 | 1 << (uint)*pbVar1;
    }
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority((uint)bVar4);
  }
  return (ulonglong)CONCAT14(bVar4,uVar3);
}


