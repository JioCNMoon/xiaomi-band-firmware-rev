// fds_host_4 @ 0xc69eea0  (thumb)

void fds_host_4(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if (param_1 == 0) {
    return;
  }
  if ((piRam20108b58 != (int *)0x0) && (iVar2 = *piRam20108b58, iVar2 != 0)) {
    *(undefined1 *)((int)piRam20108b58 + 0xe) = 1;
    if (*(int *)(iVar2 + 0x34) != 0) {
      func_0x0c597748();
      *(undefined4 *)(*piRam20108b58 + 0x34) = 0;
    }
    func_0x0c5972e8(param_1);
    func_0x0c595e00(*piRam20108b58,0,0x60);
    FUN_0c69e098(param_1,*piRam20108b58);
    FUN_0c69e8c8(4,1);
    if (piRam20108b58[4] != 0) {
      piVar3 = piRam20108b58;
      if (piRam20108b58[2] != 0) {
        func_0x0c596ec8();
        piVar3 = piRam20108b58;
        piRam20108b58[2] = 0;
      }
      iVar2 = func_0x0c596ed8(&UNK_0c69f509,3000,0);
      piVar1 = piRam20108b58;
      piVar3[2] = iVar2;
      (*(code *)0x1c065045)(piVar1[2],1);
      return;
    }
  }
  return;
}


