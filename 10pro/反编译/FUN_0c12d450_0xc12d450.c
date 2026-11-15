// FUN_0c12d450 @ 0xc12d450  (FUN_0c3a2658)

uint FUN_0c12d450(uint *param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_1 == (uint *)0x0) {
    func_0x0c124180(0x2cb2a1a0,0x47,0,0,param_4);
  }
  else {
    uVar3 = *param_1;
    uVar1 = param_1[5];
    uVar4 = param_1[1];
    if ((int)uVar4 < (int)(uint)(uVar3 < uVar1)) {
      uVar2 = uVar1 - uVar3;
      if ((int)-(-uVar4 - (uint)(uVar1 < uVar3)) < (int)(uint)(param_3 < uVar1 - uVar3)) {
        uVar2 = param_3;
      }
      *param_1 = uVar2 + uVar3;
      param_1[1] = uVar4 + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar2,uVar3);
      func_0x0c4c8db0(param_2,param_1[4],uVar2);
      return uVar2;
    }
  }
  return 0xffffffea;
}


