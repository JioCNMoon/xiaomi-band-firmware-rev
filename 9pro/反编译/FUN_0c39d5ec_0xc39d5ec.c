// FUN_0c39d5ec @ 0xc39d5ec  (thumb)

undefined4 FUN_0c39d5ec(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_38 [16];
  undefined4 *puStack_28;
  
  uVar2 = *(undefined4 *)(param_1 + 0x240);
  iVar1 = *(int *)(param_1 + 4);
  puStack_28 = (undefined4 *)0x0;
  puStack_28 = (undefined4 *)FUN_0c4916d8(0x18);
  *puStack_28 = 0x2c745dfc;
  puStack_28[4] = param_3;
  puStack_28[5] = param_4;
  puStack_28[2] = uVar2;
  FUN_0c3a09c8(iVar1 + 4,auStack_38);
  stay_normal(auStack_38);
  return 0;
}


