// FUN_0c1eb95c @ 0xc1eb95c  (thumb)

void FUN_0c1eb95c(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int aiStack_88 [4];
  undefined1 auStack_78 [8];
  undefined4 uStack_70;
  int iStack_68;
  undefined4 uStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  undefined1 uStack_44;
  
  if (param_3 == 0x10) {
    aiStack_88[0] = 0;
    aiStack_88[1] = 0;
    aiStack_88[2] = 0;
    aiStack_88[3] = 0;
    iVar1 = 1;
    FUN_0ca61a5c(1,aiStack_88);
  }
  else {
    if ((1 < param_3 - 0x14U) && (param_3 != 0x11)) {
      FUN_0ca4ef40(3,0,0x2cbd10bc,0x2cbcb8a4,0x2cbd1080,0x2cd7ad08,param_3);
      return;
    }
    aiStack_88[0] = 0;
    aiStack_88[1] = 0;
    aiStack_88[2] = 0;
    aiStack_88[3] = 0;
    FUN_0ca61a5c(1,aiStack_88);
    iVar1 = 2 - (uint)(param_3 == 0x15);
  }
  func_0x0c596e18(auStack_78,0,0x58);
  iStack_60 = aiStack_88[0] - param_1;
  iStack_58 = 2 - param_4;
  uStack_44 = 2;
  auStack_78[0] = 3;
  uStack_70 = 0x32;
  iStack_68 = param_1;
  uStack_64 = param_2;
  iStack_5c = iVar1;
  FUN_0c1defb8(auStack_78,0x58);
  FUN_0ca4ef40(6,0,0x2cbd10dc,0x2cbcb8a4,0x2cbd1080,0x2cd7ad08,param_1,param_3,param_4);
  return;
}


