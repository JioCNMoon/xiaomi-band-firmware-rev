// FUN_0c2587ce @ 0xc2587ce  (thumb)

void FUN_0c2587ce(undefined4 *param_1,undefined1 *param_2)

{
  int iVar1;
  undefined8 uStack_48;
  undefined1 auStack_3c [44];
  
  uStack_48 = num_connects(0);
  *param_1 = (int)uStack_48;
  func_0x0c4349c0(auStack_3c,0,0x2c);
  FUN_0c0712d4(&uStack_48,auStack_3c);
  iVar1 = FUN_0c06e73c(auStack_3c);
  *param_2 = (char)((iVar1 - (int)uStack_48) / 900);
  *(undefined4 *)(param_2 + 4) = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  return;
}


