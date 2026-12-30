// FUN_0c859214 @ 0xc859214  (thumb)

void FUN_0c859214(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  undefined1 auStack_48 [16];
  int iStack_38;
  int iStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_0c7d57f0(auStack_48,param_1,param_5,param_6);
  while (iVar1 = FUN_0c7d5854(auStack_48), iVar1 != 0) {
    iVar1 = iStack_38 + iStack_30 * 8;
    uVar2 = *(undefined4 *)(iVar1 + 4);
    common_settings_ecb(param_1,iVar1,uStack_28,uStack_24);
    settings_on_backpress(param_1,extraout_r1,param_3,param_4,uVar2);
  }
  FUN_0c7d58c8(auStack_48);
  return;
}


