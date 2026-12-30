// FUN_0c003c24 @ 0xc003c24  (thumb)

void FUN_0c003c24(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  
  if (param_1 == 0) {
    iVar1 = param_2;
    if (param_2 != 0) {
      iVar1 = 1;
    }
    uRam200819c6 = (undefined1)iVar1;
    ftl_mtd_erase();
    if ((param_2 != 0) && (param_2 = param_4, param_4 != 0)) {
      param_2 = 1;
    }
    bRam200819ca = (byte)param_2 & 1;
    if (param_2 == 0) {
      uVar2 = *(uint *)(iRam2007fa20 + 0x204) & 0xffdfffff;
    }
    else {
      uVar2 = *(uint *)(iRam2007fa20 + 0x204) | 0x200000;
    }
    *(uint *)(iRam2007fa20 + 0x204) = uVar2;
    return;
  }
  return;
}


