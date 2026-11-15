// FUN_0c7b1fd6 @ 0xc7b1fd6  (FUN_0c3a2658)

undefined4 * FUN_0c7b1fd6(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 in_r3;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_2c = in_r3;
  uStack_28 = in_r3;
  uStack_24 = in_r3;
  uStack_20 = in_r3;
  uStack_1c = in_r3;
  puVar1 = (undefined4 *)func_0x0c7d2d24();
  iVar2 = func_0x0c2249a4(&uStack_2c);
  if (iVar2 < 1) {
    screen_state_changed_cb(3,0x2cc8cc58,0x2cc8cc48,0x3e,0x2cc8cbcc,0x2cc8cc48);
  }
  iVar2 = func_0x0c4c85b0(&uStack_2c);
  uVar3 = state_changed_cb(iVar2 + 1,0x36);
  func_0x0c4c7f10(uVar3,&uStack_2c);
  iVar2 = func_0x0c4c85b0((int)&uStack_24 + 2);
  uVar4 = state_changed_cb(iVar2 + 1,0x36);
  func_0x0c4c7f10(uVar4,(int)&uStack_24 + 2);
  *puVar1 = uVar3;
  puVar1[1] = uVar4;
  return puVar1;
}


