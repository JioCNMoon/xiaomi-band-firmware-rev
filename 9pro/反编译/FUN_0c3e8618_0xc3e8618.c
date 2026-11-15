//  @ 0xc3e8618  (thumb)

undefined4 FUN_0c3e8618(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c3e7720(param_1,1);
  uVar2 = FUN_0c3e82b4(param_1,2);
  uVar3 = FUN_0c3e82b4(param_1,3);
  if (-1 < (int)((uint)*(byte *)(iVar1 + 0x50) << 0x1c)) {
    func_0x0c1bb38a(iVar1);
    func_0x0c1d8a44(*(undefined4 *)(iVar1 + 0x24),uVar2,uVar3);
    func_0x0c1e390c(iVar1);
  }
  return 0;
}


