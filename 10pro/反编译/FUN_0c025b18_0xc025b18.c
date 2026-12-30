// FUN_0c025b18 @ 0xc025b18  (thumb)

uint FUN_0c025b18(int param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  undefined1 uVar2;
  uint uVar3;
  
  uVar1 = func_0x0c0294a4(param_2,param_3,param_4,param_5);
  uVar2 = (undefined1)param_4;
  if ((int)uVar1 < 0) {
    uVar1 = 0;
  }
  else if (param_3 <= uVar1) {
    uVar1 = param_3;
    if (param_3 == 0) {
      uVar1 = 1;
    }
    uVar1 = uVar1 - 1;
  }
  if (-1 < param_1 << 0x10) {
    if ((param_3 < uVar1 + 1) && (param_3 != 0)) {
      uVar1 = param_3 - 1;
    }
    uVar3 = uVar1 + 1;
    if (uVar3 <= param_3) {
      uVar2 = 10;
    }
    if (uVar3 <= param_3) {
      *(undefined1 *)(param_2 + uVar1) = uVar2;
      uVar1 = uVar3;
    }
  }
  return uVar1;
}


