// FUN_0c0e4474 @ 0xc0e4474  (thumb)

int FUN_0c0e4474(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  uint uVar5;
  uint uVar6;
  int *unaff_r8;
  int iVar7;
  bool bVar8;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    return -0x16;
  }
  piVar1 = (int *)screen_init(0xf0);
  if (piVar1 == (int *)0x0) {
    return -0xc;
  }
  *piVar1 = param_2;
  if (*(code **)(param_2 + 0x10) == (code *)0x0) {
    iVar2 = -0x26;
LAB_0c0e457c:
    FUN_0c130d20(3,0x2cb24778,0x2ccbe478,iVar2);
    aod_alarm_cb(piVar1);
    return iVar2;
  }
  iVar2 = (**(code **)(param_2 + 0x10))(param_2,0x601,piVar1 + 1);
  if (iVar2 < 0) goto LAB_0c0e457c;
  uVar3 = piVar1[1];
  uVar6 = piVar1[2];
  uVar5 = uVar6 / uVar3 & 0xffff;
  *(short *)(piVar1 + 0x36) = (short)(uVar6 / uVar3);
  if (uVar6 == uVar5 * uVar3) {
    *(short *)(piVar1 + 0x1e) = (short)uVar3;
    unaff_r8 = piVar1 + 0x1e;
    piVar1[0x22] = (int)&UNK_0c1a42c1;
    piVar1[0x21] = (int)piVar1;
    piVar1[0x1f] = uVar5 * piVar1[3];
    piVar1[0x23] = (int)&UNK_0c1a3cf9;
    piVar1[0x20] = uVar5 | uVar5 << 0x10;
    iVar2 = FUN_0c0e3250(unaff_r8);
    if (iVar2 < 0) {
      FUN_0c130d20(3,0x2cb247ac,0x2ccbe478,iVar2);
      aod_alarm_cb(piVar1);
      return iVar2;
    }
    pcVar4 = *(code **)(*piVar1 + 0x14);
    if ((pcVar4 != (code *)0x0) && (iVar2 = (*pcVar4)(*piVar1,pcVar4,0,0), iVar2 != -0x26)) {
      uVar6 = piVar1[3];
      if (piVar1[0x39] == 0) goto LAB_0c0e45da;
      goto LAB_0c0e4518;
    }
  }
  else {
    FUN_0c124180(0x2cb24464,0x3f8,0);
LAB_0c0e45da:
    iVar2 = report_screen_on_count_power_event(uVar6 << 3);
    piVar1[0x39] = iVar2;
    if (iVar2 == 0) {
      iVar2 = -0xc;
      goto LAB_0c0e45bc;
    }
LAB_0c0e4518:
    uVar3 = uVar6;
    if (uVar6 != 0) {
      uVar5 = 0;
      iVar2 = *piVar1;
      iVar7 = 0;
      uVar3 = 0;
      pcVar4 = *(code **)(iVar2 + 0x14);
      while (pcVar4 != (code *)0x0) {
        iVar2 = (*pcVar4)(iVar2,pcVar4,uVar5,iVar7);
        if (iVar2 == 0) {
          iVar2 = piVar1[0x39];
          *(uint *)(iVar2 + uVar3 * 8) = uVar5;
          *(int *)(iVar2 + uVar3 * 8 + 4) = iVar7;
          uVar3 = uVar3 + 1;
        }
        if ((uint)piVar1[3] <= uVar5 + 1) break;
        iVar2 = *piVar1;
        bVar8 = 0xfffffffe < uVar5;
        uVar5 = uVar5 + 1;
        iVar7 = iVar7 + (uint)bVar8;
        pcVar4 = *(code **)(iVar2 + 0x14);
      }
      uVar6 = (int)uVar3 >> 0x1f;
    }
    piVar1[0x3a] = uVar3;
    piVar1[0x3b] = uVar6;
  }
  iVar2 = FUN_0c0f0048(param_1,0x2ccbe490,0,piVar1);
  if (-1 < iVar2) {
    return iVar2;
  }
  FUN_0c130d20(3,0x2cb242d4,0x2ccbe478,-iVar2);
  aod_alarm_cb(piVar1[0x39]);
LAB_0c0e45bc:
  FUN_0c0e332c(unaff_r8);
  aod_alarm_cb(piVar1);
  return iVar2;
}


