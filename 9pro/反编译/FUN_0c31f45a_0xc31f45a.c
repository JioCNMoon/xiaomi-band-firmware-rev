// FUN_0c31f45a @ 0xc31f45a  (thumb)

void FUN_0c31f45a(int param_1,int param_2,int param_3)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  char *pcVar4;
  
  if ((param_2 == 0) && (pcVar4 = *(char **)(param_3 + 8), *pcVar4 == '\0')) {
    bVar2 = pcVar4[4] - 1;
    if (2 < bVar2) {
      bVar2 = 0;
    }
    bVar3 = 0;
    if ((byte)(pcVar4[5] - 1U) < 3) {
      bVar3 = pcVar4[5] - 1U;
    }
  }
  else {
    bVar2 = 0;
    bVar3 = bVar2;
  }
  cVar1 = *(char *)(param_1 + 6);
  if (cVar1 != '\0') {
    cVar1 = '\x01';
  }
  FUN_0c31ef18(param_1,cVar1,bVar2,bVar3);
  FUN_0c070790(param_1);
  return;
}


