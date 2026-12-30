// FUN_0c5e7c78 @ 0xc5e7c78  (thumb)

void FUN_0c5e7c78(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined1 auStack_70 [6];
  undefined2 uStack_6a;
  undefined4 uStack_64;
  undefined *puStack_5c;
  undefined *puStack_50;
  undefined1 auStack_44 [6];
  undefined2 uStack_3e;
  
  if (param_4 != 0) {
    FUN_0c130d20(4,0x2cbf9a74,0x2cbf71b0,0x2cd43720);
    return;
  }
  if (param_3 == 0x55) {
    uRam200de370 = 5;
    FUN_0c130d20(6,0x2cbf9aa0,0x2cbf71b0,0x2cd43720);
    iVar1 = FUN_0c9d9928(0x53000e);
    if ((iVar1 == 0) && (iVar1 = FUN_0c9d9928(0x53000d), iVar1 == 0)) {
      if (cRam200de361 != '\0') {
        cRam200de361 = 0;
        return;
      }
      FUN_0c130d20(6,0x2cbaffac,0x2cbf71b0,0x2cd43710);
      func_0x0c4c8980(auStack_70,0,0x2c);
      uStack_6a = 0x10;
      puStack_50 = &UNK_0ca4621d;
      uStack_64 = 0x200eb708;
      puStack_5c = &UNK_0ca461f1;
      (*pcRam200eb6e4)(auStack_70);
      func_0x0c4c8980(auStack_44,0);
      uStack_3e = 0x53;
      (*pcRam200eb6e0)(auStack_44);
    }
    if (cRam200de361 != '\0') {
      cRam200de361 = 0;
      return;
    }
  }
  else {
    uRam200de368 = 5;
    FUN_0c130d20(6,0x2cbf9ad4,0x2cbf71b0,0x2cd43720);
    FUN_0c5e7b5c();
  }
  return;
}


