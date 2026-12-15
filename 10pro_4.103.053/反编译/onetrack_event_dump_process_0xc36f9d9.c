// onetrack_event_dump_process @ 0xc36f9d9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void onetrack_event_dump_process(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  
  func_0x0c36f784(1,_DAT_0c36fad8,_DAT_0c36fad0,0xe8,_DAT_0c36fad4,_DAT_0c36fad0);
  piVar1 = (int *)func_0x0c3a09a0(param_2);
  for (piVar5 = (int *)piVar1[1]; piVar1 != piVar5; piVar5 = (int *)piVar5[1]) {
    while( true ) {
      iVar2 = (int)piVar5 + 9;
      if ((int)((uint)*(byte *)(piVar5 + 2) << 0x1f) < 0) {
        iVar2 = piVar5[4];
      }
      func_0x0c37a36c(iVar2);
      uVar3 = func_0x0c3a1014(param_2);
      if ((int)((uint)*(byte *)(piVar5 + 2) << 0x1f) < 0) {
        iVar2 = piVar5[4];
      }
      else {
        iVar2 = (int)piVar5 + 9;
      }
      iVar2 = func_0x0c3a0e88(uVar3,iVar2);
      if (iVar2 == 0) break;
      func_0x0c3a0c34(*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 0x10));
      func_0x0c3a0c34(*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 0x14));
      func_0x0c3a0c34(*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 0x18));
      func_0x0c3a0c34(*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 0x1c));
      func_0x0c3a1588(uVar3,*(undefined4 *)(iVar2 + 8),0);
      func_0x0ca57f88(*(undefined4 *)(iVar2 + 8));
      func_0x0ca57f88(iVar2);
      piVar5 = (int *)piVar5[1];
      if (piVar1 == piVar5) goto LAB_0c36fa6c;
    }
  }
LAB_0c36fa6c:
  if (piVar1[2] != 0) {
    piVar5 = (int *)piVar1[1];
    piVar4 = *(int **)(*piVar1 + 4);
    *(int **)(*piVar5 + 4) = piVar4;
    *piVar4 = *piVar5;
    piVar1[2] = 0;
    if (piVar1 != piVar5) {
      while( true ) {
        piVar4 = (int *)piVar5[1];
        if ((int)((uint)*(byte *)(piVar5 + 2) << 0x1f) < 0) {
          func_0x0c9c1eac(piVar5[4],piVar5[2] & 0xfffffffe);
        }
        func_0x0c9c1eac(piVar5,0x14);
        if (piVar1 == piVar4) break;
        piVar5 = piVar4;
      }
    }
  }
  func_0x0c9c1eac(piVar1,0xc);
  if (param_2 == 0) {
    func_0x0ca4ef74(3,_DAT_0c3a09f0);
    return;
  }
  *(undefined4 *)(param_2 + 0x18) = 0;
  return;
}


