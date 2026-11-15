// btn_no_remind_cb @ 0xc8fa0e4  (FUN_0c3a2658)

undefined4 * btn_no_remind_cb(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  puVar1 = (undefined4 *)func_0x0c689664(0x18);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0x2cdb4230;
    uVar2 = *(undefined4 *)(param_1 + 8);
    uVar3 = *(undefined4 *)(param_1 + 0xc);
    uVar4 = *(undefined4 *)(param_1 + 0x10);
    puVar1[1] = *(undefined4 *)(param_1 + 4);
    puVar1[2] = uVar2;
    puVar1[3] = uVar3;
    puVar1[4] = uVar4;
    puVar1[5] = *(undefined4 *)(param_1 + 0x14);
  }
  return puVar1;
}


