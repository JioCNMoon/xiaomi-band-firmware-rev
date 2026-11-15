// mifind_gatt_disconnect @ 0xc3140b4  (FUN_0c3a2658)

int mifind_gatt_disconnect(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int aiStack_a0 [2];
  undefined4 uStack_98;
  
  if (param_1 == 0) {
    aiStack_a0[0] = -0x16;
  }
  else {
    func_0x0c4c8980(aiStack_a0,0,0x90);
    uVar2 = *(undefined4 *)(param_1 + 0x164);
    uStack_98 = 5;
    iVar1 = func_0x0c313b54(uVar2,aiStack_a0);
    if (iVar1 < 0) {
      func_0x0c130d20(3,0x2cb5bb98,0x2cd00bfc,0x187,uVar2);
      return iVar1;
    }
  }
  return aiStack_a0[0];
}


