// FUN_0c07dd64 @ 0xc07dd64  (FUN_0c3a2658)

void FUN_0c07dd64(void)

{
  code *pcVar1;
  int *piVar2;
  int *piVar3;
  
  if (piRam201032a4 == (int *)0x0) {
    piRam201032a4 = (int *)0x0;
    return;
  }
  pcVar1 = (code *)piRam201032a4[6];
  piVar3 = (int *)*piRam201032a4;
  piVar2 = piRam201032a4;
  if (pcVar1 == (code *)0x0) goto LAB_0c07dd8e;
  do {
    (*pcVar1)(piVar2);
    func_0x0c0adae4(piVar2);
    piVar2 = piVar3;
    while( true ) {
      if (piVar2 == (int *)0x0) {
        piRam201032a4 = (int *)0x0;
        return;
      }
      pcVar1 = (code *)piVar2[6];
      piVar3 = (int *)*piVar2;
      if (pcVar1 != (code *)0x0) break;
LAB_0c07dd8e:
      func_0x0c0adae4();
      piVar2 = piVar3;
    }
  } while( true );
}


