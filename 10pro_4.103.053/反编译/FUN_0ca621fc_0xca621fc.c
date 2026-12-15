// FUN_0ca621fc @ 0xca621fc  (thumb)

undefined4 FUN_0ca621fc(int param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  
  if (param_2 != param_1) {
    iVar1 = FUN_0ca6682c();
    if (iVar1 != 0) {
      puVar2 = (uint *)(iVar1 + 0x4c);
      *puVar2 = *puVar2 | 0x800;
      if ((*puVar2 & 3) == 1) {
        FUN_0ca668c4();
        FUN_0ca662a0(param_1);
      }
      else {
        FUN_0ca668c4();
        FUN_0ca6ab88(param_1);
      }
    }
    return 0;
  }
  return 0;
}


