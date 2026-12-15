// check_rtc_time_diff @ 0xc61116d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void check_rtc_time_diff(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 auStack_1c0 [432];
  
  func_0x0c596e18(auStack_1c0,0,0x1b0);
  if (param_1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c6112a8,_DAT_0c6112a4,_DAT_0c6112a0);
    return;
  }
  iVar1 = func_0x0c596660(0x1c);
  if (iVar1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c6112ac,_DAT_0c6112a4,_DAT_0c6112a0);
    return;
  }
  func_0x0c595e00(iVar1,0,0x1c);
  piVar3 = _DAT_0c611284;
  *(int *)(iVar1 + 4) = param_1;
  *piVar3 = iVar1;
  func_0x0c8a99ac(auStack_1c0,0x280000);
  func_0x0c8a99bc(auStack_1c0,9);
  func_0x0c8a993c(auStack_1c0,1);
  func_0x0c902e20(auStack_1c0,3,1);
  piVar3 = *(int **)(iVar1 + 4);
  if ((*piVar3 == 0) && (*(char *)((int)piVar3 + 0x11) == '\0')) {
    if (*(char *)((int)piVar3 + 0x13) == '\x01') {
      uVar2 = _DAT_0c611298;
    }
    else {
      uVar2 = _DAT_0c611294;
    }
    func_0x0c8a9aa4(auStack_1c0,uVar2,_DAT_0c61129c,1);
  }
  func_0x0c8a9284(auStack_1c0,1);
  func_0x0c8a929c(auStack_1c0,1);
  func_0x0c8a92b4(auStack_1c0,1);
  func_0x0c8a9264(auStack_1c0,0xffffffff);
  func_0x0c8a9274(auStack_1c0,0xffffffff);
  func_0x0c8a992c(auStack_1c0,iVar1);
  func_0x0c8a91dc(auStack_1c0,_DAT_0c611288);
  func_0x0c8a91ec(auStack_1c0,_DAT_0c61128c);
  func_0x0c8a915c(auStack_1c0,_DAT_0c611290);
  func_0x0c8a9194(auStack_1c0,1);
  func_0x0c8a92cc(auStack_1c0,1);
  func_0x0c8a9314(auStack_1c0);
  return;
}


