// FUN_0ca078a0 @ 0xca078a0  (thumb)

undefined4 FUN_0ca078a0(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined1 *puVar2;
  char *pcVar3;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccf8644);
  }
  else {
    pcVar3 = (char *)*param_1;
    if (((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) ||
       (*(short *)(pcVar3 + 6) != *(short *)(param_1 + 1))) {
      FUN_0ca4ef40(3,0,0x2ccf85fc,pcVar3,*(short *)(param_1 + 1));
      puVar2 = (undefined1 *)*param_1;
      if (puVar2 != (undefined1 *)0x0) {
        FUN_0ca4ef40(3,0,0x2ccf8620,*puVar2,*(undefined2 *)(puVar2 + 6));
      }
    }
    else {
      uVar1 = FUN_0ca07600(pcVar3[1]);
      if ((uVar1 & 1) == 0) {
        *param_2 = *param_1;
        return 0;
      }
    }
  }
  *param_2 = 0;
  return 9;
}


