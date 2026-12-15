// FUN_0c7a5790 @ 0xc7a5790  (thumb)

void FUN_0c7a5790(int *param_1)

{
  int iVar1;
  
  if ((*param_1 == 0xf0016) && (iVar1 = param_1[1], iVar1 != 0)) {
    if (*(code **)(iVar1 + 8) != (code *)0x0) {
      (**(code **)(iVar1 + 8))(2,0x2cd1b4a0);
    }
    (*(code *)0x1c065829)(iVar1 + 0x138,1);
    return;
  }
  return;
}


