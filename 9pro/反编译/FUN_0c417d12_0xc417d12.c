// FUN_0c417d12 @ 0xc417d12  (thumb)

uint FUN_0c417d12(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_1 - 0x30;
  if (9 < uVar2) {
    iVar1 = SeApi_Stack_Init_upper_layer();
    if (iVar1 == 0) {
      uVar2 = 0xffffffde;
    }
    else {
      iVar1 = FUN_0c0640fe(param_1);
      uVar2 = iVar1 - 0x57;
    }
  }
  return uVar2;
}


