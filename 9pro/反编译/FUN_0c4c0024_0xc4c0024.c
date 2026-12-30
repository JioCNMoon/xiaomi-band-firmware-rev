// FUN_0c4c0024 @ 0xc4c0024  (thumb)

bool FUN_0c4c0024(uint param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  
  if (param_2 != (undefined4 *)0x0) {
    uVar1 = FUN_0c4bfa68(param_1,1,0,param_4,param_4);
    *param_2 = uVar1;
  }
  uVar2 = param_1 & 0x1f;
  if ((int)param_1 < 1) {
    uVar2 = -(-param_1 & 0x1f);
  }
  if ((int)param_1 < 0) {
    param_1 = param_1 + 0x1f;
  }
  return (1 << (uVar2 & 0xff) & *(uint *)(((int)param_1 >> 5) * 4 + 0x200eddb4)) != 0;
}


