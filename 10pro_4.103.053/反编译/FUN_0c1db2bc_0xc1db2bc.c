// FUN_0c1db2bc @ 0xc1db2bc  (thumb)

void FUN_0c1db2bc(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  FUN_0c1dcda0(3);
  piVar3 = (int *)*piRam200cec50;
  piVar2 = piRam200cec50;
  while (piVar1 = piVar3, piVar2 != (int *)0x200cec50) {
    if ((char)piVar2[2] == '\x01') {
      piVar3 = (int *)piVar2[1];
      piVar1[1] = (int)piVar3;
      *piVar3 = *piVar2;
      FUN_0ca57f88(piVar2);
      piVar3 = (int *)*piVar1;
      piVar2 = piVar1;
    }
    else {
      piVar3 = (int *)*piVar1;
      piVar2 = piVar1;
    }
  }
  return;
}


