// media_data_get_song_state @ 0xc9435dc  (FUN_0c3a2658)

int media_data_get_song_state(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c8b15b4();
  if (iVar1 == 0) {
    if (*(char *)(param_1 + 0x26c) == '\0') {
      uVar2 = 0xc;
      uVar3 = 0;
    }
    else {
      uVar2 = 0xf;
      uVar3 = 3;
    }
    if (*(char *)(param_1 + 0x26d) == '\0') {
      uVar2 = uVar3;
    }
    func_0x0ca00ea0(*(undefined4 *)(param_1 + 0x14),uVar2);
    func_0x0c8d1178(param_1,*(undefined4 *)(param_1 + 0xcc));
    func_0x0c8acdec(param_1,0x2cb57fb0);
  }
  return iVar1;
}


