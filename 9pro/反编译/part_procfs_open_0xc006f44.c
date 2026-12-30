// part_procfs_open @ 0xc006f44  (thumb)

int part_procfs_open(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = LD2OS_writeFile();
  iVar2 = FUN_0c0067c8(2,param_1);
  if ((iVar2 == 0) && (bRam20082a58 == param_1)) {
    uVar3 = func_0x0c00b764(uRam20082d16);
    if (uVar3 < 4) {
      FUN_0c006660(2,uVar3);
      bRam20082a58 = (byte)uVar3;
    }
    else {
      bRam20082a58 = 0;
    }
  }
  BreamHelper_EnableBlindGalSearch(uVar1);
  return iVar2;
}


