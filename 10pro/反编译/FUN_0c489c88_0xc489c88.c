// FUN_0c489c88 @ 0xc489c88  (thumb)

void FUN_0c489c88(char *param_1)

{
  short *psVar1;
  char *pcVar2;
  
  if (*param_1 != '\0') {
    FUN_0c130d20(3,0x2cb866d4,0x2cba699c,0x2cd2412c,*param_1);
    return;
  }
  pcVar2 = *(char **)(param_1 + 0x18);
  if (*pcVar2 == '\x14') {
    if (pcVar2[1] == '\x04') {
      FUN_0c130d20(6,0x2cba8070,0x2cba699c,0x2cd2412c);
      FUN_0c130d20(6,0x2cba8090,0x2cba699c,0x2cd2412c);
      FUN_0c130d20(6,0x2cba80b8,0x2cba699c,0x2cd2412c,*(undefined4 *)(pcVar2 + 0x18));
      FUN_0c130d20(6,0x2cba80e4,0x2cba699c,0x2cd2412c,*(undefined4 *)(pcVar2 + 0x10));
      psVar1 = *(short **)(pcVar2 + 0x14);
      if (psVar1 != (short *)0x0) {
        if (*psVar1 == 0x14) {
          FUN_0c4881e4(*(undefined4 *)(pcVar2 + 0x10),psVar1 + 1);
          return;
        }
        FUN_0c130d20(3,0x2cba8008,0x2cba699c,0x2cd2412c,*psVar1,0x14);
        return;
      }
      goto LAB_0c489d30;
    }
  }
  else {
    FUN_0c124180(0x2cba7f20,0xd9,0);
  }
  FUN_0c124180(0x2cba7f20,0xda,0);
LAB_0c489d30:
  FUN_0c4881e4(*(undefined4 *)(pcVar2 + 0x10));
  return;
}


