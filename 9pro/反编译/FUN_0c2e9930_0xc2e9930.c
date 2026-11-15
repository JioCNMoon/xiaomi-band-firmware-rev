//  @ 0xc2e9930  (thumb)

void FUN_0c2e9930(char *param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  char *pcVar4;
  char cStack_160;
  char cStack_15f;
  undefined2 uStack_15e;
  undefined2 uStack_158;
  char cStack_150;
  undefined1 uStack_148;
  undefined1 uStack_147;
  
  if (*param_1 == '\0') {
    pcVar4 = *(char **)(param_1 + 0x18);
    cVar1 = *pcVar4;
    uVar3 = 0;
    if (cVar1 == '\x02') goto LAB_0c2e9964;
    uVar2 = 400;
    while( true ) {
      func_0x0c064b8a(0x2c6e9eb6,uVar2,uVar3);
      uVar3 = extraout_r1;
LAB_0c2e9964:
      if (pcVar4[1] == '\t') break;
      uVar2 = 0x191;
    }
    func_0x0c4349c0(&cStack_160,uVar3,0x150);
    cStack_160 = *pcVar4;
    cStack_15f = pcVar4[1];
    uStack_15e = 4;
    uStack_158 = 0x13;
    if (cRam200c9ab4 == '\0') {
      cStack_150 = '\x01';
    }
    else {
      uStack_148 = 1;
      uStack_147 = uRam200c9ab5;
      cStack_150 = cVar1;
    }
    func_0x0c44f53e(&cStack_160);
    func_0x0c06b0e8(6,0x2c6ea061,0x2c6e919f,0x2c6ebcf2);
  }
  else {
    func_0x0c06b0e8(3,0x2c69264e,0x2c6e919f,0x2c6ebcf2,*param_1);
  }
  return;
}


