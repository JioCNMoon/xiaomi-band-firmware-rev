// long_endurance_mode @ 0xc23be44  (FUN_0c3a2658)

void long_endurance_mode(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = *(char *)(param_2 + 0xc);
  if (cVar1 == '\x04') {
    (*pcRam200c9aec)(*(undefined4 *)(param_2 + 0x14));
    cVar1 = *(char *)(param_2 + 0xc);
    *(undefined4 *)(param_2 + 0x14) = 0;
  }
  if (cVar1 != '\0') {
    iVar2 = func_0x0c2315a4(param_2 + 0x14);
    if (iVar2 != 0) {
      if (*(int *)(param_2 + 0x2c) == 0) {
        func_0x0c23f74c(param_1,0x2cb41498);
      }
      else {
        func_0x0c23f74c(param_1,0x2cb41468);
      }
    }
    *(undefined1 *)(param_2 + 0xc) = 0;
    return;
  }
  return;
}


