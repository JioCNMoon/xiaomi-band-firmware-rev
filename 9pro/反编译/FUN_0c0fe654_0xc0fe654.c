// FUN_0c0fe654 @ 0xc0fe654  (thumb)

int FUN_0c0fe654(undefined4 param_1,undefined4 param_2,int param_3,uint param_4,uint param_5,
                uint param_6)

{
  uint uVar1;
  bool bVar2;
  
  uVar1 = param_6 + (0xfffffffe < param_5);
  bVar2 = 1 < param_5 + 1;
  if (uVar1 == 0 && bVar2 <= uVar1) {
    if (param_5 == 0 && param_6 == 0) {
      FUN_0c0fa220(param_1,0x2c64b259,0,uVar1 - !bVar2);
    }
    param_3 = -param_3;
  }
  else {
    uVar1 = param_6;
    param_3 = FUN_0c486984(param_3,param_4,param_5,param_6,param_4);
    if (((int)(param_6 ^ param_4) < 0) && (uVar1 != 0 || param_5 != 0)) {
      param_3 = param_3 + -1;
    }
  }
  return param_3;
}


