//  @ 0xc2e9b14  (thumb)

void FUN_0c2e9b14(char *param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  
  if (*param_1 == '\0') {
    pcVar2 = *(char **)(param_1 + 0x18);
    if (*pcVar2 == '\x02') goto LAB_0c2e9b42;
    uVar1 = 0x1ce;
    while( true ) {
      func_0x0c064b8a(0x2c6e9eb6,uVar1);
LAB_0c2e9b42:
      if (pcVar2[1] == '\0') break;
      uVar1 = 0x1cf;
    }
    if (pcVar2[0x10] == '\x01') {
      func_0x0c06b0e8(6,0x2c6ea11b,0x2c6e919f,0x2c6ec098);
      func_0x0c3cafd4(0x2c6ea15a);
    }
    else {
      func_0x0c06b0e8(6,0x2c6ea169,0x2c6e919f,0x2c6ec098);
    }
  }
  else {
    func_0x0c06b0e8(3,0x2c69264e,0x2c6e919f,0x2c6ec098,*param_1);
  }
  return;
}


