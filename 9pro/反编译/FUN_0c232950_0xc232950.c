// FUN_0c232950 @ 0xc232950  (thumb)

void FUN_0c232950(char *param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  
  FUN_0c06b0e8(6,0x2c6a3098,0x2c6b6236,0x2c6a422e);
  if (*param_1 == '\0') {
    pcVar2 = *(char **)(param_1 + 0x18);
    if (*pcVar2 == '\x02') goto LAB_0c23297a;
    uVar1 = 0x132;
    while( true ) {
      FUN_0c064b8a(0x2c6a30b8,uVar1);
LAB_0c23297a:
      if (pcVar2[1] == '\x04') break;
      uVar1 = 0x133;
    }
    if ((*(short *)(pcVar2 + 2) == 4) && (*(short *)(pcVar2 + 8) == 6)) {
      FUN_0c06b0e8(6,0x2c6a30c8,0x2c6b6236,0x2c6a422e,*(undefined4 *)(pcVar2 + 0x14));
    }
  }
  return;
}


