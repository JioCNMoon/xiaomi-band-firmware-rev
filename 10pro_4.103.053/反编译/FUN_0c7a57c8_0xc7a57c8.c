// FUN_0c7a57c8 @ 0xc7a57c8  (thumb)

void FUN_0c7a57c8(int *param_1)

{
  int iVar1;
  
  if ((*param_1 == 0xf0017) && (iVar1 = param_1[1], iVar1 != 0)) {
    if (*(code **)(iVar1 + 8) != (code *)0x0) {
      (**(code **)(iVar1 + 8))(2,0x2cd1a488);
    }
    (*(code *)0x1c065829)(iVar1 + 0x138,0);
    return;
  }
  return;
}


