// FUN_0ca7e200 @ 0xca7e200  (thumb)

int FUN_0ca7e200(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 auStack_74 [12];
  undefined1 auStack_68 [12];
  undefined1 auStack_5c [12];
  undefined1 auStack_50 [48];
  undefined1 auStack_20 [8];
  
  if ((*(int *)(param_1 + 0x30) != 0) && (*(int *)(param_1 + 0x3c) != 0)) {
    FUN_0ca71764(auStack_74);
    FUN_0ca71764(auStack_68);
    FUN_0ca71764(auStack_5c);
    puVar2 = auStack_50;
    do {
      FUN_0ca71764(puVar2);
      puVar2 = puVar2 + 0xc;
    } while (puVar2 != auStack_20);
    iVar1 = FUN_0ca7dfe8(param_1,auStack_74,param_3,param_4);
    if ((iVar1 == 0) && (iVar1 = FUN_0ca7dfe8(param_1,param_2,param_5,param_6), iVar1 == 0)) {
      iVar1 = FUN_0ca7c5c0(param_1,param_2,auStack_74,param_2,auStack_50);
      if (iVar1 == 0) {
        iVar1 = FUN_0ca7be64(param_1,param_2);
      }
    }
    puVar2 = auStack_50;
    do {
      FUN_0ca7177c(puVar2);
      puVar2 = puVar2 + 0xc;
    } while (puVar2 != auStack_20);
    FUN_0ca7177c(auStack_74);
    FUN_0ca7177c(auStack_68);
    FUN_0ca7177c(auStack_5c);
    return iVar1;
  }
  return -0x4e80;
}


