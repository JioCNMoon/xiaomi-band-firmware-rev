// FUN_0c1439d4 @ 0xc1439d4  (thumb)

void FUN_0c1439d4(int param_1)

{
  bool bVar1;
  byte bVar2;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar3;
  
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
  puVar4 = (undefined4 *)0x200f5ea0;
  if (iRam200f5ea0 != 0) {
    iVar6 = iRam200f5ea0;
    if (iRam200f5ea0 != param_1) {
      do {
        iVar5 = iVar6;
        iVar6 = *(int *)(iVar5 + 4);
        if (iVar6 == 0) goto LAB_0c1439fa;
      } while (param_1 != iVar6);
      puVar4 = (undefined4 *)(iVar5 + 4);
    }
    *puVar4 = *(undefined4 *)(param_1 + 4);
  }
LAB_0c1439fa:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar2);
  }
  return;
}


