// check_and_find_tmp_file @ 0xc42d694  (FUN_0c3a2658)

void check_and_find_tmp_file(char *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  if (*param_1 != '\0') {
    func_0x0c130d20(3,0x2cb866d4,0x2cb93db8,0x2cd1df78,*param_1);
    return;
  }
  iVar4 = *(int *)(param_1 + 0x18);
  func_0x0c130d20(6,0x2cb93e38,0x2cb93db8,0x2cd1df78,*(undefined2 *)(iVar4 + 0x10),
                  *(undefined2 *)(iVar4 + 0x12),*(undefined2 *)(iVar4 + 0x18));
  func_0x0c130d20(6,0x2cb93e7c,0x2cb93db8,0x2cd1df64);
  func_0x0c130d20(6,0x2cb93e38,0x2cb93db8,0x2cd1df64,*(undefined2 *)(iVar4 + 0x10),
                  *(undefined2 *)(iVar4 + 0x12),*(undefined2 *)(iVar4 + 0x18));
  iVar1 = func_0x0c1390bc(300);
  if (iVar1 == 0) {
    iVar2 = func_0x0c1390bc(300);
    if (iVar2 == 0) {
      return;
    }
  }
  else {
    func_0x0c42d420(iVar1,*(undefined4 *)(iVar4 + 0x14),*(undefined2 *)(iVar4 + 0x12));
    iVar2 = func_0x0c4c85b0(iVar1);
    func_0x0c9fe854(0x2cb93ec4,0x2cb93e9c,iVar1,iVar2 + 1);
    iVar2 = func_0x0c1390bc(300);
    if (iVar2 == 0) goto LAB_0c42d730;
  }
  func_0x0c42d420(iVar2,*(undefined4 *)(iVar4 + 0x1c),*(undefined2 *)(iVar4 + 0x18));
  iVar4 = func_0x0c4c85b0(iVar2);
  func_0x0c9fe854(0x2cb93ec4,0x2cb93ef8,iVar2,iVar4 + 1);
LAB_0c42d730:
  piVar3 = (int *)func_0x0c1390bc(0x178);
  *piVar3 = iVar2;
  piVar3[1] = iVar1;
  iVar1 = func_0x0c9e5578(&UNK_0c4ed4a5,piVar3,&UNK_0c4ed3ed,piVar3);
  if (iVar1 == 0) {
    return;
  }
  func_0x0c130d20(6,0x2cb93f20,0x2cb93db8,0x2cd1df64);
  func_0x0c42d4a4(piVar3);
  func_0x0c4c8db0(0x2010eedc,piVar3 + 2,0x16f);
  if (*piVar3 != 0) {
    func_0x0c138ff8();
  }
  if (piVar3[1] != 0) {
    func_0x0c138ff8();
  }
  func_0x0c138ff8(piVar3);
  return;
}


