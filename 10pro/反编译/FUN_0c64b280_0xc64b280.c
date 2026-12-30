// FUN_0c64b280 @ 0xc64b280  (thumb)

void FUN_0c64b280(int param_1,undefined4 param_2,int param_3,int param_4)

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
    FUN_0c141fe0(0,aiStack_88);
  }
  else {
    if ((1 < param_3 - 0x14U) && (param_3 != 0x11)) {
      FUN_0c130d20(3,0x2cbf6544,0x2cb9da58,0x2cd4ab84,param_3);
      return;
    }
    aiStack_88[0] = 0;
    aiStack_88[1] = 0;
    aiStack_88[2] = 0;
    aiStack_88[3] = 0;
    FUN_0c141fe0(0,aiStack_88);
    iVar1 = 2 - (uint)(param_3 == 0x15);
  }
  func_0x0c4c8980(auStack_78,0,0x58);
  iStack_60 = aiStack_88[0] - param_1;
  iStack_58 = 2 - param_4;
  uStack_44 = 2;
  auStack_78[0] = 3;
  uStack_70 = 0x32;
  iStack_68 = param_1;
  uStack_64 = param_2;
  iStack_5c = iVar1;
  FUN_0c6497a4(auStack_78,0x58);
  FUN_0c130d20(6,0x2cc14324,0x2cb9da58,0x2cd4ab84,param_1,param_3,param_4);
  return;
}


