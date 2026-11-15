// FUN_0c025a7a @ 0xc025a7a  (FUN_0c3a2658)

int FUN_0c025a7a(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    iVar3 = 1;
  }
  else {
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
          iVar3 = func_0x0c029444(uVar2,0x200b0664,param_3,0x200b0661,param_4);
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
  return iVar3;
}


