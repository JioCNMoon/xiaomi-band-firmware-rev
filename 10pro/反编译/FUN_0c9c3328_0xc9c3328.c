// FUN_0c9c3328 @ 0xc9c3328  (thumb)

void FUN_0c9c3328(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb98f78,0x2cb8991c,0x2cdbd0a0,param_4);
    return;
  }
  puVar1 = *(undefined4 **)(param_1 + 8);
  if ((*(int *)(param_1 + 0xc) != 0) && (puVar1 != (undefined4 *)0x0)) {
    uRam2013ffb0 = *puVar1;
    uRam2013ffb4 = puVar1[1];
    FUN_0c9c3260(*(int *)(param_1 + 0xc),uRam2013ffb4,0x2013ffb8);
    return;
  }
  FUN_0c130d20(3,0x2ccb18bc,0x2cb8991c,0x2cdbd0a0,param_4);
  return;
}


