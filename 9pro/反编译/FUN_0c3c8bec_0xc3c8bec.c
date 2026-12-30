// FUN_0c3c8bec @ 0xc3c8bec  (thumb)

void FUN_0c3c8bec(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    *(byte *)(iVar1 + 200) = *(byte *)(iVar1 + 200) & 0xfe;
    FUN_0c1bba44(iVar1,1);
    FUN_0c3c8ab4();
    if (*(code **)(iVar1 + 0x6c) != (code *)0x0) {
      (**(code **)(iVar1 + 0x6c))(param_1);
    }
  }
  return;
}


