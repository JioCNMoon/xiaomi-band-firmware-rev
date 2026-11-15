// FUN_0c025f28 @ 0xc025f28  (FUN_0c3a2658)

int FUN_0c025f28(uint param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_44 [44];
  uint uStack_18;
  
  if (param_1 < 4) {
    uStack_18 = (uint)bRam200b0660;
    if (uStack_18 < 4) {
      if (param_1 < 4) {
        uVar1 = func_0x0c028ce8();
        if (bRam200b0660 < 4) {
          if (param_1 == bRam200b0660) {
            iVar3 = 0;
          }
          else {
            func_0x0c025a5c();
            bRam200b0660 = 4;
            uVar2 = param_1 - 1 & 0xff;
            if (uVar2 < 3) {
              uRam200b0661 = (undefined1)(param_1 - 1);
              iVar3 = func_0x0c029444(uVar2,0x200b0664);
              if (iVar3 == 0) {
                bRam200b0660 = (byte)param_1;
              }
            }
            else {
              iVar3 = -1;
            }
          }
        }
        else {
          iVar3 = 1;
        }
        func_0x0c028cf6(uVar1);
      }
      else {
        iVar3 = 1;
      }
      return iVar3;
    }
    uVar2 = param_1 - 1 & 0xff;
    if (uVar2 < 3) {
      uRam200b0661 = (undefined1)(param_1 - 1);
      iVar3 = func_0x0c029444(uVar2,0x200b0664);
      if (iVar3 == 0) {
        uRam200b25d4 = 0;
        uRam200b25c8 = 4;
        uRam200b25c0 = 0xffffffff;
        uRam200b25c4 = 0xffffffff;
        bRam200b0660 = (byte)param_1;
        func_0x0c025ee0();
        func_0x0c025ee0();
        uVar1 = func_0x0c002924(0x28de8024);
        func_0x0c025e10(0x28de8024,uVar1);
        func_0x0c025ee0();
        uVar1 = func_0x0c029184();
        uVar1 = func_0x0c025c78(auStack_44,0x32,0x2009e6f6,uVar1);
        func_0x0c025e10(auStack_44,uVar1);
      }
    }
    else {
      iVar3 = -1;
    }
  }
  else {
    iVar3 = 1;
  }
  return iVar3;
}


