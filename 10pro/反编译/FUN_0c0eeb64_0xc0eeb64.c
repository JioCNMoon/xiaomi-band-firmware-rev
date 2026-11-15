// FUN_0c0eeb64 @ 0xc0eeb64  (FUN_0c3a2658)

int FUN_0c0eeb64(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  code *pcVar3;
  code *pcVar4;
  code *pcVar5;
  int *piVar6;
  byte unaff_r6;
  uint uVar7;
  
  pcVar5 = *(code **)(param_1 + 0x14);
  piVar6 = *(int **)(*(int *)(param_1 + 0x10) + 0x18);
  if ((*piVar6 == 0) || (pcVar5 == (code *)0x0)) {
    func_0x0c124180(0x2cb25444,0x153,0,*piVar6,param_4);
LAB_0c0eebe8:
    piVar6[4] = *(int *)pcVar5;
  }
  else {
    uVar7 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar7 = getBasePriority();
    }
    unaff_r6 = (byte)uVar7;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    pcVar3 = (code *)piVar6[4];
    if (pcVar3 == (code *)0x0) {
      iVar2 = func_0x0c124180(0x2cb25444,0x157,0,0x80,param_4);
LAB_0c0eebf8:
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar7 & 0xff);
      }
      return iVar2;
    }
    if ((*(int *)pcVar3 == 0) && (pcVar4 = *(code **)(*piVar6 + 0xc), pcVar4 != (code *)0x0)) {
      iVar2 = (*pcVar4)();
      if (iVar2 < 0) goto LAB_0c0eebf8;
      pcVar3 = (code *)piVar6[4];
      if (pcVar3 != (code *)0x0) goto LAB_0c0eeb8c;
LAB_0c0eeb9e:
      func_0x0c124180(0x2cb25444,0x16d,0);
    }
    else {
LAB_0c0eeb8c:
      if (pcVar3 == pcVar5) goto LAB_0c0eebe8;
      do {
        pcVar4 = pcVar3;
        pcVar3 = *(code **)pcVar4;
        if (pcVar3 == (code *)0x0) goto LAB_0c0eeb9e;
      } while (pcVar5 != pcVar3);
    }
    *(int *)pcVar4 = *(int *)pcVar5;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)unaff_r6);
  }
  func_0x0c14690c(pcVar5 + 0x10);
  func_0x0c138ff8(pcVar5);
  return 0;
}


