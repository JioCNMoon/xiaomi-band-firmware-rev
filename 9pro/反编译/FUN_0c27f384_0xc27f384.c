//  @ 0xc27f384  (thumb)

longlong FUN_0c27f384(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  longlong lVar4;
  uint uStack_20;
  int iStack_1c;
  int iStack_18;
  
  func_0x0c4349c0(&uStack_20,0,0x10);
  iVar1 = func_0x0c03b094(0,&uStack_20);
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)func_0x0c064120();
    uVar3 = func_0x0c068494(*puVar2);
    func_0x0c06b0e8(3,0x2c6bece9,0x2c6becdc,0x2c6c0299,uVar3);
  }
  lVar4 = func_0x0c486a24(iStack_18,iStack_18 >> 0x1f,1000000,0);
  return lVar4 + CONCAT44(iStack_1c * 1000 + (int)((ulonglong)uStack_20 * 1000 >> 0x20),
                          (int)((ulonglong)uStack_20 * 1000));
}


