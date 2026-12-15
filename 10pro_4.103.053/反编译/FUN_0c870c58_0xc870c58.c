// FUN_0c870c58 @ 0xc870c58  (thumb)

/* WARNING: Possible PIC construction at 0x0c870c94: Changing call to branch */

void FUN_0c870c58(int *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  if (param_1[1] != 0) {
    iVar2 = 0;
    uVar3 = 0;
    do {
      uVar3 = uVar3 + 1;
      func_0x0c597680(*param_1 + iVar2);
      iVar2 = iVar2 + 0x78;
    } while (uVar3 < (uint)param_1[1]);
  }
  func_0x0c597770();
  iVar2 = func_0x0c596b18();
  func_0x0c595bd0(0);
  if (iVar2 == 1) {
    func_0x0c597770();
    func_0x0c5974e0();
  }
  piVar1 = (int *)*param_1;
  if (piVar1 == (int *)0x0) {
    param_1[1] = 0;
    piVar1 = param_1;
  }
  (*(code *)0x1c066089)(piVar1);
  return;
}


