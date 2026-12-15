// __cdc__ @ 0xc641dc9  (thumb)

void __cdc__(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_2 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + 0x328);
    uVar2 = *(undefined4 *)(param_1 + 0x32c);
    *param_2 = *(undefined4 *)(param_1 + 0x324);
    param_2[1] = uVar1;
    param_2[2] = uVar2;
  }
  return;
}


