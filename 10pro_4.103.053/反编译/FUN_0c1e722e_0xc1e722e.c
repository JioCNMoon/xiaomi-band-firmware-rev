// FUN_0c1e722e @ 0xc1e722e  (thumb)

undefined4 FUN_0c1e722e(undefined4 param_1,int param_2)

{
  char *pcVar1;
  
  if (param_2 == 0) {
    return 6;
  }
  pcVar1 = (char *)FUN_0c1de54c();
  if (*pcVar1 != '\0') {
    FUN_0ca4ecfc(param_1,pcVar1,param_2);
    return 0;
  }
  return 8;
}


