// FUN_0c260b3e @ 0xc260b3e  (thumb)

void FUN_0c260b3e(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined1 param_9)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 auStack_68 [2];
  uint uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  undefined1 *puStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  
  param_5 = param_3;
  param_6 = param_4;
  iVar1 = FUN_0c260afc();
  if (iVar1 == 3) {
    if ((param_5 & 0xff) - 1 < 10) {
      uStack_60 = param_5;
      uStack_5c = param_6;
      uStack_58 = param_7;
      uStack_54 = param_8;
      uStack_50 = param_9;
      auStack_68[0] = param_1;
      func_0x0c4349c0(&uStack_48,0,0x2c);
      uStack_44 = 0x2f0002;
      puStack_3c = (undefined1 *)auStack_68;
      FUN_0c3ca7b4(&uStack_48);
      return;
    }
    uStack_40 = param_5;
    puStack_3c = (undefined1 *)param_6;
    uStack_38 = param_7;
    uStack_34 = param_8;
    puVar2 = &uStack_48;
    uStack_48 = param_1;
    uStack_30 = param_9;
  }
  else {
    if (iVar1 != 5) {
      return;
    }
    puVar2 = (undefined4 *)0x0;
  }
  FUN_0c25b500(iVar1,puVar2);
  return;
}


