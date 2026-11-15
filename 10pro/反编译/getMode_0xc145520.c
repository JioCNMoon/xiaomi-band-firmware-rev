// getMode @ 0xc145520  (FUN_0c3a2658)

int getMode(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  undefined4 uVar5;
  
  if (param_1 == (int *)0x0) {
    func_0x0c124180(0x2cb2bddc,0x14f,0,param_4,param_4);
  }
  else {
    iVar3 = func_0x0c126c80(param_1 + 2);
    iVar2 = iRam200b24d4;
    if (iVar3 != 0) {
      return -iVar3;
    }
    if (*param_1 == 0) {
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
      *param_1 = *(int *)(iRam200b24d4 + 0x94);
      *(int **)(iVar2 + 0x94) = param_1;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar4);
      }
      return -iVar3;
    }
  }
  func_0x0c124180(0x2cb2bddc,0x40);
  return 0xb;
}


