// FUN_0c6cfab4 @ 0xc6cfab4  (thumb)

void FUN_0c6cfab4(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7)

{
  uint uVar1;
  int iVar2;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_7c;
  float fStack_68;
  undefined4 uStack_64;
  float fStack_60;
  undefined4 uStack_5c;
  
  func_0x0c595d30(&uStack_90);
  uVar1 = param_3 + param_2;
  iVar2 = (uVar1 ^ (int)uVar1 >> 0x1f) - ((int)uVar1 >> 0x1f);
  uStack_7c = param_7;
  iVar2 = iVar2 - param_4 * (iVar2 / param_4);
  if (iVar2 != 0) {
    if (iVar2 < param_4 >> 1) {
      if ((int)uVar1 < 0) {
        uVar1 = uVar1 + iVar2;
      }
    }
    else if ((int)uVar1 < 0) {
      uVar1 = uVar1 - (param_4 - iVar2);
    }
  }
  fStack_68 = (float)(longlong)param_3;
  fStack_60 = (float)(longlong)(int)uVar1;
  uStack_8c = param_6;
  uStack_5c = 0xfa;
  uStack_64 = 0xcf000000;
  uStack_90 = param_1;
  func_0x0c597680(&uStack_90);
  return;
}


