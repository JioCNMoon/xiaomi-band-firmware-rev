// FUN_0c99776a @ 0xc99776a  (thumb)

void FUN_0c99776a(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  code *pcVar2;
  int *piVar3;
  int *piVar4;
  
  if (*(char *)(param_3 + 3) == '\x01') {
    cVar1 = *(char *)(param_3 + 4);
    cRam2011e474 = (cVar1 == '\0') << 1;
    piVar3 = (int *)0x2011e450;
    do {
      piVar4 = piVar3 + 1;
      if ((*piVar3 != 0) && (pcVar2 = *(code **)(*piVar3 + 0x20), pcVar2 != (code *)0x0)) {
        (*pcVar2)(cVar1);
      }
      piVar3 = piVar4;
    } while (piVar4 != (int *)0x2011e45c);
  }
  else {
    FUN_0ca4ef40(3,0,0x2ccf2300,0x2ce11f68,*(char *)(param_3 + 3));
  }
  return;
}


