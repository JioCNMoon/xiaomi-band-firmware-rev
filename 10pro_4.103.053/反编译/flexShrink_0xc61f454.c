// flexShrink @ 0xc61f454  (thumb)

void flexShrink(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_1c [12];
  
  piVar3 = (int *)func_0x0c597408();
  if ((piVar3 == (int *)0x0) || (*piVar3 == 0)) {
    return;
  }
  cVar1 = (char)piVar3[0xb];
  if (cVar1 == '\x01') {
    iVar5 = FUN_0c54c764(0x2cc4a394);
    if (iVar5 != 0) {
      iVar5 = 1;
    }
    iVar5 = iVar5 << 1;
  }
  else if (cVar1 == '\x02') {
    iVar5 = 0;
  }
  else {
    if (cVar1 != '\0') {
      return;
    }
    iVar5 = 1;
  }
  if (piVar3 == (int *)0x0) {
    return;
  }
  if ((char)piVar3[0xb] == '\x02') {
    if (iVar5 == 2) {
      iVar2 = piVar3[1];
      goto LAB_0c61f3ae;
    }
    if (*piVar3 != 0) {
      (**(code **)(*piVar3 + 0x10))();
      (**(code **)(*piVar3 + 0x14))(*piVar3,2,0);
      if (*piVar3 != 0) {
        (**(code **)(*piVar3 + 0x1c))();
        iVar2 = piVar3[1];
        goto LAB_0c61f2f6;
      }
    }
    iVar2 = piVar3[1];
  }
  else {
    iVar2 = piVar3[1];
    if (iVar5 == 2) {
LAB_0c61f3ae:
      auStack_1c._0_2_ = 0;
      auStack_1c[2] = 0;
      goto LAB_0c61f2fc;
    }
  }
LAB_0c61f2f6:
  auStack_1c._0_2_ = 0x77ff;
  auStack_1c[2] = 0x16;
LAB_0c61f2fc:
  func_0x0c5964d0(iVar2,auStack_1c._0_3_,0);
  iVar2 = *piVar3;
  if (iVar2 != 0) {
    iVar4 = iVar5 + -2;
    if (iVar4 != 0) {
      iVar4 = 1;
    }
    (**(code **)(iVar2 + 0x48))(iVar2,iVar4);
  }
  func_0x0c596cf0(piVar3[3],1);
  func_0x0c596cf0(piVar3[4],1);
  func_0x0c596cf0(piVar3[7],1);
  func_0x0c596cf0(piVar3[8],1);
  func_0x0c596cf0(piVar3[9],1);
  func_0x0c596cf0(piVar3[2],1);
  *(char *)(piVar3 + 0xb) = (char)iVar5;
  if (iVar5 == 1) {
    func_0x0c5964b8(piVar3[4],1);
    func_0x0c5964b8(piVar3[2],1);
    iVar5 = *piVar3;
  }
  else {
    if (iVar5 == 2) {
      func_0x0c5964b8(piVar3[7],1);
      func_0x0c5964b8(piVar3[8],1);
      func_0x0c5964b8(piVar3[9],1);
      iVar5 = *piVar3;
      if (iVar5 == 0) {
        return;
      }
      (**(code **)(iVar5 + 0x14))(iVar5,2,1);
                    /* WARNING: Could not recover jumptable at 0x0c61f3a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar3 + 0xc))();
      return;
    }
    func_0x0c5964b8(piVar3[3],1);
    func_0x0c5964b8(piVar3[2],1);
    iVar5 = *piVar3;
  }
  if (iVar5 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c61f376. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar5 + 0x44))(iVar5,0);
  return;
}


