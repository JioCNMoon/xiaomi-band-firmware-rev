// FUN_0c6cf9ec @ 0xc6cf9ec  (thumb)

void FUN_0c6cf9ec(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_70;
  float fStack_68;
  undefined4 uStack_64;
  float fStack_60;
  undefined4 uStack_5c;
  
  if (param_1 != 0) {
    func_0x0c595d30(&iStack_90);
    uStack_7c = param_9;
    uStack_80 = param_8;
    iStack_90 = param_1;
    iVar1 = func_0x0c5964c8(0);
    uStack_5c = func_0x0c596418(iVar1 >> 1,200,400);
    uVar3 = param_3 + param_2;
    uVar2 = -param_5;
    if (((int)uVar2 < (int)uVar3) ||
       (uVar2 = -param_6, -uVar3 != param_6 && (int)uVar3 <= (int)uVar2)) {
      if (param_2 == 0) {
        uVar3 = uVar2;
      }
    }
    else {
      iVar1 = (uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f);
      iVar1 = iVar1 - param_4 * (iVar1 / param_4);
      if (iVar1 != 0) {
        if (iVar1 < param_4 >> 1) {
          if ((int)uVar3 < 0) {
            uVar3 = uVar3 + iVar1;
          }
        }
        else if ((int)uVar3 < 0) {
          uVar3 = uVar3 - (param_4 - iVar1);
        }
      }
    }
    fStack_68 = (float)(longlong)param_3;
    fStack_60 = (float)(longlong)(int)uVar3;
    uStack_8c = param_7;
    uStack_70 = 0x1c05e5c1;
    uStack_64 = 0xcf000000;
    func_0x0c597680(&iStack_90);
    return;
  }
  return;
}


