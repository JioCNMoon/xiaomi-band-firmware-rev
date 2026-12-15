// FUN_0c6baec4 @ 0xc6baec4  (thumb)

void FUN_0c6baec4(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c901054();
  if (*(char *)(iVar1 + 0x120) == '\0') {
    (**(code **)(iRam200dc9ec + 4))(param_1);
  }
  FUN_0c6baa08(uRam200dc978 & 0xfffffffc | 2U - param_1 & 3,0);
  iVar2 = FUN_0c901054();
  iVar1 = iRam200dc97c;
  if (*(char *)(iVar2 + 0x120) == '\0') {
    return;
  }
  iVar2 = FUN_0c901054();
  if ((*(char *)(iVar2 + 0x120) != '\0') && (iVar1 == 0)) {
    iVar1 = FUN_0c6bab0c();
  }
  iRam200dc97c = iVar1;
  if (iRam200dcab4 != 0) {
    (*(code *)0x1c065069)();
    return;
  }
  iRam200dcab4 = func_0x0c596ed8(&UNK_0c6bc629,5000,0);
  return;
}


