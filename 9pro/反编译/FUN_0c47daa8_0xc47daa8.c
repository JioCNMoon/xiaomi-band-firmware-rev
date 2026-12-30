// FUN_0c47daa8 @ 0xc47daa8  (thumb)

void FUN_0c47daa8(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  undefined4 uStack_58;
  undefined1 auStack_54 [64];
  
  iVar1 = FUN_0c187d20();
  uStack_58 = 0;
  func_0x0c4349c0(auStack_54,0,0x3c);
  FUN_0c068350(&uStack_58,0x3f,0x2c79cb90,0x2c67cac2,param_2);
  uVar3 = char_bar_style_set(iVar1,&uStack_58,7,0x1b4);
  if ((int)uVar3 < 0) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c6726bf,0x2c6710f8,&uStack_58,*puVar2);
  }
  else if (param_3 != 0) {
    FUN_0c301460(*(undefined4 *)(iVar1 + 4),(int)((ulonglong)uVar3 >> 0x20),0,0);
  }
  return;
}


