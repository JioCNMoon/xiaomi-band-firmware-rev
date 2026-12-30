// FUN_0c47a1c0 @ 0xc47a1c0  (thumb)

void FUN_0c47a1c0(int param_1)

{
  char *pcVar1;
  
  FUN_0c130d20(6,0x2cb8b664,0x2cba2854,0x2cd22ed4);
  if (*(int *)(param_1 + 0x1c) == 0) {
    FUN_0c130d20(4,0x2cb8b68c,0x2cba2854,0x2cd22ed4);
    return;
  }
  pcVar1 = *(char **)(param_1 + 0x18);
  if (*pcVar1 != '\x11') {
    FUN_0c130d20(3,0x2cb87abc,0x2cba2854,0x2cd22ed4);
    return;
  }
  switch(pcVar1[1]) {
  case '\0':
    FUN_0c130d20(6,0x2cba38b0,0x2cba2854,0x2cd22ed4);
    FUN_0c477e60();
    goto LAB_0c47a21c;
  case '\x01':
    FUN_0c130d20(6,0x2cba38e0,0x2cba2854,0x2cd22ed4);
    FUN_0c4796d8(pcVar1);
    goto LAB_0c47a21c;
  case '\x02':
    FUN_0c130d20(6,0x2cba390c,0x2cba2854,0x2cd22ed4);
    FUN_0c479da0(pcVar1);
    break;
  case '\x03':
    FUN_0c130d20(6,0x2cba394c,0x2cba2854,0x2cd22ed4);
    FUN_0c479978(*(undefined4 *)(pcVar1 + 0x10));
    break;
  case '\x04':
    FUN_0c130d20(6,0x2cba397c,0x2cba2854,0x2cd22ed4);
    FUN_0c479a98(pcVar1);
    break;
  case '\x05':
    FUN_0c130d20(6,0x2cba39ac,0x2cba2854,0x2cd22ed4);
    FUN_0c47a004(pcVar1);
    break;
  case '\x06':
    FUN_0c130d20(6,0x2cba39e4,0x2cba48a8,0x2cd22ed4);
    FUN_0c130d20(6,0x2cb93e38,0x2cba48a8,0x2cd22e10,*(undefined2 *)(pcVar1 + 0x10),
                 *(undefined2 *)(pcVar1 + 0x12),*(undefined2 *)(pcVar1 + 0x18));
  default:
    goto LAB_0c47a21c;
  }
  FUN_0c130d20(4,0x2cba393c,0x2cba48a8,0x2cd22e28);
  FUN_0c981584(0x280001,0);
LAB_0c47a21c:
  FUN_0c9db5e8(0x2cd22b68);
  FUN_0c9db5e8(0x2cd22ba0);
  return;
}


