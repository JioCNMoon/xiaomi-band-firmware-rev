// FUN_0c23a924 @ 0xc23a924  (thumb)

void FUN_0c23a924(char *param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  
  if (*param_1 == '\0') {
    pcVar2 = *(char **)(param_1 + 0x18);
    if (*pcVar2 == '\x17') goto LAB_0c23a93e;
    uVar1 = 0xbd;
    while( true ) {
      FUN_0c064b8a(0x2c6a5fde,uVar1);
LAB_0c23a93e:
      if (pcVar2[1] == '\b') break;
      uVar1 = 0xbe;
    }
    if (*(short *)(pcVar2 + 2) == 0x19) {
      FUN_0c06b0e8(6,0x2c6a5feb,0x2c68b399,0x2c6a833e,*(undefined4 *)(pcVar2 + 0x10),
                   (int)*(short *)(pcVar2 + 0x14));
    }
  }
  return;
}


