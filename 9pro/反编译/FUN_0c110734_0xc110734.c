// FUN_0c110734 @ 0xc110734  (thumb)

int FUN_0c110734(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  short sStack_32;
  undefined4 uStack_30;
  undefined3 uStack_2c;
  char cStack_29;
  undefined4 uStack_28;
  uint uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_30 = uRam2c64d5cd;
  sStack_32 = 0x10;
  if (cRam200bbc2a == '\0') {
LAB_0c11075e:
    iVar2 = 0;
  }
  else {
    if (param_1 == 0) {
      if (cRam200bbc1e != '\0') goto LAB_0c110778;
    }
    else {
      if (cRam200bbc1e == '\x02') {
        return param_1;
      }
LAB_0c110778:
      _uStack_2c = CONCAT13((char)param_1,(int3)uRam2c64d5d1);
      cVar1 = FUN_0c1106c4(8,&uStack_30,&sStack_32,&uStack_28);
      if ((sStack_32 != 5) || (cVar1 != '\0' || (uStack_24 & 0xff) != 0)) goto LAB_0c11075e;
      FUN_0c4763a8(param_1,param_2);
      cRam200bbc1e = (char)param_1;
    }
    iVar2 = 1;
  }
  return iVar2;
}


