// FUN_0c0c67d6 @ 0xc0c67d6  (thumb)

char FUN_0c0c67d6(int param_1,uint *param_2)

{
  char cVar1;
  uint uVar2;
  
  uVar2 = *param_2;
  do {
    uVar2 = uVar2 + 1;
    if (0xff < uVar2) {
      uVar2 = 0;
      cVar1 = '\0';
      break;
    }
    cVar1 = *(char *)(*(int *)(param_1 + 0x10) + 6 + uVar2);
  } while (cVar1 == '\0');
  *param_2 = uVar2;
  return cVar1;
}


