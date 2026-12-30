// FUN_0c1964d8 @ 0xc1964d8  (thumb)

undefined4 FUN_0c1964d8(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  
  if ((((param_1 == 0) || (*(int *)(param_1 + 4) != 4)) ||
      (pcVar2 = *(char **)(param_1 + 8), *pcVar2 != 'U')) ||
     (((pcVar2[1] != '\x1d' || (pcVar2[2] != ' ')) || (pcVar2[3] != '\0')))) {
    uVar1 = 0xffffffd2;
  }
  else {
    *param_2 = 0x2cb31d70;
    uVar1 = 0;
  }
  return uVar1;
}


