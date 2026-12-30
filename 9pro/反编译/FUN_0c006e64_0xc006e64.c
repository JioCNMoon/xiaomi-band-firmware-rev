// FUN_0c006e64 @ 0xc006e64  (thumb)

int FUN_0c006e64(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = LD2OS_writeFile();
  iVar2 = FUN_0c0067c8(1,param_1);
  if ((iVar2 == 0) && (bRam200829f0 == param_1)) {
    uVar3 = func_0x0c00b764(uRam20082d15);
    if (uVar3 < 4) {
      FUN_0c006660(1,uVar3);
      bRam200829f0 = (byte)uVar3;
    }
    else {
      bRam200829f0 = 0;
    }
  }
  BreamHelper_EnableBlindGalSearch(uVar1);
  return iVar2;
}


