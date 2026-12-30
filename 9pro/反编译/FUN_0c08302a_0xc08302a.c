// FUN_0c08302a @ 0xc08302a  (thumb)

uint FUN_0c08302a(uint param_1,int param_2)

{
  char *pcVar1;
  uint uVar2;
  
  if (9 < param_1) {
    param_1 = 10;
  }
  uVar2 = 0;
  do {
    if (uVar2 == param_1) {
      return 0;
    }
    pcVar1 = (char *)(param_2 + uVar2);
    uVar2 = uVar2 + 1;
  } while (*pcVar1 < '\0');
  return uVar2;
}


