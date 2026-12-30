// FUN_0c4627d8 @ 0xc4627d8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4627d8(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_1 == (int *)0x0) {
    uVar2 = 0x2cb3b368;
LAB_0c4628a2:
    FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd213e4,uVar2);
    return;
  }
  if (*param_1 == 0xb) {
    if (*(char *)param_1[2] == '\0') {
      if ((int)uRam20110cc8 != 0 || uRam20110cc8._4_4_ != 0) {
        iVar1 = FUN_0c9db048();
        uRam20110cc8 = 0;
        if (iVar1 == 0) {
          uVar2 = 0x2cb98ef0;
          goto LAB_0c4628a2;
        }
        FUN_0c130d20(6,0x2cb9c708,0x2cb9d7e0,0x2cd213e4);
        FUN_0c462698(iVar1);
      }
      iVar1 = FUN_0c9daefc();
      if (iVar1 != 0) {
        uStack_1c = 0;
        uStack_18 = 0;
        uStack_28 = 0x2cb9c660;
        puStack_20 = &UNK_0c4c32ed;
        uStack_24 = 0;
        uStack_14 = 0;
        uStack_30 = 2;
        uStack_2c = 1;
        FUN_0c130d20(3,0x2cb9c738,0x2cb96930,0x2cd213e4);
        Waitobj(&uStack_30);
      }
    }
    else {
      if (cRam20110ce0 != '\0') {
        FUN_0c130d20(6,0x2cb9c6b4,0x2cb9d7e0,0x2cd213e4);
        uRam20110cc8 = uRam20110cd8;
        FUN_0c130d20(3,_FUN_0c4628c8,0x2cb96930,0x2cd213e4);
        FUN_0c4033fc(1);
      }
      FUN_0c130d20(3,_FUN_0c4628c8,0x2cb96930,0x2cd213e4);
      FUN_0c4033fc(2);
    }
  }
  return;
}


