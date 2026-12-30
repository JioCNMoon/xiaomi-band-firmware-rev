// FUN_0c9d7494 @ 0xc9d7494  (thumb)

void FUN_0c9d7494(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 2) {
    for (iVar1 = func_0x0ca00c98(0x200eb8f4); iVar1 != 0; iVar1 = func_0x0ca00fb8(0x200eb8f4,iVar1))
    {
      while ((int)((uint)*(byte *)(iVar1 + 0xb0) << 0x1c) < 0) {
        FUN_0c9d7394(iVar1,*(undefined4 *)(iVar1 + 0x1c));
        *(byte *)(iVar1 + 0xb0) = *(byte *)(iVar1 + 0xb0) & 0xf7;
        iVar1 = func_0x0ca00fb8(0x200eb8f4,iVar1);
        if (iVar1 == 0) goto LAB_0c9d74e8;
      }
    }
LAB_0c9d74e8:
    for (iVar1 = func_0x0ca00c98(0x200eb8dc); iVar1 != 0; iVar1 = func_0x0ca00fb8(0x200eb8dc,iVar1))
    {
      while ((int)((uint)*(byte *)(iVar1 + 0xb0) << 0x1c) < 0) {
        FUN_0c9d7394(iVar1,*(undefined4 *)(iVar1 + 0x1c));
        *(byte *)(iVar1 + 0xb0) = *(byte *)(iVar1 + 0xb0) & 0xf7;
        iVar1 = func_0x0ca00fb8(0x200eb8dc,iVar1);
        if (iVar1 == 0) goto LAB_0c9d751e;
      }
    }
LAB_0c9d751e:
    if (iRam20140128 != 0) {
      func_0x0ca00540(iRam20140128,1);
      return;
    }
  }
  else if ((param_2 == 1) && (iRam20140128 != 0)) {
    func_0x0ca000c0();
    return;
  }
  return;
}


