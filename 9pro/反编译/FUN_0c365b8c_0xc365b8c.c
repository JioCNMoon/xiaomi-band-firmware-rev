// FUN_0c365b8c @ 0xc365b8c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c365b8c(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = *param_1;
  if (iVar1 == 0) {
    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c71246d,0xac,_FUN_0c365c34,0x2c712483,0x2c5e8ede,0x2c7123b3);
    FUN_0c064b8a(0x2c71240e,0xac,0);
  }
  FUN_0c078bfa(iVar1 + 0x224);
  piVar3 = *(int **)(iVar1 + 0x21c);
  for (piVar2 = *(int **)(iVar1 + 0x218); piVar3 != piVar2; piVar2 = piVar2 + 1) {
    FUN_0c3644e8(iVar1);
    if (*(char *)(*piVar2 + 0x5c) == '\0') {
      FUN_0c36e0ac(*piVar2,0x2c7117e1);
      *(undefined1 *)(*piVar2 + 0x5c) = 1;
    }
    FUN_0c36e0ac(*piVar2,0x2c7124d4);
    FUN_0c364490(*piVar2);
  }
  *(undefined4 *)(iVar1 + 0x21c) = *(undefined4 *)(iVar1 + 0x218);
  FUN_0c03cc28(iVar1 + 0x224);
  return;
}


