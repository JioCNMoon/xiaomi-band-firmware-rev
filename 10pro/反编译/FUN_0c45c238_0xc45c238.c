// FUN_0c45c238 @ 0xc45c238  (thumb)

void FUN_0c45c238(undefined4 param_1,undefined1 param_2,int param_3)

{
  int iVar1;
  undefined1 uStack_168;
  undefined1 uStack_167;
  undefined2 uStack_166;
  undefined2 uStack_160;
  undefined1 uStack_158;
  int iStack_154;
  
  func_0x0c4c8980(&uStack_168,0,0x150);
  uStack_160 = 5;
  uStack_168 = 0x12;
  uStack_167 = (undefined1)param_1;
  uStack_166 = 0x14;
  if (param_3 != 0) {
    iStack_154 = param_3;
  }
  uStack_158 = param_2;
  FUN_0c130d20(6,0x2cb9b11c,0x2cb9886c,0x2cd20d00,0x12,param_1);
  iVar1 = FUN_0c9e5204(&uStack_168,0);
  if (-1 < iVar1) {
    return;
  }
  FUN_0c130d20(3,0x2cb9b13c,0x2cb9886c,0x2cd20a1c,iVar1,param_1);
  return;
}


