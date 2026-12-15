// reminder_password_close_6 @ 0xc5bb0e8  (thumb)

undefined4 reminder_password_close_6(int param_1,int param_2,int param_3,char *param_4)

{
  uint uVar1;
  
  if (param_2 == 0x2ce0a780) {
    if (param_3 != 1) {
      return 0;
    }
    if ((byte)param_4[9] == 0) {
      if (*(int *)(param_1 + 0xc) == 1) {
        *(undefined4 *)(param_1 + 0xc) = 0;
        FUN_0c5b4824(*(undefined4 *)(param_1 + 0x18));
        if (*(int *)(param_1 + 0x10) != 0) {
          FUN_0c5613e4();
        }
        FUN_0ca4ef40(6,0,0x2cc38ccc,0x2cc38c34,0);
      }
      FUN_0c5bafe4(param_1 + 0x24,param_4[8]);
    }
    else {
      if (2 < (byte)param_4[9] - 9) {
        return 0;
      }
      if (*(int *)(param_1 + 0xc) == 1) {
        *(undefined4 *)(param_1 + 0xc) = 0;
        FUN_0c5b4824(*(undefined4 *)(param_1 + 0x18));
        if (*(int *)(param_1 + 0x10) != 0) {
          FUN_0c5613e4();
        }
        FUN_0ca4ef40(6,0,0x2cc38ccc,0x2cc38c34,1);
      }
      FUN_0c5bafe4(param_1 + 0x24,0);
    }
    FUN_0ca4ef40(6,0,0x2cc38e00,0x2cc38c34,param_4[9],param_4[8]);
    return 0;
  }
  if (param_2 == 0x2cdbc2ec) {
    if (param_4[0xd] != '\x03') {
      return 0;
    }
  }
  else {
    if (param_2 == 0x2ce0a778) {
      if (*param_4 == '\x04') {
        *(undefined1 *)(param_1 + 0x26) = 1;
        if (*(char *)(param_1 + 0x25) != '\0') {
          if (*(code **)(param_1 + 0x28) == (code *)0x0) {
            FUN_0ca4ef40(3,0,0x2cc38d14,0x2cc38c34);
          }
          else {
            (**(code **)(param_1 + 0x28))
                      (5,0,*(undefined1 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x30));
          }
          *(undefined1 *)(param_1 + 0x25) = 0;
        }
      }
      else {
        if (*param_4 != '\x05') {
          return 0;
        }
        *(undefined1 *)(param_1 + 0x26) = 0;
      }
      FUN_0ca4ef40(4,0,0x2cc38d28,0x2cc38c34,*param_4);
      return 0;
    }
    if (param_2 != 0x2ce0a7e0) {
      return 0;
    }
    if (param_4[8] != '\x04') {
      if (param_4[8] != '\x02') {
        return 0;
      }
      uVar1 = *(uint *)(param_1 + 8);
      if ((int)uVar1 < 1) {
        return 0;
      }
      if ((uint)*(ushort *)(param_4 + 10) != uVar1 * (*(ushort *)(param_4 + 10) / uVar1)) {
        return 0;
      }
      FUN_0ca4ef40(6,0,0x2cc38dbc,0x2cc38c34);
      if (*(int *)(param_1 + 0xc) != 1) {
        FUN_0c5bac6c(param_1 + 8);
        return 0;
      }
      FUN_0ca4ef40(4,0,0x2cc38d64,0x2cc38c34);
      return 0;
    }
  }
  FUN_0c5ba860(param_1 + 0x34);
  return 0;
}


