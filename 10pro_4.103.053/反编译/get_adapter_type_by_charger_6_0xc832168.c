// get_adapter_type_by_charger_6 @ 0xc832168  (thumb)

void get_adapter_type_by_charger_6(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccb2c5c,0x2ccb1358,0x2cded7b4);
    return;
  }
  iVar1 = func_0x0c597210(param_1,1);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccb2c78,0x2ccb1358,0x2cded7b4);
    return;
  }
  iVar2 = func_0x0c597210(iVar1,0);
  if (param_3 == 0) {
    iVar3 = func_0x0c597210(iVar1,1);
    if (iVar3 == 0) {
LAB_0c8322c0:
      FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cded7b4,0x2cc44ef8);
      return;
    }
    uVar5 = 0x66;
LAB_0c8321aa:
    func_0x0c5964b8(iVar1,0x10);
    func_0x0c5976d8(iVar1,0xc83165d,0);
  }
  else {
    iVar3 = func_0x0c597210(iVar1,1);
    if (iVar3 == 0) goto LAB_0c8322c0;
    if (cRam20115ae1 != '\0') {
      uVar5 = 0xff;
      goto LAB_0c8321aa;
    }
    func_0x0c596cf0(iVar1,0x10);
    func_0x0c5976d8(iVar1,0xc831681,0);
    uVar5 = 0xff;
  }
  FUN_0c83206c(iVar3,param_3);
  if (iRam2011598c == 0) {
    if (cRam2011594c == '\0') goto LAB_0c832202;
    iVar3 = 0;
LAB_0c83227c:
    iVar4 = func_0x0c597140(0x2011594c,param_2 + 8);
    if (iVar4 == 0) goto LAB_0c832202;
    iVar3 = iVar3 + -1;
  }
  else {
    iVar3 = (**(code **)(iRam2011598c + 0xd8))(iRam2011598c,1);
    if (iRam2011598c != 0) {
      iVar4 = (**(code **)(iRam2011598c + 0xd8))(iRam2011598c,0);
      iVar3 = iVar3 + iVar4;
    }
    if (cRam2011594c != '\0') goto LAB_0c83227c;
  }
  if (iVar3 == 1) {
    func_0x0c5964b8(iVar1,0x10);
  }
LAB_0c832202:
  if (((cRam20115ae1 == '\0') && (iRam20115a08 != 0)) && (param_3 != 0)) {
    if ((param_2 == 0) || (*(char *)(param_2 + 0x92) == '\0')) {
      func_0x0c596cf0();
    }
    else {
      func_0x0c5964b8(iRam20115a08,1);
      func_0x0c595e38(iRam20115a08,0x58,0x196);
      func_0x0c596708(iRam20115a08,0xff,0);
    }
  }
  if (iVar2 == 0) {
    return;
  }
  (*(code *)0x2c59fd)(iVar2,uVar5,0);
  return;
}


