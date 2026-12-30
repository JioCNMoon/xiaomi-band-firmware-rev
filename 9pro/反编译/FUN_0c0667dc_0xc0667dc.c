// FUN_0c0667dc @ 0xc0667dc  (thumb)

char * FUN_0c0667dc(char *param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  
  do {
    pcVar2 = param_1;
    if (*pcVar2 == '\0') {
      return (char *)0x0;
    }
    iVar1 = FUN_0c0667a4(param_2);
    param_1 = pcVar2 + 1;
  } while (iVar1 == 0);
  return pcVar2;
}


