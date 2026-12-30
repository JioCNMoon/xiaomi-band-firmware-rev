// FUN_0c7470b8 @ 0xc7470b8  (thumb)

void FUN_0c7470b8(char *param_1,char *param_2)

{
  char cVar1;
  
  cVar1 = *param_2;
  *param_1 = cVar1;
  if (cVar1 == '\0') {
    return;
  }
  func_0x0c4c8db0(param_1 + 1,param_2 + 1);
  return;
}


