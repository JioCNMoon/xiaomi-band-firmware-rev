// FUN_0c127b18 @ 0xc127b18  (FUN_0c3a2658)

int FUN_0c127b18(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_78 [8];
  undefined4 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 uStack_58;
  
  func_0x0c4c8980(param_2,0,0xa0);
  iVar1 = func_0x0c110a98(param_1,1);
  *(int *)(param_2 + 0x94) = iVar1;
  if (iVar1 < 0) {
    piVar2 = (int *)func_0x0c1245bc();
    return -*piVar2;
  }
  iVar1 = func_0x0c10ff2c(iVar1,auStack_78);
  if (iVar1 < 0) {
    piVar2 = (int *)func_0x0c1245bc();
    if (0 < *piVar2) {
      return -*piVar2;
    }
  }
  else {
    *(undefined8 *)(param_2 + 0x18) = uStack_58;
    *(undefined4 *)(param_2 + 0x20) = uStack_68;
    *(undefined4 *)(param_2 + 0x24) = uStack_64;
    *(undefined4 *)(param_2 + 0x28) = uStack_70;
  }
  iVar1 = func_0x0c127fc8(param_2,param_2 + 0x2c,0x34);
  if (-1 < iVar1) {
    iVar1 = func_0x0c127f7c(param_2 + 0x2c);
  }
  return iVar1;
}


