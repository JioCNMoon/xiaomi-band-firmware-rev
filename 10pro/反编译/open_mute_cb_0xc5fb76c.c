// open_mute_cb @ 0xc5fb76c  (FUN_0c3a2658)

void open_mute_cb(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  code *pcVar1;
  int iVar2;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  
  uStack_50 = param_3;
  uStack_4c = param_4;
  func_0x0c4c8980(&uStack_44,0,0x2c);
  pcVar1 = (code *)func_0x0c5f9d1c();
  (*pcVar1)(&uStack_50,&uStack_44);
  iVar2 = (iStack_30 + 0x76c) * 10000 + iStack_34 * 100 + 100 + iStack_38;
  func_0x0c130d20(3,0x2cc01d90,0x2cc018a8,0x2cd452d8,iVar2,iStack_30,iStack_34,iStack_38,uStack_3c,
                  uStack_40,uStack_44,uStack_50);
  func_0x0c5fb6b0(param_1,iVar2,param_5);
  return;
}


