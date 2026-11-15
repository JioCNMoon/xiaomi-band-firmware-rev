//  @ 0xc223e20  (thumb)

int FUN_0c223e20(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_0c223c18();
  if (uRam200cb40e < uVar1) {
    iVar2 = FUN_0c223d4c(param_1);
    if (iVar2 != 0) {
      iVar2 = iVar2 + 8;
      uRam200cb40e = uRam200cb40e + 1;
    }
  }
  else {
    func_0x0c06b0e8(3,0x2c69d083,0x2c69cf80,0x2c69e43c,(uint)uRam200cb40e);
    iVar2 = 0;
  }
  return iVar2;
}


