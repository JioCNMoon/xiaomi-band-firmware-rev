// FUN_0c476638 @ 0xc476638  (thumb)

uint FUN_0c476638(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uStack_14;
  
  uStack_14 = param_2;
  if (param_1 == 0x15) {
    if (2 < bRam200bbcf0) goto LAB_0c476670;
    uRam200bbcec = CONCAT11(1,(undefined1)uRam200bbcec);
LAB_0c476652:
    if ((char)sRam200bbcea == '\x01') {
      cRam200bbcf4 = (char)sRam200bbcea;
      uRam200bbcf6 = (undefined2)param_1;
      sRam200bbcea = (ushort)sRam200bbcea._1_1_ << 8;
      goto LAB_0c476664;
    }
    if (uRam200bbcec._1_1_ != '\x01') goto LAB_0c47669c;
    uVar1 = 0x200ae1b4;
  }
  else {
    if (param_1 == 0x93) {
      if (bRam200bbcf0 < 3) {
        uRam200bbcec = CONCAT11(1,(undefined1)uRam200bbcec);
        uRam200bbce6 = CONCAT11(1,(undefined1)uRam200bbce6);
        goto LAB_0c476652;
      }
LAB_0c476670:
      uRam200bbcec = uRam200bbcec & 0xff;
      uRam200bbcee = uRam200bbcee & 0xff;
      goto LAB_0c476652;
    }
    if (param_1 == 0x3e) goto LAB_0c476670;
    if ((param_1 & 0xff) != 0xff) goto LAB_0c476652;
    uRam200bbcec = uRam200bbcec & 0xff;
    uRam200bbcee = uRam200bbcee & 0xff;
    sRam200bbcea = (ushort)sRam200bbcea._1_1_ << 8;
LAB_0c47669c:
    if (uRam200bbcee._1_1_ != '\x01') {
      if (sRam200bbcea._1_1_ == '\0') {
        uVar2 = FUN_0c11ee84(0x8003);
        if (uVar2 != 0) {
          param_1 = uVar2;
        }
      }
      else {
        param_1 = 0;
      }
      if (cRam200bbcf4 == '\0') {
        uRam200bbce5 = 0;
        uRam200bbce6 = 0;
        uRam200bbce8 = 0;
        sRam200bbcea = 0;
        uRam200bbcec = 0;
        uRam200bbcee = 0;
        bRam200bbcf0 = 0;
        return param_1;
      }
      uRam200bbce5 = 0;
      uRam200bbce6 = 0;
      uRam200bbce8 = 0;
      sRam200bbcea = 0;
      uRam200bbcec = 0;
      uRam200bbcee = 0;
      bRam200bbcf0 = 0;
      cRam200bbcf4 = 0;
      uRam200bbcf6 = 0;
      return param_1;
    }
    uVar1 = 0x200a196c;
    uRam200bbce8 = 0;
    uRam200bbcee = 0x100;
    uRam200bbce5 = 0;
    uRam200bbce6 = uRam200bbce6 & 0xff;
    uRam200bbcec = uRam200bbcec & 0xff;
    sRam200bbcea = 0;
  }
  param_1 = FUN_0c10e208(uVar1);
LAB_0c476664:
  FUN_0c476638(param_1,&uStack_14);
  return param_1;
}


