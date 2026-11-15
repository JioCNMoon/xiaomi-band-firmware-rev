// dnd_rule_refresh_alarm @ 0xc424b14  (FUN_0c3a2658)

undefined4
dnd_rule_refresh_alarm
          (undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
          int param_6,int param_7)

{
  int iVar1;
  
  iVar1 = codePointAt();
  if (iVar1 == 1) {
    if (param_2 == 1) {
      if (param_3 == 1) {
        return 1;
      }
      if (param_3 == 0xf) {
        return 2;
      }
    }
    else if (param_2 == 5) {
      if (param_3 == 5) {
        return 3;
      }
    }
    else if (param_2 == 7) {
      if (param_3 == 7) {
        return 4;
      }
      if (param_3 == 0xf) {
        return 5;
      }
    }
    else if (param_2 == 8) {
      if (param_3 == 0xf) {
        return 6;
      }
    }
    else if (param_2 == 9) {
      if (param_3 == 9) {
        return 7;
      }
    }
    else if (param_2 == 0xc) {
      if (param_3 == 8) {
        return 8;
      }
      if (param_3 == 0x17) {
        return 9;
      }
      if (param_3 == 0x1e) {
        return 10;
      }
    }
    if (param_6 == 1) {
      if (param_7 != 1) {
        return 0;
      }
      return 10;
    }
  }
  return 0;
}


