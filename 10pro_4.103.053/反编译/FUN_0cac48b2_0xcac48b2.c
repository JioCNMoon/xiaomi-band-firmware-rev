// FUN_0cac48b2 @ 0xcac48b2  (thumb)

uint FUN_0cac48b2(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  uVar2 = param_2 - 1 & (int)param_1 >> (param_3 & 0xff);
  uVar1 = param_1 & (param_4 << (param_3 & 0xff)) - 1;
  iVar4 = (param_2 >> (param_4 & 0xff)) - 1;
  uVar3 = (param_1 & 0x8000) << 0x10;
  if (uVar2 == 0) {
    if (uVar1 != 0) {
      uVar3 = uVar3 | (int)(float)(longlong)(int)uVar1 + ((param_3 - 1) + iVar4) * -0x800000;
    }
  }
  else {
    uVar3 = uVar1 << (0x17 - param_3 & 0xff) | uVar3 | ((uVar2 - iVar4) + 0x7f) * 0x800000;
  }
  return uVar3;
}


