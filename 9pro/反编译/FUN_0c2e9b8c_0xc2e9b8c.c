//  @ 0xc2e9b8c  (thumb)

void FUN_0c2e9b8c(char *param_1)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  char *pcVar3;
  char cStack_160;
  char cStack_15f;
  undefined2 uStack_15e;
  
  if (*param_1 == '\0') {
    pcVar3 = *(char **)(param_1 + 0x18);
    uVar2 = 0;
    if (*pcVar3 == '\v') goto LAB_0c2e9bc0;
    uVar1 = 0x234;
    while( true ) {
      func_0x0c064b8a(0x2c6e9eb6,uVar1,uVar2);
      uVar2 = extraout_r1;
LAB_0c2e9bc0:
      if (pcVar3[1] == '\x04') break;
      uVar1 = 0x235;
    }
    func_0x0c4349c0(&cStack_160,uVar2,0x150);
    cStack_160 = *pcVar3;
    cStack_15f = pcVar3[1];
    uStack_15e = 100;
    func_0x0c44f53e(&cStack_160);
    func_0x0c06b0e8(6,0x2c6ea18f,0x2c6e919f,0x2c6ec295);
  }
  else {
    func_0x0c06b0e8(3,0x2c69264e,0x2c6e919f,0x2c6ec295,*param_1);
  }
  return;
}


