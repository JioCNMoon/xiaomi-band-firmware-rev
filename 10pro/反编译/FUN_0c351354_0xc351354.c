// FUN_0c351354 @ 0xc351354  (thumb)

void FUN_0c351354(void)

{
  int *piVar1;
  
  electronic();
  piVar1 = (int *)0x2cd0b430;
  do {
    piVar1 = piVar1 + 1;
    if (*piVar1 != 0) {
      FUN_0c3501fc();
    }
  } while (piVar1 != (int *)0x2cd0b480);
  if (cRam20107180 == '\x01') {
    FUN_0c34f3d8(0x2cd0b434);
    softball();
  }
  FUN_0c351a14();
  return;
}


