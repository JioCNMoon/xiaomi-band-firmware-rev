// FUN_0c473c24 @ 0xc473c24  (thumb)

void FUN_0c473c24(uint *param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  bool bVar4;
  
  if ((int)((uint)(byte)*param_1 << 0x1f) < 0) {
    uVar1 = (*param_1 & 0xfffffffe) - 1;
    if (uVar1 < param_3) {
      uVar2 = param_1[1];
LAB_0c473c6a:
      FUN_0c078440(param_1,uVar1,param_3 - uVar1,uVar2,0,uVar2,param_3,param_2);
      return;
    }
    puVar3 = (uint *)param_1[2];
  }
  else {
    if (1 < param_3) {
      uVar1 = 1;
      uVar2 = (uint)(byte)((byte)*param_1 >> 1);
      goto LAB_0c473c6a;
    }
    puVar3 = param_1 + 1;
  }
  if (param_3 != 0) {
    func_0x0c434b28(puVar3,param_2,param_3 << 2);
  }
  puVar3[param_3] = 0;
  bVar4 = -1 < (int)((uint)(byte)*param_1 << 0x1f);
  if (bVar4) {
    param_3 = param_3 << 1;
  }
  if (bVar4) {
    *(byte *)param_1 = (byte)param_3;
  }
  else {
    param_1[1] = param_3;
  }
  return;
}


