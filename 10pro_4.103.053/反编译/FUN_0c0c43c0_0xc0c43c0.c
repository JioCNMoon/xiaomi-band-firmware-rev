// FUN_0c0c43c0 @ 0xc0c43c0  (thumb)

void FUN_0c0c43c0(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  
  if (param_1 == 0) {
    iVar1 = param_2;
    if (param_2 != 0) {
      iVar1 = 1;
    }
    uRam200b8ef2 = (undefined1)iVar1;
    FUN_0c0c3f40();
    if ((param_2 != 0) && (param_2 = param_4, param_4 != 0)) {
      param_2 = 1;
    }
    bRam200b8ef0 = (byte)param_2 & 1;
    if (param_2 == 0) {
      uVar2 = *(uint *)(iRam200a3850 + 0x204) & 0xffdfffff;
    }
    else {
      uVar2 = *(uint *)(iRam200a3850 + 0x204) | 0x200000;
    }
    *(uint *)(iRam200a3850 + 0x204) = uVar2;
    return;
  }
  return;
}


