// media_main_on_create @ 0xc945f58  (FUN_0c3a2658)

undefined4 * media_main_on_create(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  puVar1 = (undefined4 *)func_0x0c689664(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0x2cdb61d0;
    uVar2 = *(undefined4 *)(param_1 + 8);
    uVar3 = *(undefined4 *)(param_1 + 0xc);
    uVar4 = *(undefined4 *)(param_1 + 0x10);
    puVar1[1] = *(undefined4 *)(param_1 + 4);
    puVar1[2] = uVar2;
    puVar1[3] = uVar3;
    puVar1[4] = uVar4;
  }
  return puVar1;
}


