// FUN_0c1e9390 @ 0xc1e9390  (thumb)

void FUN_0c1e9390(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  undefined1 unaff_r5;
  int unaff_r7;
  
  *(undefined1 *)(unaff_r7 + param_1) = unaff_r5;
  FUN_0c06b0e8(6,0x2c68544f,0x2c685446,0x2c6891e8,param_4);
  if ((((param_1 != 0) && (pcVar1 = *(char **)(param_1 + 0x18), pcVar1 != (char *)0x0)) &&
      (*(int *)(param_1 + 0x1c) != 0)) && ((*pcVar1 == '\x02' && ((pcVar1[4] & 0xfU) == 1)))) {
    FUN_0c06b0e8(6,0x2c685475,0x2c685446,0x2c6891e8,param_4);
    FUN_0c1f203c();
    FUN_0c3e6f20(uRam200c8ac0);
    uRam200c8ac0 = 0;
  }
  return;
}


