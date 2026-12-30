// FUN_0c1cf344 @ 0xc1cf344  (thumb)

void FUN_0c1cf344(undefined4 param_1,undefined1 param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  undefined4 uVar1;
  undefined4 auStack_48 [3];
  undefined1 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar1 = uRam200bf36c;
  FUN_0c066740(auStack_48,0x28);
  if (param_3 == (undefined4 *)0x0) {
    uStack_2c = 0;
    uStack_30 = 0;
  }
  else {
    uStack_30 = *param_3;
    uStack_2c = param_3[1];
  }
  if (param_4 == (undefined4 *)0x0) {
    uStack_24 = 0;
    uStack_28 = 0;
  }
  else {
    uStack_28 = *param_4;
    uStack_24 = param_4[1];
  }
  if (param_5 == (undefined4 *)0x0) {
    uStack_34 = 0;
    uStack_38 = 0;
  }
  else {
    uStack_38 = *param_5;
    uStack_34 = param_5[1];
  }
  auStack_48[0] = param_1;
  uStack_3c = param_2;
  zh_HK(uVar1,0x1e,auStack_48);
  return;
}


