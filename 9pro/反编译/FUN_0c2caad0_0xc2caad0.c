//  @ 0xc2caad0  (thumb)

undefined4 FUN_0c2caad0(void)

{
  int iVar1;
  int unaff_r4;
  undefined4 uVar2;
  undefined8 uVar3;
  
  iVar1 = func_0x0c083584();
  if (iVar1 == 0) {
LAB_0c2ca9de:
    uVar2 = 0x2c63b1de;
  }
  else {
    func_0x0c47eabc(iVar1,*(undefined4 *)(unaff_r4 + 4));
    uVar3 = func_0x0c083584();
    if ((int)uVar3 == 0) goto LAB_0c2ca9de;
    func_0x0c477c28((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),*(undefined4 *)(unaff_r4 + 0x10),
                    *(undefined4 *)(unaff_r4 + 0x14));
    iVar1 = func_0x0c083584();
    if (iVar1 == 0) goto LAB_0c2ca9de;
    uVar3 = func_0x0c485fe4(*(undefined1 *)(unaff_r4 + 0x20));
    uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
    func_0x0c477c28(iVar1,uVar2,(int)uVar3,uVar2);
    iVar1 = func_0x0c083584();
    if (iVar1 == 0) goto LAB_0c2ca9de;
    uVar3 = func_0x0c486004(*(undefined4 *)(unaff_r4 + 0x24));
    uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
    func_0x0c477c28(iVar1,uVar2,(int)uVar3,uVar2);
    iVar1 = FUN_0c2ca898();
    if (-1 < iVar1) {
      uVar2 = 0;
      goto LAB_0c2ca9f0;
    }
    uVar2 = 0x2c68ae73;
  }
  func_0x0c06b0e8(3,uVar2,0x2c6526b4,0x2c6dcc58);
  uVar2 = 0xffffffff;
LAB_0c2ca9f0:
  func_0x0c0834a4();
  return uVar2;
}


