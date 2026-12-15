// FUN_0cb3b5a4 @ 0xcb3b5a4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cb3b2a8) */

undefined4 FUN_0cb3b5a4(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 auStack_48 [40];
  
  FUN_0cb3b4e8();
  iVar1 = FUN_0cb3b2e8(0x14);
  if (iVar1 == 0) {
    uVar2 = 0xfffffffe;
  }
  else {
    func_0x0cbbb388(iVar1,0x2014c2b8,0x10);
    uVar3 = 1;
    param_2 = param_2 + param_3;
    for (; 0 < param_3; param_3 = param_3 + -0x20) {
      *(uint *)(iVar1 + 0x10) =
           uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18
      ;
      FUN_0cb3c19c(iVar1,0x14,auStack_48);
      func_0x0cbbb388(param_2 - param_3,auStack_48);
      uVar3 = uVar3 + 1;
    }
    FUN_0cb3b2f4(iVar1);
    uVar2 = 0;
  }
  return uVar2;
}


