// flexShrink @ 0xc61f455  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void flexShrink(void)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  undefined1 auStack_1c [12];
  
  piVar2 = (int *)func_0x0c597408();
  if ((piVar2 == (int *)0x0) || (*piVar2 == 0)) {
    return;
  }
  cVar3 = (char)piVar2[0xb];
  if (cVar3 == '\x01') {
    iVar1 = func_0x0c54c764(_DAT_0c61f4a8);
    cVar3 = (iVar1 != 0) << 1;
  }
  else if (cVar3 == '\x02') {
    cVar3 = '\0';
  }
  else {
    if (cVar3 != '\0') {
      return;
    }
    cVar3 = '\x01';
  }
  if (piVar2 == (int *)0x0) {
    return;
  }
  if ((char)piVar2[0xb] == '\x02') {
    if (cVar3 == '\x02') {
      iVar1 = piVar2[1];
      goto LAB_0c61f3ae;
    }
    if (*piVar2 != 0) {
      (**(code **)(*piVar2 + 0x10))();
      (**(code **)(*piVar2 + 0x14))(*piVar2,2,0);
      if (*piVar2 != 0) {
        (**(code **)(*piVar2 + 0x1c))();
        iVar1 = piVar2[1];
        goto LAB_0c61f2f6;
      }
    }
    iVar1 = piVar2[1];
  }
  else {
    iVar1 = piVar2[1];
    if (cVar3 == '\x02') {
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
  func_0x0c5964d0(iVar1,auStack_1c._0_3_,0);
  iVar1 = *piVar2;
  if (iVar1 != 0) {
    (**(code **)(iVar1 + 0x48))(iVar1,cVar3 != '\x02');
  }
  func_0x0c596cf0(piVar2[3],1);
  func_0x0c596cf0(piVar2[4],1);
  func_0x0c596cf0(piVar2[7],1);
  func_0x0c596cf0(piVar2[8],1);
  func_0x0c596cf0(piVar2[9],1);
  func_0x0c596cf0(piVar2[2],1);
  *(char *)(piVar2 + 0xb) = cVar3;
  if (cVar3 == '\x01') {
    func_0x0c5964b8(piVar2[4],1);
    func_0x0c5964b8(piVar2[2],1);
    iVar1 = *piVar2;
  }
  else {
    if (cVar3 == '\x02') {
      func_0x0c5964b8(piVar2[7],1);
      func_0x0c5964b8(piVar2[8],1);
      func_0x0c5964b8(piVar2[9],1);
      iVar1 = *piVar2;
      if (iVar1 == 0) {
        return;
      }
      (**(code **)(iVar1 + 0x14))(iVar1,2,1);
                    /* WARNING: Could not recover jumptable at 0x0c61f3a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar2 + 0xc))();
      return;
    }
    func_0x0c5964b8(piVar2[3],1);
    func_0x0c5964b8(piVar2[2],1);
    iVar1 = *piVar2;
  }
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c61f376. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x44))(iVar1,0);
  return;
}


