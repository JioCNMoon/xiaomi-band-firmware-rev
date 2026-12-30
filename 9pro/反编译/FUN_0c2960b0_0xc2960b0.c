// FUN_0c2960b0 @ 0xc2960b0  (thumb)

void FUN_0c2960b0(char *param_1)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  char *pcVar3;
  undefined2 auStack_1d8 [60];
  char cStack_160;
  char cStack_15f;
  undefined2 uStack_15e;
  undefined1 auStack_158 [332];
  
  if (*param_1 == '\0') {
    pcVar3 = *(char **)(param_1 + 0x18);
    uVar2 = 0;
    if (*pcVar3 == '\x04') goto LAB_0c2960e4;
    uVar1 = 0x43b;
    while( true ) {
      FUN_0c064b8a(0x2c6c582d,uVar1,uVar2);
      uVar2 = extraout_r1;
LAB_0c2960e4:
      if (pcVar3[1] == '\n') break;
      uVar1 = 0x43c;
    }
    func_0x0c4349c0(auStack_1d8,uVar2,0x78);
    func_0x0c4349c0(&cStack_160,uVar2,0x150);
    cStack_160 = *pcVar3;
    cStack_15f = pcVar3[1];
    auStack_1d8[0] = 0xb;
    uStack_15e = 6;
    func_0x0c4349f0(auStack_158,auStack_1d8,0x78);
    FUN_0c44f53e(&cStack_160);
    FUN_0c06b0e8(6,0x2c6c7fd2,0x2c6c58e6,0x2c6c9850);
  }
  else {
    FUN_0c06b0e8(3,0x2c69264e,0x2c6c58e6,0x2c6c9850,*param_1);
  }
  return;
}


