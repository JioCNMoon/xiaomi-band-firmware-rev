// FUN_0cb25888 @ 0xcb25888  (thumb)

undefined4 FUN_0cb25888(int param_1,uint param_2,undefined4 param_3,uint param_4,uint *param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_48;
  uint uStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  uint uStack_34;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if ((param_1 == 0) || ((int)param_2 < 1)) {
    uVar2 = 0xffffffff;
  }
  else {
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    iStack_48 = param_1;
    uStack_44 = param_2;
    uStack_3c = param_3;
    uStack_38 = param_4;
    iVar1 = FUN_0c28d238(&iStack_48,0x1f,0x2ce1b7ad,0x38);
    if (iVar1 == 0) {
      do {
        if (((param_4 <= uStack_34) || (param_2 <= uStack_40)) ||
           (iVar1 = FUN_0c28d420(&iStack_48,0), iVar1 == 1)) {
          iVar1 = FUN_0c28eba4(&iStack_48);
          if (iVar1 != 0) {
            return 0xfffffffc;
          }
          *param_5 = uStack_34;
          return 0;
        }
      } while (iVar1 == 0);
      uVar2 = 0xfffffffd;
    }
    else {
      uVar2 = 0xfffffffe;
    }
  }
  return uVar2;
}


