// FUN_0c5eb44e @ 0xc5eb44e  (thumb)

void FUN_0c5eb44e(void)

{
  char cVar1;
  int in_r3;
  
  if (iRam20124540 != 0) {
    if (*(char *)(in_r3 + 1) == '\x12') {
      cVar1 = *(char *)(in_r3 + 0x10);
      FUN_0c130d20(6,0x2cbfa270,0x2cbfa23c,0x2cd43a38,cVar1);
      if (cVar1 == '\0') {
        if (*(code **)(iRam20124540 + 4) != (code *)0x0) {
          (**(code **)(iRam20124540 + 4))(0x3c,0);
          return;
        }
      }
      else if ((cVar1 == '\x01') && (*(code **)(iRam20124540 + 8) != (code *)0x0)) {
        (**(code **)(iRam20124540 + 8))(1);
      }
    }
    else {
      FUN_0c130d20(3,0x2cbfa244,0x2cbfa23c,0x2cd43a38);
    }
  }
  return;
}


