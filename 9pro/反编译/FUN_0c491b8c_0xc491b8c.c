// FUN_0c491b8c @ 0xc491b8c  (thumb)

undefined4 FUN_0c491b8c(int param_1,uint param_2)

{
  byte *pbVar1;
  
  if (param_2 == 0) {
    pbVar1 = *(byte **)(param_1 + 0xc);
    if (*pbVar1 == 0) {
      return 0;
    }
    *(byte **)(param_1 + 0xc) = pbVar1 + 1;
    param_2 = (uint)*pbVar1;
  }
  if (param_2 == 0x68) {
    FUN_0c491b0c(param_1);
  }
  else {
    if (param_2 != 0x76) {
      return 0;
    }
    FUN_0c491b0c(param_1);
    if (**(char **)(param_1 + 0xc) != '_') {
      return 0;
    }
    *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
    FUN_0c491b0c(param_1);
  }
  if (**(char **)(param_1 + 0xc) != '_') {
    return 0;
  }
  *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
  return 1;
}


