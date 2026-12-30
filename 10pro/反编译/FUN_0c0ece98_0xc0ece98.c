// FUN_0c0ece98 @ 0xc0ece98  (thumb)

void FUN_0c0ece98(int *param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  undefined4 uVar6;
  
  iVar4 = *(int *)(param_1[4] + 0x18);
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
  iVar3 = iVar4 + 4;
  while ((iVar2 = FUN_0c1264a8(iVar3,param_2,param_3), iVar2 == 0 && (-1 < *param_1 << 0x19))) {
    while (iVar2 = FUN_0c1263a0(iVar3), iVar2 != 0) {
      FUN_0c146a98(iVar4 + 0x18);
    }
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar5);
  }
  return;
}


