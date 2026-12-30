// FUN_0c3c8bc0 @ 0xc3c8bc0  (thumb)

void FUN_0c3c8bc0(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    *(byte *)(iVar1 + 200) = *(byte *)(iVar1 + 200) & 0xfe;
    FUN_0c1bbaba(iVar1,1);
    FUN_0c3c8ab4();
    if (*(code **)(iVar1 + 0x68) != (code *)0x0) {
      (**(code **)(iVar1 + 0x68))(param_1);
    }
  }
  return;
}


