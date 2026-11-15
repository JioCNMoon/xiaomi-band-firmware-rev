//  @ 0xc4cfb64  (thumb)

int FUN_0c4cfb64(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined2 in_r12;
  undefined2 uStack_5e;
  int iStack_5c;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [64];
  
  uStack_5e = in_r12;
  iStack_5c = func_0x0c0e948c(0x2c7b13a8,auStack_48,&uStack_5e);
  if (iStack_5c == 0) {
    func_0x0c0e8d54(&iStack_5c);
    func_0x0c0e8d90(iStack_5c,auStack_48,uStack_5e);
    func_0x0c0e8d9a(iStack_5c,auStack_58);
    uVar1 = FUN_0c4ca1c8(0x2c7b351c);
    if (uVar1 < 5) {
      uVar1 = FUN_0c4ca1c8(0x2c7b351c);
    }
    else {
      func_0x0c0ebcfc(0x2c7b35a0,auStack_58,0x10);
      uVar1 = FUN_0c4ca1c8(0x2c7b351c);
    }
    if (4 < uVar1) {
      func_0x0c0ebcfc(0x2c7b35ac,param_1,0x10);
    }
    iVar2 = func_0x0c06674e(auStack_58,param_1,0x10);
    if (iVar2 != 0) {
      iVar2 = 1;
    }
    return iVar2;
  }
  return 0;
}


