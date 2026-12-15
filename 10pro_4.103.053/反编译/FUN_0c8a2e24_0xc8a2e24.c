// FUN_0c8a2e24 @ 0xc8a2e24  (thumb)

void FUN_0c8a2e24(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 auStack_50 [28];
  undefined4 *puStack_34;
  undefined1 uStack_30;
  
  if (param_2 != 0) {
    puVar1 = param_1;
    do {
      FUN_0ca4ef40(6,0,0x2ccc31a0,0x2ccc2e70,0x2cdfb0a0);
      puVar2 = puVar1 + 2;
      FUN_0c8a2104(*puVar1,puVar1[1]);
      puVar1 = puVar2;
    } while (puVar2 != param_1 + param_2 * 2);
  }
  func_0x0c596e18(auStack_50,0,0x28);
  auStack_50[0] = 4;
  uStack_30 = (undefined1)param_2;
  puStack_34 = param_1;
  FUN_0c8f7474(0x22,auStack_50,1);
  return;
}


