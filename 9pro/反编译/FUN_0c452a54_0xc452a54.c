//  @ 0xc452a54  (thumb)

undefined4 * FUN_0c452a54(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  undefined4 uVar3;
  int unaff_r7;
  
  unaff_r4[1] = param_1;
  if (-1 < param_1) {
    *(undefined4 *)(unaff_r7 + 0x20) = 0x44000002;
    *(undefined4 *)(unaff_r7 + 0x24) = 0;
    iVar1 = func_0x0c2f046c(unaff_r4[1],unaff_r7 + 0x20,0x10);
    if (-1 < iVar1) {
      *(undefined4 *)(unaff_r7 + 0x10) = 0;
      *(undefined4 *)(unaff_r7 + 0x14) = 0;
      *(undefined4 *)(unaff_r7 + 0x18) = 200000;
      iVar1 = func_0x0c2f08d0(unaff_r4[1],1,10,unaff_r7 + 0x10);
      if (-1 < iVar1) {
        uVar2 = *unaff_r4;
        uVar3 = unaff_r4[1];
        *(undefined4 *)(unaff_r7 + 4) = uVar2;
        func_0x0c434888(uVar2);
        iVar1 = func_0x0c2f08d0(uVar3,1,0x11,*(undefined4 *)(unaff_r7 + 4));
        if (-1 < iVar1) {
          return unaff_r4;
        }
      }
    }
    func_0x0c2fdba4(unaff_r4[1]);
  }
  func_0x0c070790();
  return (undefined4 *)0x0;
}


