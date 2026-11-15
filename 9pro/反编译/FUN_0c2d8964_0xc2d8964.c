//  @ 0xc2d8964  (thumb)

void FUN_0c2d8964(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  short in_r3;
  int unaff_r4;
  undefined4 *unaff_r7;
  int unaff_r8;
  undefined4 unaff_r9;
  undefined8 uVar4;
  
  if (0x30 < (short)((in_r3 + 1) - *(short *)(unaff_r8 + 0x16))) {
    func_0x0c1c308a();
  }
  iVar1 = func_0x0c3bda64();
  func_0x0c1baf58(iVar1,0xf0,0x60);
  func_0x0c1bc8b8(iVar1);
  func_0x0c3bdaba(iVar1,0xff222222);
  uVar2 = func_0x0c2f3b20(0x200ba28c);
  func_0x0c1c305a(iVar1,uVar2,0);
  uVar2 = func_0x0c0645e0(0x2c6e2e81);
  func_0x0c3bdb78(iVar1,uVar2);
  func_0x0c3bdb30(iVar1,0xff277af7);
  func_0x0c1b913a(*(undefined4 *)(iVar1 + 0x24),0xf0);
  func_0x0c1e44d8(*(undefined4 *)(iVar1 + 0x24),2);
  func_0x0c1bba44(iVar1,2);
  func_0x0c1c1158(iVar1,&UNK_0c356545,7);
  uVar2 = func_0x0c3bda64();
  func_0x0c1baf58(uVar2,0xf0,0x60);
  func_0x0c1bc8b8(uVar2,iVar1,0xe,0);
  func_0x0c3bdaba(uVar2,0xff222222);
  uVar3 = func_0x0c2f3b20(0x200ba28c);
  func_0x0c1c305a(uVar2,uVar3,0);
  uVar3 = func_0x0c0645e0(0x2c6de002);
  func_0x0c3bdb78(uVar2,uVar3);
  uVar3 = func_0x0c1c13ec();
  func_0x0c3bdb30(uVar2,uVar3);
  func_0x0c1bba44(uVar2,2);
  func_0x0c1c1158(uVar2,&UNK_0c356271,7);
  func_0x0c1bc880();
  uVar4 = CONCAT44(uRam200ab9ec,uRam200ab9e8);
  if (unaff_r4 == 0) {
    *unaff_r7 = 0x1e;
    unaff_r7[1] = 0;
    unaff_r7[3] = &UNK_0c356599;
    unaff_r7[4] = 0;
    unaff_r7[5] = 0;
    unaff_r7[2] = unaff_r9;
    uVar4 = func_0x0c3b59ec();
  }
  uRam200ab9ec = (undefined4)((ulonglong)uVar4 >> 0x20);
  uRam200ab9e8 = (undefined4)uVar4;
  return;
}


