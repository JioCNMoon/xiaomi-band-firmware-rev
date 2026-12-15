// FUN_0ca49ae0 @ 0xca49ae0  (thumb)

uint FUN_0ca49ae0(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  
  if (param_1 == (uint *)0x0) {
    FUN_0ca3dfe4(0x2ccfd380,0x2f,0,param_4,param_4);
  }
  else {
    uVar2 = *param_1;
    if ((int)param_1[1] < (int)(uint)(uVar2 < param_1[5])) {
      bVar1 = *(byte *)(param_1[4] + uVar2);
      *param_1 = uVar2 + 1;
      param_1[1] = param_1[1] + (uint)(0xfffffffe < uVar2);
      return (uint)bVar1;
    }
  }
  return 0xffffffea;
}


