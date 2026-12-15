// panel_state_register @ 0xc82d455  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 panel_state_register(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  char *pcVar9;
  int iVar10;
  
  piVar1 = _DAT_0c82c360;
  iVar10 = *_DAT_0c82c360;
  if ((iVar10 == 0) || (iVar10 = (**(code **)(iVar10 + 0xdc))(iVar10), iVar10 == 0)) {
    func_0x0ca4ef40(3,0,_DAT_0c82c3a0,_DAT_0c82c36c,_DAT_0c82c39c);
    return 0xffffffff;
  }
  if (*piVar1 != 0) {
    (**(code **)(*piVar1 + 0x14))();
  }
  piVar4 = _DAT_0c82c3a4;
  if ((iVar10 == *_DAT_0c82c3a4) && (param_1 == 0)) {
    func_0x0ca4ef40(6,0,_DAT_0c82c390,_DAT_0c82c36c,_DAT_0c82c38c,0);
    return 0;
  }
  iVar5 = *piVar1;
  *_DAT_0c82c3a4 = iVar10;
  piVar2 = _DAT_0c82c364;
  if (iVar5 == 0) {
    if (*_DAT_0c82c364 != 0) {
LAB_0c82c300:
      *piVar2 = 0;
      goto LAB_0c82c226;
    }
    iVar5 = iVar10;
  }
  else {
    (**(code **)(iVar5 + 0x198))(iVar5,iVar10);
    if (*piVar2 != 0) {
      if (*piVar1 == 0) goto LAB_0c82c300;
      (**(code **)(*piVar1 + 0xc4))();
      iVar5 = *piVar1;
      *piVar2 = 0;
      if (iVar5 != 0) {
        (**(code **)(iVar5 + 0x19c))();
      }
    }
LAB_0c82c226:
    iVar5 = *piVar4;
    if (*piVar4 == 0) {
      return 0xffffffff;
    }
  }
  uVar3 = _DAT_0c82c38c;
  iVar5 = iVar5 + 8;
  func_0x0ca4ef40(6,0,_DAT_0c82c368,_DAT_0c82c36c,_DAT_0c82c38c,iVar5);
  pcVar9 = _DAT_0c82c378;
  if (*_DAT_0c82c370 != '\0') {
    pcVar9 = _DAT_0c82c370;
  }
  iVar6 = *piVar1;
  if (*_DAT_0c82c374 == '\0') {
    if (iVar6 == 0) {
      *piVar2 = 0;
    }
    else {
      iVar6 = (**(code **)(iVar6 + 0xc0))(iVar6,*_DAT_0c82c37c,*piVar4 + 8);
      iVar7 = *piVar1;
      *piVar2 = iVar6;
      if (iVar7 != 0) {
        (**(code **)(iVar7 + 0x19c))();
      }
    }
    if ((*_DAT_0c82c380 == '\0') && (*(short *)(iVar10 + 0xbc) == 3)) {
      uVar8 = func_0x0ca41974(_DAT_0c82c398);
      func_0x0c910728();
      func_0x0c911020(uVar8,2000);
    }
    iVar10 = *piVar2;
  }
  else {
    if (iVar6 == 0) {
      *piVar2 = 0;
      goto LAB_0c82c30a;
    }
    iVar10 = (**(code **)(iVar6 + 0xc0))(iVar6,*_DAT_0c82c37c,pcVar9);
    iVar6 = *piVar1;
    *piVar2 = iVar10;
    if (iVar6 != 0) {
      (**(code **)(iVar6 + 0x19c))();
      iVar10 = *piVar2;
    }
  }
  if (iVar10 != 0) {
    if (*_DAT_0c82c384 != '\0') {
      func_0x0ca4ef40(6,0,_DAT_0c82c388,_DAT_0c82c36c,uVar3,iVar5);
      iVar10 = *piVar1;
      if (iVar10 != 0) {
        (**(code **)(iVar10 + 0x84))(iVar10,*piVar2,1);
      }
    }
    return 0;
  }
LAB_0c82c30a:
  func_0x0ca4ef40(3,0,_DAT_0c82c394,_DAT_0c82c36c,uVar3,iVar5);
  iVar10 = *piVar1;
  *piVar4 = 0;
  if (iVar10 != 0) {
    (**(code **)(iVar10 + 0x198))();
  }
  return 0xffffffff;
}


