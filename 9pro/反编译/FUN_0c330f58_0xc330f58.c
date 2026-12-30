// FUN_0c330f58 @ 0xc330f58  (thumb)

void FUN_0c330f58(char *param_1,uint *param_2)

{
  uint uVar1;
  char *pcVar2;
  
  pcVar2 = param_1 + 6;
  uVar1 = *param_2;
  do {
    pcVar2 = pcVar2 + -1;
    *pcVar2 = (char)uVar1 + (char)(uVar1 / 10) * -10 + '0';
    uVar1 = uVar1 / 10;
  } while (pcVar2 != param_1);
  return;
}


