// FUN_0c34a358 @ 0xc34a358  (thumb)

void FUN_0c34a358(int param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = *(char **)(param_1 + 0x2c);
  do {
    if (*(char **)(param_1 + 0x30) == pcVar2) {
      return;
    }
    cVar1 = *pcVar2;
    if (cVar1 == '\x04') {
      if (param_2 == 0) goto LAB_0c34a378;
    }
    else if (cVar1 == '\x05') {
      if (param_2 != 0) goto LAB_0c34a378;
    }
    else if (cVar1 == '\x01') {
LAB_0c34a378:
      (**(code **)(pcVar2 + 4))(*(undefined4 *)(pcVar2 + 8));
    }
    pcVar2 = pcVar2 + 0xc;
  } while( true );
}


