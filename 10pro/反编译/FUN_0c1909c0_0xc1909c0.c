// FUN_0c1909c0 @ 0xc1909c0  (thumb)

int FUN_0c1909c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 auStack_74 [12];
  undefined1 auStack_68 [12];
  undefined1 auStack_5c [12];
  undefined1 auStack_50 [48];
  undefined1 auStack_20 [4];
  
  FUN_0c1846cc(auStack_74);
  FUN_0c1846cc(auStack_68);
  FUN_0c1846cc(auStack_5c);
  puVar2 = auStack_50;
  do {
    FUN_0c1846cc(puVar2);
    puVar2 = puVar2 + 0xc;
  } while (puVar2 != auStack_20);
  iVar1 = FUN_0c19085c(param_1,auStack_74,param_3,param_4);
  if ((iVar1 == 0) && (iVar1 = FUN_0c19085c(param_1,param_2,param_5,param_6), iVar1 == 0)) {
    iVar1 = FUN_0c18ee50(param_1,param_2,auStack_74,param_2,auStack_50);
    if (iVar1 == 0) {
      iVar1 = FUN_0c18e6f4(param_1,param_2);
    }
  }
  puVar2 = auStack_50;
  do {
    FUN_0c1846e4(puVar2);
    puVar2 = puVar2 + 0xc;
  } while (puVar2 != auStack_20);
  FUN_0c1846e4(auStack_74);
  FUN_0c1846e4(auStack_68);
  FUN_0c1846e4(auStack_5c);
  return iVar1;
}


