// delete_nonexistent_watchface_config @ 0xc5c3ee1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void delete_nonexistent_watchface_config(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iStack_28;
  undefined4 uStack_24;
  int *piStack_20;
  int iStack_1c;
  
  uVar1 = func_0x0cad8548();
  func_0x0ca4ef40(6,0,_LAB_0c5c3f84,_LAB_0c5c3f80,uVar1);
  iStack_1c = param_1[2];
  if (iStack_1c != 0) {
    return;
  }
  iVar2 = func_0x0cad83b0();
  uVar1 = uRam0c5c3f88;
  param_1[2] = iVar2;
  func_0x0cad843c(uVar1,iVar2,0x10);
  iStack_28 = iStack_1c;
  iVar2 = func_0x0c287824(_LAB_0c5c3f8c,0,&iStack_28,3,0);
  uStack_24 = _LAB_0c5c3f90;
  param_1[3] = iVar2;
  piStack_20 = param_1;
  func_0x0c560f54(param_1 + 1,_LAB_0c5c3f94,&uStack_24,0,0,0);
  iVar2 = _LAB_0c5c3f9c;
  if (*_LAB_0c5c3f98 == '\0') {
    uVar3 = param_1[5] | 2;
  }
  else {
    uVar3 = param_1[5] & 0xfffffffd;
  }
  param_1[5] = uVar3 | 4;
  if (*(char *)(iVar2 + 0x29) == '\0') {
    uVar3 = uVar3 & 0xfffffffe | 4;
  }
  else {
    uVar3 = uVar3 | 5;
  }
  param_1[5] = uVar3;
  (**(code **)(*param_1 + 0x14))(param_1);
  return;
}


