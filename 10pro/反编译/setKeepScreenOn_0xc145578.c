// setKeepScreenOn @ 0xc145578  (FUN_0c3a2658)

int setKeepScreenOn(int param_1)

{
  bool bVar1;
  byte bVar2;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar3;
  
  if (param_1 != 0) {
    func_0x0c145eb4();
    iVar4 = *(int *)(param_1 + 0x94);
    while (iVar4 != 0) {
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
      puVar5 = *(undefined4 **)(param_1 + 0x94);
      *(undefined4 *)(param_1 + 0x94) = *puVar5;
      *puVar5 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar2);
      }
      *(byte *)(puVar5 + 1) = *(byte *)(puVar5 + 1) | 2;
      func_0x0c126ba0(puVar5 + 2);
      iVar4 = *(int *)(param_1 + 0x94);
    }
    iVar4 = func_0x0c145ee8();
    return iVar4;
  }
  iVar4 = func_0x0c124180(0x2cb2be08,0x42,0);
  software_bkpt(8);
  iVar4 = *(int *)(iVar4 + 8);
  if (iVar4 != 0) {
    iVar4 = iVar4 + 0x2d0;
  }
  return iVar4;
}


