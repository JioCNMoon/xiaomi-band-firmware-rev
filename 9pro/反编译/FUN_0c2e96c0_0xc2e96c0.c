// FUN_0c2e96c0 @ 0xc2e96c0  (thumb)

void FUN_0c2e96c0(char *param_1)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  char *pcVar3;
  char cStack_160;
  char cStack_15f;
  undefined2 uStack_15e;
  undefined2 uStack_158;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_144;
  
  if (*param_1 == '\0') {
    pcVar3 = *(char **)(param_1 + 0x18);
    uVar2 = 0;
    if (*pcVar3 == '\x02') goto LAB_0c2e96f2;
    uVar1 = 0xce;
    while( true ) {
      FUN_0c064b8a(0x2c6e9eb6,uVar1,uVar2);
      uVar2 = extraout_r1;
LAB_0c2e96f2:
      if (pcVar3[1] == '\x02') break;
      uVar1 = 0xcf;
    }
    func_0x0c4349c0(&cStack_160,uVar2,0x150);
    cStack_160 = *pcVar3;
    cStack_15f = pcVar3[1];
    uStack_15e = 4;
    uStack_158 = 3;
    uStack_150 = 0x200ca670;
    uStack_14c = 0x200ca6d0;
    uStack_144 = uRam200ca754;
    FUN_0c44f53e(&cStack_160);
    FUN_0c06b0e8(6,0x2c6e9f45,0x2c6e919f,0x2c6eb9e1);
  }
  else {
    FUN_0c06b0e8(3,0x2c69264e,0x2c6e919f,0x2c6eb9e1,*param_1);
  }
  return;
}


