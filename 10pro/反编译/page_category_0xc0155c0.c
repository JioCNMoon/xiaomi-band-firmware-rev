// page_category @ 0xc0155c0  (FUN_0c3a2658)

undefined4 * page_category(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)(*pcRam200e0dac)(8);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = func_0x0c0159f0(0x200a3ae0,0x200a37e0,0x200a3780,0x200a3720,8,param_2,param_3);
    *puVar1 = uVar2;
    uVar2 = func_0x0c0159f0(0x200a3420,0x200a3120,0x200a30c0,0x200a3060,8);
    puVar1[1] = uVar2;
  }
  return puVar1;
}


