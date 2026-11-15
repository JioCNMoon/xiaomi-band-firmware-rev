// resource_cache_create @ 0xc399054  (thumb)

undefined4
resource_cache_create(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  func_0x0c382d5a();
  if (*(int *)(param_1 + 0x14) != 0) {
    func_0x0c1c2784();
    iVar1 = *(int *)(param_1 + 0x264);
    *(undefined4 *)(param_1 + 0x14) = 0;
    if (iVar1 != 0) {
      func_0x0c0761d8(iVar1 + 0x24);
      func_0x0c0761d8(iVar1);
      func_0x0c4908d4(iVar1,0x30);
      *(undefined4 *)(param_1 + 0x264) = 0;
    }
  }
  if (*(int *)(param_1 + 0x2a4) != 0) {
    FUN_0c398e48(1,0x2c709a2a,0x2c744b1f,*(int *)(param_1 + 0x2a4),param_4);
    func_0x0c0908f0(*(undefined4 *)(param_1 + 0x2a4));
    *(undefined4 *)(param_1 + 0x2a4) = 0;
  }
  return 0;
}


