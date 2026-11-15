/* SxXB @ 0xc0de450 */

void SxXB(int param_1,byte param_2,int param_3,undefined4 param_4)

{
  *(byte *)(param_1 + 0x26) = param_2;
  if (param_2 < 4) {
    if (param_3 == 0) {
      if (param_2 == 0) {
        func_0x0c0de1c0(uRam0c0de490,1,0,param_4,param_4);
        param_2 = *(byte *)(param_1 + 0x26);
      }
      func_0x0c4c845c(param_2);
    }
    else {
      func_0x0c4c884c(param_1 + 0x20);
      if (*(char *)(param_1 + 0x26) == '\0') {
        func_0x0c0de1c0(uRam0c0de490);
        return;
      }
    }
  }
  return;
}

