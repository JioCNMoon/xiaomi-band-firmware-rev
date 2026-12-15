// FUN_0ca0c214 @ 0xca0c214  (thumb)

int FUN_0ca0c214(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  char *pcVar4;
  
  iVar1 = FUN_0ca0be70();
  if (iVar1 != 0) {
    return iVar1;
  }
  if (param_1 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccf8644);
  }
  else {
    pcVar4 = (char *)*param_1;
    if (((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) ||
       (*(short *)(pcVar4 + 6) != *(short *)(param_1 + 1))) {
      FUN_0ca4ef40(3,0,0x2ccf85fc,pcVar4,*(short *)(param_1 + 1));
      puVar3 = (undefined1 *)*param_1;
      if (puVar3 != (undefined1 *)0x0) {
        FUN_0ca4ef40(3,0,0x2ccf8620,*puVar3,*(undefined2 *)(puVar3 + 6));
      }
    }
    else {
      uVar2 = FUN_0ca07600(pcVar4[1]);
      if ((uVar2 & 1) == 0) {
        *param_1 = 0;
        return 0;
      }
    }
  }
  return 9;
}


