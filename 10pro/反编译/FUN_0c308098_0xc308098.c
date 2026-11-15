// FUN_0c308098 @ 0xc308098  (FUN_0c3a2658)

void FUN_0c308098(undefined4 param_1,int param_2,undefined4 param_3,uint param_4,uint param_5,
               undefined4 param_6)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar2 = (param_4 << 0xc) >> 0x1c;
  if (param_2 - 1U < 3) {
    uVar3 = *(undefined4 *)((param_2 - 1U) * 4 + 0x2cd00658);
  }
  else {
    uVar3 = 0x2cc80cbc;
  }
  if (uVar2 < 10) {
    uVar4 = *(undefined4 *)(uVar2 * 4 + 0x2cd00664);
  }
  else {
    uVar4 = 0x2cc80cbc;
  }
  if ((param_5 & 3) == 1) {
    uVar1 = 0x2cb45790;
  }
  else {
    uVar1 = 0x2ccbbbdc;
    if ((param_5 & 3) != 2) {
      uVar1 = 0x2cc80cbc;
    }
  }
  func_0x0c130d20(param_6,0x2cb5ac80,param_1,uVar3,param_3,uVar4,param_4 & 0xffff,
                  (param_5 << 0x19) >> 0x1b,uVar1);
  return;
}


