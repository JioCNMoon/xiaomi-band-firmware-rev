// FUN_0c4c3614 @ 0xc4c3614  (thumb)

uint FUN_0c4c3614(undefined4 param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 auStack_118 [256];
  
  uVar1 = FUN_0c4c3394(0x2cbb2a84);
  if (param_2 < uVar1) {
    FUN_0c130d20(3,0x2cbb2a4c,0x2cb7aa24,0x2cd274fc,uVar1,param_2);
    return 0;
  }
  uVar1 = FUN_0c4c3394(0x2cbb2a84);
  if ((-1 < (int)uVar1) && (uVar1 <= param_2)) {
    func_0x0c4c8980(auStack_118,0,0x100);
    FUN_0c12a8bc(auStack_118,0x100,0x2cb4c494,0x2cbb2984,0x2cbb2a84);
    iVar2 = FUN_0c110a98(auStack_118,0x401);
    if (iVar2 < 0) {
      puVar3 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cbb29ac,0x2cb7aa24,0x2cd27530,auStack_118,*puVar3);
    }
    else {
      uVar1 = FUN_0c11129c(iVar2,param_1,param_2);
      FUN_0c0f9e48(iVar2);
      if (uVar1 == param_2) {
        return uVar1;
      }
      FUN_0c130d20(3,0x2cbb2a24,0x2cb7aa24,0x2cd27530,uVar1);
    }
  }
  return 0;
}


