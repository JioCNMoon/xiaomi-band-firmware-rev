// FUN_0c08a4d0 @ 0xc08a4d0  (thumb)

int FUN_0c08a4d0(char *param_1)

{
  char *pcVar1;
  
  pcVar1 = param_1;
  do {
    if (*pcVar1 == '\0') {
LAB_0c08a4e0:
      return (int)pcVar1 - (int)param_1;
    }
    if (pcVar1[1] == '\0') {
      pcVar1 = pcVar1 + 1;
      goto LAB_0c08a4e0;
    }
    if (pcVar1[2] == '\0') {
      pcVar1 = pcVar1 + 2;
      goto LAB_0c08a4e0;
    }
    if (pcVar1[3] == '\0') {
      pcVar1 = pcVar1 + 3;
      goto LAB_0c08a4e0;
    }
    pcVar1 = pcVar1 + 4;
  } while( true );
}


