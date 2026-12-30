// FUN_0c28f8b0 @ 0xc28f8b0  (thumb)

uint FUN_0c28f8b0(uint param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_1;
  if (((param_1 != 0) && (uVar2 = (uint)bRam200c8f38, uVar2 != 0)) &&
     (uVar2 = (uint)bRam200c8eb8, uVar2 != 0)) {
    iVar1 = FUN_0c066608(param_1,0x200c8eb8,0x40);
    uVar2 = (uint)(iVar1 == 0);
  }
  return uVar2;
}


