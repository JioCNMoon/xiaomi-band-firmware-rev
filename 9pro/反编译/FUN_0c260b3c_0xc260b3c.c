// FUN_0c260b3c @ 0xc260b3c  (thumb)

void FUN_0c260b3c(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined1 param_7)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 auStack_70 [2];
  uint uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  undefined1 *puStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 uStack_38;
  
  iVar1 = FUN_0c260afc();
  if (iVar1 == 3) {
    if ((param_3 & 0xff) - 1 < 10) {
      uStack_60 = param_5;
      uStack_5c = param_6;
      uStack_58 = param_7;
      auStack_70[0] = param_1;
      uStack_68 = param_3;
      uStack_64 = param_4;
      func_0x0c4349c0(&uStack_50,0,0x2c);
      uStack_4c = 0x2f0002;
      puStack_44 = (undefined1 *)auStack_70;
      FUN_0c3ca7b4(&uStack_50);
      return;
    }
    uStack_40 = param_5;
    uStack_3c = param_6;
    puVar2 = &uStack_50;
    uStack_50 = param_1;
    uStack_48 = param_3;
    puStack_44 = (undefined1 *)param_4;
    uStack_38 = param_7;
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


