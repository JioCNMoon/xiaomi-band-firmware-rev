// _get_pbdid @ 0xc5a1011  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _get_pbdid(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 auStack_1c [2];
  
  auStack_1c[0] = 0;
  uVar1 = func_0x0c287824(_DAT_0c5a10a8,0,auStack_1c,1,0);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  func_0x0c54f0a8(param_1,_DAT_0c5a10ac,0,0,1);
  func_0x0c54f0a8(param_1,_DAT_0c5a10b0,0,0,0);
  uVar1 = func_0x0c54c948(_DAT_0c5a10b4,0);
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  uVar1 = func_0x0c54c948(_DAT_0c5a10b8,0);
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  iVar2 = func_0x0c54f370(param_1,uVar1,_DAT_0c5a10bc,0,0,0,1,0);
  *(int *)(param_1 + 0x14) = iVar2;
  if (iVar2 == 0) {
    func_0x0ca4ef40(4,0,_DAT_0c5a10c8,_DAT_0c5a10c0);
    func_0x0c5a0cc0(param_1);
  }
  func_0x0ca4ef40(6,0,_DAT_0c5a10c4,_DAT_0c5a10c0,*(undefined4 *)(param_1 + 0x18));
  return;
}


