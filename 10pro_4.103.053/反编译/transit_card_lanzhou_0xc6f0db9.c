// transit_card_lanzhou @ 0xc6f0db9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 transit_card_lanzhou(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int aiStack_1c [3];
  
  piVar1 = _DAT_0c6f0e40;
  iVar3 = *_DAT_0c6f0e40;
  if (iVar3 == 0) {
    if (param_2 == 0) {
      return 1;
    }
  }
  else {
    if (*(undefined4 **)(iVar3 + 4) == (undefined4 *)0x0) {
      if (param_2 == 0) {
        return 1;
      }
    }
    else {
      iVar3 = (*(code *)**(undefined4 **)(iVar3 + 4))();
      if (0x13 < iVar3) {
        iVar3 = 0x14;
      }
      if (param_2 == iVar3) {
        return 1;
      }
      iVar3 = *piVar1;
      if (iVar3 == 0) goto LAB_0c6f0e14;
    }
    iVar3 = *(int *)(iVar3 + 4);
    if (iVar3 != 0) {
      (**(code **)(iVar3 + 4))(aiStack_1c,iVar3,param_2);
      if (aiStack_1c[0] == 0) {
        return 3;
      }
      iVar3 = *(int *)(aiStack_1c[0] + 0x38);
      if (iVar3 == 0) {
        iVar3 = func_0x0c6f7e38(0x120,_DAT_0c6f0e54,*(undefined4 *)(aiStack_1c[0] + 0x18));
        *(int *)(aiStack_1c[0] + 0x38) = iVar3;
      }
      iVar2 = func_0x0c909348(_DAT_0c6f0e44);
      if (*(int *)(iVar2 + 0xc) < iVar3) {
        return 2;
      }
      return 3;
    }
  }
LAB_0c6f0e14:
  func_0x0ca4ef40(3,0,_DAT_0c6f0e50,_DAT_0c6f0e4c,_DAT_0c6f0e48);
  return 3;
}


