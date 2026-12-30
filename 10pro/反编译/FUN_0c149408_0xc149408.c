// FUN_0c149408 @ 0xc149408  (thumb)

undefined4 FUN_0c149408(uint param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  if (param_1 - 1 < 4) {
    iVar1 = iRam200b24d4;
    if ((param_1 - 3 < 2) && (param_3 != 0)) {
      iVar1 = FUN_0c145910();
    }
    if (iVar1 == 0) {
      uVar3 = 3;
    }
    else {
      if (param_2 != 0) {
        if ((param_1 & 0xfffffffd) == 1) {
          FUN_0c130ab8(iVar1 + 0xc4,param_2,0x20);
          *(undefined1 *)(iVar1 + 0xe3) = 0;
        }
        else {
          FUN_0c130ab8(param_2,iVar1 + 0xc4,0x20);
          *(undefined1 *)(param_2 + 0x1e) = 0;
        }
        return 0;
      }
      uVar3 = 0xe;
    }
  }
  else {
    uVar3 = 0x16;
  }
  puVar2 = (undefined4 *)FUN_0c1245bc();
  *puVar2 = uVar3;
  return 0xffffffff;
}


