// skip_suffix @ 0xc1eb111  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void skip_suffix(undefined4 param_1,undefined2 param_2)

{
  int iVar1;
  uint uVar2;
  uint uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = _DAT_0c1eb180;
  *(undefined2 *)(_DAT_0c1eb180 + 6) = param_2;
  uVar2 = func_0x0c1dd2d4(param_1,0,2);
  if (uVar2 == 0xffff) {
    func_0x0ca4ef40(3,0,_DAT_0c1eb190,_DAT_0c1eb18c,_DAT_0c1eb188,_DAT_0c1eb184);
    return;
  }
  uStack_1c = *(undefined4 *)(iVar1 + 4);
  uStack_20 = uVar2 & 0xffff | (uint)*(ushort *)(iVar1 + 2) << 0x10;
  func_0x0c1e3d24(uVar2,0,&uStack_20,8);
  return;
}


