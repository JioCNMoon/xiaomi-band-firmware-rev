// FUN_0c45bb70 @ 0xc45bb70  (thumb)

void FUN_0c45bb70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = (char *)FUN_0c459990(1);
  iVar2 = FUN_0c459b60();
  if ((iVar2 == 1) && (*pcVar1 != '\0')) {
    FUN_0c45d808(param_1,param_2);
    return;
  }
  iVar2 = FUN_0c459b60();
  if (iVar2 != 2) {
    FUN_0c130d20(3,0x2cb9b0c4,0x2cb9886c,0x2cd2090c,param_4);
    return;
  }
  emoji_arr(param_1,param_2);
  return;
}


