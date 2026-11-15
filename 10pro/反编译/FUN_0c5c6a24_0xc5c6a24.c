// FUN_0c5c6a24 @ 0xc5c6a24  (FUN_0c3a2658)

void FUN_0c5c6a24(int *param_1)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = (char *)**(undefined4 **)(*param_1 + 0xc);
  if ((pcVar2 != (char *)0x0) &&
     (func_0x0c130d20(7,0x2cbf1910,pcVar2), cVar1 = cRam2012110d, *pcVar2 != '\0')) {
    if (cRam2012110d == '\0') {
      cRam2012110d = '\x01';
    }
    if (*(char *)(*param_1 + 4) != '\0') {
      cRam2012110d = '\0';
    }
    func_0x0c5ca7f0(3,cVar1,pcVar2);
  }
  return;
}


