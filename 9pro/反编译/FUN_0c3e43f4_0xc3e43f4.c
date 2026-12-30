// FUN_0c3e43f4 @ 0xc3e43f4  (thumb)

void FUN_0c3e43f4(undefined4 *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar3 = (char *)*param_1;
  if (*pcVar3 == '\x05') {
    if ((int)param_2 < 0) {
      pcVar1 = (char *)0x0;
      pcVar2 = pcVar1;
    }
    else {
      pcVar1 = (char *)0x8;
      pcVar2 = param_2;
    }
    if ((int)param_2 >= 0) {
      pcVar2 = pcVar3 + 4;
    }
    FUN_0c3e43d4(*(undefined4 *)(pcVar3 + 0x28),pcVar2,pcVar1);
  }
  return;
}


