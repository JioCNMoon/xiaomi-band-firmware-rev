// underscore @ 0xca2d0d0  (thumb)

bool underscore(int param_1)

{
  int iVar1;
  code *pcVar2;
  
  pcVar2 = *(code **)(*(int *)(param_1 + 0xb8) + 0x14);
  if (pcVar2 != (code *)0x0) {
    iVar1 = (*pcVar2)();
    return iVar1 == 0;
  }
  return true;
}


