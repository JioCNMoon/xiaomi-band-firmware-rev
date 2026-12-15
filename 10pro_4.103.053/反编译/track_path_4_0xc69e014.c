// track_path_4 @ 0xc69e014  (thumb)

void track_path_4(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 == 0) {
    return;
  }
  if (piRam20108b58 == (int *)0x0) {
    return;
  }
  iVar1 = *piRam20108b58;
  piVar2 = piRam20108b58;
  if (iVar1 != 0) {
    if (*(char *)(iVar1 + 0x10) == '\x04') {
      FUN_0c8a9ea4(0x2cc65748);
      iVar1 = *piRam20108b58;
      piVar2 = piRam20108b58;
      if (iVar1 == 0) goto LAB_0c69e04a;
    }
    if (*(int *)(iVar1 + 0x34) != 0) {
      func_0x0c597748(*(int *)(iVar1 + 0x34));
      piVar2 = piRam20108b58;
      *(undefined4 *)(*piRam20108b58 + 0x34) = 0;
      if (*piVar2 == 0) goto LAB_0c69e04a;
    }
    func_0x0c596b38();
    piVar2 = piRam20108b58;
  }
LAB_0c69e04a:
  *piVar2 = 0;
  func_0x0c5972e8(param_1);
  piVar2 = piRam20108b58;
  if (piRam20108b58[1] != 0) {
    func_0x0c596ec8();
    piVar2 = piRam20108b58;
    piRam20108b58[1] = 0;
  }
  if (piVar2[2] != 0) {
    func_0x0c596ec8();
    piVar2 = piRam20108b58;
    piRam20108b58[2] = 0;
  }
  func_0x0c596b38(piVar2);
  piRam20108b58 = (int *)0x0;
  return;
}


