// FUN_0c6fa150 @ 0xc6fa150  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c6f9e54) */

undefined4 FUN_0c6fa150(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 auStack_48 [40];
  
  FUN_0c6fa094();
  iVar1 = FUN_0c6f9e94(0x14);
  if (iVar1 == 0) {
    uVar2 = 0xfffffffe;
  }
  else {
    func_0x0c4c8db0(iVar1,0x20138f64,0x10);
    uVar3 = 1;
    param_2 = param_2 + param_3;
    for (; 0 < param_3; param_3 = param_3 + -0x20) {
      *(uint *)(iVar1 + 0x10) =
           uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18
      ;
      FUN_0c6fad48(iVar1,0x14,auStack_48);
      func_0x0c4c8db0(param_2 - param_3,auStack_48);
      uVar3 = uVar3 + 1;
    }
    FUN_0c6f9ea0(iVar1);
    uVar2 = 0;
  }
  return uVar2;
}


