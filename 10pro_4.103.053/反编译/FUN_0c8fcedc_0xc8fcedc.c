// FUN_0c8fcedc @ 0xc8fcedc  (thumb)

int FUN_0c8fcedc(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 uStack_85;
  undefined1 auStack_84 [32];
  undefined1 auStack_64 [64];
  undefined1 uStack_24;
  int iStack_18;
  
  iStack_18 = param_4;
  iVar1 = FUN_0c8fcdf4();
  if ((iVar1 != 0) || (param_4 == 0)) {
    return 1;
  }
  func_0x0c596e18(auStack_84,0,0x20,iStack_18);
  func_0x0c596e18(auStack_64,0,0x42);
  FUN_0ca8df80(param_4,param_5,auStack_84,0);
  puVar3 = auStack_64;
  puVar2 = &uStack_85;
  do {
    puVar2 = puVar2 + 1;
    FUN_0ca46938(puVar3,3,0x2ccbd79c,*puVar2);
    puVar3 = puVar3 + 2;
  } while (puVar2 != auStack_84 + 0x1f);
  uStack_24 = 0;
  if (param_1 != 0) {
    iVar1 = FUN_0c54c4dc(0x2ccd5ddc,auStack_64);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    FUN_0c54c278();
    return iVar1;
  }
  iVar1 = FUN_0c54c4dc(0x2ccd5df8,auStack_64);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return iVar1;
}


