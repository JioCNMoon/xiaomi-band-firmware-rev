// FUN_0ca37490 @ 0xca37490  (thumb)

int FUN_0ca37490(int param_1,int param_2,undefined1 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined1 uVar2;
  int aiStack_78 [8];
  undefined4 uStack_58;
  
  if (iRam200ee68c << 0x11 < 0) {
    FUN_0ca4ef40(6,0,0x2ccfb610,param_2);
  }
  iVar1 = (**(code **)(param_1 + 0x98))(param_1,param_2);
  if (iVar1 == 0) {
    if (iRam200ee68c << 0x11 < 0) {
      FUN_0ca4ef40(6,0,0x2ccfb63c);
    }
    *param_3 = 9;
    *param_4 = 0;
  }
  else {
    FUN_0ca37290(param_1,param_2 * *(int *)(param_1 + 0xc),0,aiStack_78);
    if (aiStack_78[0] == 0) {
      uVar2 = 3;
      uStack_58 = 0;
    }
    else {
      uVar2 = 2;
    }
    *param_4 = uStack_58;
    *param_3 = uVar2;
  }
  if (-1 < iRam200ee68c << 0x11) {
    return iVar1;
  }
  FUN_0ca4ef40(6,0,0x2ccfb654,*param_4,*param_3);
  return iVar1;
}


