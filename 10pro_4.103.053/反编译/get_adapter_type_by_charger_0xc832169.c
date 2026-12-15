// get_adapter_type_by_charger @ 0xc832169  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void get_adapter_type_by_charger(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  
  if (param_1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c832308,_DAT_0c832304,_DAT_0c832300);
    return;
  }
  iVar2 = func_0x0c597210(param_1,1);
  if (iVar2 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c83230c,_DAT_0c832304,_DAT_0c832300);
    return;
  }
  iVar3 = func_0x0c597210(iVar2,0);
  if (param_3 == 0) {
    iVar4 = func_0x0c597210(iVar2,1);
    if (iVar4 == 0) {
LAB_0c8322c0:
      func_0x0ca4ef40(3,0,_DAT_0c832318,_DAT_0c832304,_DAT_0c832300,_DAT_0c832314);
      return;
    }
    uVar7 = 0x66;
LAB_0c8321aa:
    pcVar6 = _DAT_0c83231c;
    func_0x0c5964b8(iVar2,0x10);
    func_0x0c5976d8(iVar2,_DAT_0c8322f8,0);
  }
  else {
    iVar4 = func_0x0c597210(iVar2,1);
    pcVar6 = _DAT_0c83231c;
    if (iVar4 == 0) goto LAB_0c8322c0;
    if (*_DAT_0c83231c != '\0') {
      uVar7 = 0xff;
      goto LAB_0c8321aa;
    }
    func_0x0c596cf0(iVar2,0x10);
    func_0x0c5976d8(iVar2,_DAT_0c832310,0);
    uVar7 = 0xff;
  }
  piVar1 = _DAT_0c832320;
  func_0x0c83206c(iVar4,param_3);
  iVar4 = *piVar1;
  if (iVar4 == 0) {
    if (*_DAT_0c8322fc == '\0') goto LAB_0c832202;
    iVar4 = 0;
LAB_0c83227c:
    iVar5 = func_0x0c597140(_DAT_0c8322fc,param_2 + 8);
    if (iVar5 == 0) goto LAB_0c832202;
    iVar4 = iVar4 + -1;
  }
  else {
    iVar4 = (**(code **)(iVar4 + 0xd8))(iVar4,1);
    iVar5 = *piVar1;
    if (iVar5 != 0) {
      iVar5 = (**(code **)(iVar5 + 0xd8))(iVar5,0);
      iVar4 = iVar4 + iVar5;
    }
    if (*_DAT_0c8322fc != '\0') goto LAB_0c83227c;
  }
  if (iVar4 == 1) {
    func_0x0c5964b8(iVar2,0x10);
  }
LAB_0c832202:
  piVar1 = _DAT_0c832324;
  if (((*pcVar6 == '\0') && (*_DAT_0c832324 != 0)) && (param_3 != 0)) {
    if ((param_2 == 0) || (*(char *)(param_2 + 0x92) == '\0')) {
      func_0x0c596cf0();
    }
    else {
      func_0x0c5964b8(*_DAT_0c832324,1);
      func_0x0c595e38(*piVar1,0x58,0x196);
      func_0x0c596708(*piVar1,0xff,0);
    }
  }
  if (iVar3 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c596790. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c596794)(iVar3,uVar7,0);
  return;
}


