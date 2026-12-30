// FUN_0c4175fc @ 0xc4175fc  (thumb)

uint FUN_0c4175fc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  uint uVar1;
  undefined1 uStack_48;
  undefined1 uStack_47;
  undefined1 *puStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 auStack_2c [8];
  undefined1 **ppuStack_24;
  undefined4 uStack_20;
  
  puStack_44 = &uStack_48;
  uStack_40 = 2;
  uStack_48 = (undefined1)param_2;
  uStack_47 = (undefined1)param_4;
  uStack_3c = param_1;
  uStack_38 = param_2;
  uStack_34 = param_3;
  uStack_30 = param_4;
  func_0x0c4349c0(auStack_2c,0);
  ppuStack_24 = &puStack_44;
  uStack_20 = 3;
  uVar1 = FUN_0c45f2d2(param_5,auStack_2c);
  return uVar1 & (int)uVar1 >> 0x1f;
}


