//  @ 0xc3d5384  (thumb)

void FUN_0c3d5384(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1 + 0x3c;
  func_0x0c3d24a4(iVar2);
  iVar1 = func_0x0c3dbf78(*(undefined4 *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x50),
                          *(undefined4 *)(param_1 + 0x54),param_2,iVar2);
  if (iVar1 < 0) {
    func_0x0c06b0e8(3,0x2c752232,0x2c69dc67,0x2c753cd7);
  }
  func_0x0c1e17d8(param_1,iVar2);
  return;
}


