//  @ 0xc3edfb8  (thumb)

void FUN_0c3edfb8(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int unaff_r5;
  int *unaff_r7;
  short unaff_r9;
  int iVar7;
  short unaff_r11;
  
  func_0x0c0ffd16();
  func_0x0c0ffd16();
  func_0x0c10889c();
  iVar2 = func_0x0c0ffea4();
  if (iVar2 == 5) {
    func_0x0c108b08();
    sVar1 = func_0x0c1006a4();
    iVar7 = (int)sVar1;
    func_0x0c0ffd16();
    func_0x0c108b08();
    sVar1 = func_0x0c1006a4();
    iVar2 = (int)sVar1;
    func_0x0c0ffd16();
  }
  else {
    iVar2 = 0;
    iVar7 = 0;
  }
  func_0x0c0ffd16();
  func_0x0c10889c();
  iVar3 = func_0x0c0ffea4();
  if (iVar3 == 5) {
    func_0x0c108b08();
    sVar1 = func_0x0c1006a4();
    unaff_r7[1] = (int)sVar1;
    func_0x0c0ffd16();
    func_0x0c108b08();
    sVar1 = func_0x0c1006a4();
    iVar3 = (int)sVar1;
    func_0x0c0ffd16();
  }
  else {
    iVar3 = 0;
    unaff_r7[1] = 0;
  }
  func_0x0c0ffd16();
  func_0x0c1bc880();
  iVar5 = (*(ushort *)(unaff_r5 + 0x18) + 1) - (uint)*(ushort *)(unaff_r5 + 0x14);
  iVar6 = (*(ushort *)(unaff_r5 + 0x1a) + 1) - (uint)*(ushort *)(unaff_r5 + 0x16);
  iVar4 = *(int *)(unaff_r5 + 0x24);
  iVar5 = (int)(short)iVar5 - (iVar5 * 0x10000 >> 0x1f) >> 1;
  sVar1 = (short)((int)(short)iVar6 - (iVar6 * 0x10000 >> 0x1f) >> 1);
  if (iVar4 != 0) {
    *unaff_r7 = iVar5;
    func_0x0c1baf42(iVar4,(int)(short)((short)iVar5 - unaff_r11),(int)(short)(sVar1 - unaff_r9));
    func_0x0c1e067c(*(undefined4 *)(unaff_r5 + 0x24));
    iVar5 = *unaff_r7;
  }
  iVar4 = *(int *)(unaff_r5 + 0x28);
  if (iVar4 != 0) {
    *unaff_r7 = iVar5;
    func_0x0c1baf42(iVar4,(int)(short)((short)iVar5 - (short)iVar7),
                    (int)(short)(sVar1 - (short)iVar2));
    func_0x0c1e067c(*(undefined4 *)(unaff_r5 + 0x28),iVar7,iVar2);
    iVar5 = *unaff_r7;
  }
  if (*(int *)(unaff_r5 + 0x2c) != 0) {
    func_0x0c1baf42(*(int *)(unaff_r5 + 0x2c),(int)(short)((short)iVar5 - (short)unaff_r7[1]),
                    (int)(short)(sVar1 - (short)iVar3));
    func_0x0c1e067c(*(undefined4 *)(unaff_r5 + 0x2c),unaff_r7[1],iVar3);
  }
  return;
}


