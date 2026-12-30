// FUN_0c64be00 @ 0xc64be00  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c64be00(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_78 [8];
  undefined4 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 uStack_44;
  
  if (param_1 == 0x10) {
    uStack_88 = 0;
    uStack_84 = 0;
    uStack_80 = 0;
    uStack_7c = 0;
    iVar1 = 1;
    FUN_0c141fe0(0,&uStack_88);
  }
  else {
    if ((1 < param_1 - 0x14U) && (param_1 != 0x11)) {
      FUN_0c130d20(3,0x2cbf6544,0x2cb9da58,0x2cd4aba8,param_1);
      return;
    }
    uStack_88 = 0;
    uStack_84 = 0;
    uStack_80 = 0;
    uStack_7c = 0;
    FUN_0c141fe0(0,&uStack_88);
    iVar1 = 2 - (uint)(param_1 == 0x15);
  }
  func_0x0c4c8980(auStack_78,0,0x58);
  auStack_78[0] = 3;
  uStack_44 = 3;
  uStack_70 = 0x33;
  uStack_68 = uStack_88;
  uStack_64 = uStack_84;
  iStack_5c = iVar1;
  uStack_58 = param_2;
  uStack_54 = param_3;
  FUN_0c6497a4(auStack_78,0x58);
  FUN_0c130d20(6,_FUN_0c64bec8,0x2cb9da58,0x2cd4aba8,uStack_88,param_1,param_2,param_3);
  return;
}


