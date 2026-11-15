//  @ 0xc0d0e74  (thumb)

undefined4 FUN_0c0d0e74(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int unaff_r9;
  int unaff_r10;
  
  func_0x0c2fe1f4();
  iVar1 = func_0x0c2fe30c();
  if (iVar1 < 0) {
    func_0x0c2fdba4();
    func_0x0c0707a4();
    puVar2 = (undefined4 *)func_0x0c064120();
    func_0x0c06b0e8(4,0x2c63a6a6,*puVar2);
  }
  else {
    for (; unaff_r9 < unaff_r10; unaff_r9 = unaff_r9 + iVar3) {
      iVar3 = func_0x0c2ff458();
      if (iVar3 < 1) {
        puVar2 = (undefined4 *)func_0x0c064120();
        uVar5 = 0x2c63a6c5;
        uVar6 = *puVar2;
LAB_0c0d0ede:
        func_0x0c06b0e8(4,uVar5,uVar6,unaff_r9);
        func_0x0c2fdba4();
        func_0x0c2fdba4(iVar1);
        func_0x0c0707a4();
        return 0;
      }
      iVar4 = func_0x0c0cf910(iVar1);
      if (iVar3 != iVar4) {
        puVar2 = (undefined4 *)func_0x0c064120();
        uVar6 = *puVar2;
        uVar5 = 0x2c63a6ec;
        goto LAB_0c0d0ede;
      }
    }
    func_0x0c2fdba4();
    func_0x0c2fdba4(iVar1);
    func_0x0c0707a4();
  }
  return 1;
}


