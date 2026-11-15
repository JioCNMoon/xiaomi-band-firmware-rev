// on_call_reminder_keyevent @ 0xc95054c  (FUN_0c3a2658)

undefined4 * on_call_reminder_keyevent(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)func_0x0c689664(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0x2cdb66b0;
    uVar2 = *(undefined4 *)(param_1 + 8);
    uVar3 = *(undefined4 *)(param_1 + 0xc);
    puVar1[1] = *(undefined4 *)(param_1 + 4);
    puVar1[2] = uVar2;
    puVar1[3] = uVar3;
  }
  return puVar1;
}


