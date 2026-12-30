// FUN_0c4a175c @ 0xc4a175c  (thumb)

void FUN_0c4a175c(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *unaff_r4;
  char unaff_r8;
  undefined4 *unaff_r10;
  
  if ((*unaff_r4 != 0) && (iVar4 = func_0x0c4c81c0(*unaff_r4,1), iVar4 == 0)) {
    func_0x0c4c8960(*unaff_r4,1);
  }
  if ((unaff_r10[4] != 0) && (iVar4 = func_0x0c4c81c0(unaff_r10[4],1), iVar4 == 0)) {
    func_0x0c4c8960(unaff_r10[4],1);
  }
  if ((unaff_r10[7] != 0) && (iVar4 = func_0x0c4c81c0(unaff_r10[7],1), iVar4 == 0)) {
    func_0x0c4c8960(unaff_r10[7],1);
  }
  if ((iRam20112d80 != 0) && (iVar4 = func_0x0c4c81c0(iRam20112d80,1), iVar4 == 0)) {
    func_0x0c4c8960(iRam20112d80,1);
  }
  piVar3 = (int *)piRam200d33ac[1];
  piVar2 = piRam200d33ac;
  while (piVar1 = piVar3, piVar2 != (int *)0x200d33a8) {
    iVar4 = *piVar2;
    *piVar1 = iVar4;
    *(int *)(iVar4 + 4) = piVar2[1];
    *piVar2 = 0;
    piVar2[1] = 0;
    if (piVar2[0x16] != 0) {
      func_0x0c4c8de8();
      piVar2[0x16] = 0;
    }
    if (piVar2[0x17] != 0) {
      func_0x0c4c8de8();
      piVar2[0x17] = 0;
    }
    if (piVar2[0x15] != 0) {
      func_0x0c4c8de8();
    }
    aod_alarm_cb(piVar2);
    piVar3 = (int *)piVar1[1];
    piVar2 = piVar1;
  }
  isArray(unaff_r10[2]);
  func_0x0c4c8090(*unaff_r10);
  FUN_0c981584(0x160017);
  FUN_0c31ae44(0x2cb88170,(int)unaff_r8);
  return;
}


