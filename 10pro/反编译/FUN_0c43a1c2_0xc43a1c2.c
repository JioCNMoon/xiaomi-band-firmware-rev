// FUN_0c43a1c2 @ 0xc43a1c2  (thumb)

void FUN_0c43a1c2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puRam2010f9a4 = (undefined4 *)func_0x0c4c7a40(0x38);
  if (puRam2010f9a4 != (undefined4 *)0x0) {
    FUN_0c130d20(6,0x2cb94ad4,0x2cb94ac8,0x2cd1e5dc,param_4);
    func_0x0c4c9520(puRam2010f9a4,0,0x38);
    func_0x0c4c91b0(param_2,0x10);
    puVar1 = puRam2010f9a4;
    *puRam2010f9a4 = param_2;
    puVar1[9] = param_1;
    FUN_0c130d20(4,0x2cb94b00,0x2cb94ac8,0x2cd1e5dc);
    return;
  }
  FUN_0c130d20(3,0x2cb94ab8,0x2cb94aac,0x2cd1e5dc,param_4);
  return;
}


