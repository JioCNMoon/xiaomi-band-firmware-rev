// FUN_0c188cd0 @ 0xc188cd0  (thumb)

void FUN_0c188cd0(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (*(char *)((int)param_2 + 0xb) != '\0') {
    iVar1 = FUN_0c44100a(*param_2,0);
    if (iVar1 == 0) {
      FUN_0c06b0e8(3,0x2c671247,0x2c6711f4,*param_2,*(undefined1 *)((int)param_2 + 0xb));
    }
    else {
      *(undefined1 *)(param_1 + 0x26) = *(undefined1 *)((int)param_2 + 0xb);
      *(undefined1 *)(param_1 + 0x25) = 1;
      if (*(char *)(param_1 + 0xd) == '\x02') {
        FUN_0c47d7b8(param_1,3);
      }
      else {
        *(undefined1 *)(param_1 + 0xe) = 1;
      }
    }
  }
  return;
}


