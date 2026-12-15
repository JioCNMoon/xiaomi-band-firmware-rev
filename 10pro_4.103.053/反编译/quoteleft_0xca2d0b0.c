// quoteleft @ 0xca2d0b0  (thumb)

bool quoteleft(int param_1)

{
  int iVar1;
  code *pcVar2;
  
  pcVar2 = *(code **)(*(int *)(param_1 + 0xb8) + 0x18);
  if (pcVar2 != (code *)0x0) {
    iVar1 = (*pcVar2)();
    return iVar1 == 0;
  }
  return true;
}


