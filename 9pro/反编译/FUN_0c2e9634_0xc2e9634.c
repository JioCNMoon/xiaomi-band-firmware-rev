// FUN_0c2e9634 @ 0xc2e9634  (thumb)

void FUN_0c2e9634(char *param_1)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 auStack_158 [2];
  undefined2 uStack_150;
  undefined1 auStack_148 [320];
  
  if (*param_1 == '\0') {
    pcVar3 = *(char **)(param_1 + 0x18);
    uVar2 = 0;
    if (*pcVar3 == '\b') goto LAB_0c2e9666;
    uVar1 = 0xb2;
    while( true ) {
      FUN_0c064b8a(0x2c6e9eb6,uVar1,uVar2);
      uVar2 = extraout_r1;
LAB_0c2e9666:
      pcVar3 = (char *)(uint)(byte)pcVar3[1];
      if (pcVar3 == (char *)0x1d) break;
      uVar1 = 0xb3;
    }
    func_0x0c4349c0(auStack_158,uVar2,0x150);
    auStack_158[0] = 0xa1d08;
    uStack_150 = 0x18;
    func_0x0c4349c0(auStack_148,uVar2,0x58);
    FUN_0c44f53e(auStack_158);
    FUN_0c06b0e8(6,0x2c6e9f18,0x2c6e919f,0x2c6ec234);
  }
  else {
    FUN_0c06b0e8(3,0x2c69264e,0x2c6e919f,0x2c6ec234,*param_1);
  }
  return;
}


