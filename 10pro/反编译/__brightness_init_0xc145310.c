// __brightness_init @ 0xc145310  (FUN_0c3a2658)

int __brightness_init(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  byte bVar5;
  undefined4 uVar6;
  
  if (param_1 == (int *)0x0) {
    piVar4 = (int *)func_0x0c124180(0x2cb2bddc,0x96,0,param_4,param_4);
  }
  else {
    if ((int)((uint)*(byte *)(param_1 + 1) << 0x1e) < 0) {
      return 0x82;
    }
    piVar4 = param_1 + 2;
    iVar2 = func_0x0c126a1c(piVar4);
    if ((iVar2 != 0) && (*(char *)((int)param_1 + 5) != '\x02')) {
      return 0x23;
    }
    iVar2 = func_0x0c126b30(piVar4,0,param_2);
    if (iVar2 != 0) {
      return -iVar2;
    }
    if (-1 < (int)((uint)*(byte *)(param_1 + 1) << 0x1e)) {
      iVar3 = func_0x0c126a30();
      iVar2 = iRam200b24d4;
      if (iVar3 != 0) {
        return 0;
      }
      if (*param_1 != 0) {
        func_0x0c124180(0x2cb2bddc,0x40,0,*param_1,param_4);
        return 0xb;
      }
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
      *param_1 = *(int *)(iRam200b24d4 + 0x94);
      *(int **)(iVar2 + 0x94) = param_1;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar5);
        return 0;
      }
      return 0;
    }
  }
  func_0x0c126c00(piVar4);
  return 0x82;
}


