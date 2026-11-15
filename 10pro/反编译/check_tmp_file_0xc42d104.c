// check_tmp_file @ 0xc42d104  (FUN_0c3a2658)

int check_tmp_file(undefined4 param_1,int param_2,int param_3,undefined4 param_4,int param_5,
                  int param_6,int param_7,int param_8)

{
  undefined1 auStack_44 [4];
  int iStack_40;
  int iStack_3c;
  undefined1 auStack_34 [12];
  int iStack_28;
  int iStack_24;
  int iStack_20;
  
  if (param_5 == 1) {
    if (param_2 == 1) {
      if (param_3 != 1) {
        return (uint)(param_3 == 0xf) << 1;
      }
      return 1;
    }
    if (param_2 == 5) {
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
      if (param_3 == 0x1d) {
        func_0x0c4c8980(auStack_34,0,0x2c,1,param_1,0xc,0x1d,param_4);
        iStack_20 = param_6 + -0x76c;
        iStack_24 = param_7 + -1;
        iStack_28 = param_8;
        func_0x0c134b24(auStack_34);
        iStack_28 = iStack_28 + 1;
        func_0x0c134b24(auStack_34);
        func_0x0c431378(auStack_44,iStack_20 + 0x76c,iStack_24 + 1,iStack_28);
        if ((iStack_40 == 1) && (iStack_3c == 1)) {
          return 10;
        }
      }
      else if (param_3 == 0x1e) {
        return 10;
      }
    }
  }
  return 0;
}


