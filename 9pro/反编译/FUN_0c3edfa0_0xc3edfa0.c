//  @ 0xc3edfa0  (thumb)

void FUN_0c3edfa0(void)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int unaff_r5;
  int *unaff_r7;
  int iVar8;
  short unaff_r11;
  
  func_0x0c108b08();
  sVar1 = func_0x0c1006a4();
  func_0x0c0ffd16();
  func_0x0c0ffd16();
  func_0x0c10889c();
  iVar3 = func_0x0c0ffea4();
  if (iVar3 == 5) {
    func_0x0c108b08();
    sVar2 = func_0x0c1006a4();
    iVar8 = (int)sVar2;
    func_0x0c0ffd16();
    func_0x0c108b08();
    sVar2 = func_0x0c1006a4();
    iVar3 = (int)sVar2;
    func_0x0c0ffd16();
  }
  else {
    iVar3 = 0;
    iVar8 = 0;
  }
  func_0x0c0ffd16();
  func_0x0c10889c();
  iVar4 = func_0x0c0ffea4();
  if (iVar4 == 5) {
    func_0x0c108b08();
    sVar2 = func_0x0c1006a4();
    unaff_r7[1] = (int)sVar2;
    func_0x0c0ffd16();
    func_0x0c108b08();
    sVar2 = func_0x0c1006a4();
    iVar4 = (int)sVar2;
    func_0x0c0ffd16();
  }
  else {
    iVar4 = 0;
    unaff_r7[1] = 0;
  }
  func_0x0c0ffd16();
  func_0x0c1bc880();
  iVar6 = (*(ushort *)(unaff_r5 + 0x18) + 1) - (uint)*(ushort *)(unaff_r5 + 0x14);
  iVar7 = (*(ushort *)(unaff_r5 + 0x1a) + 1) - (uint)*(ushort *)(unaff_r5 + 0x16);
  iVar5 = *(int *)(unaff_r5 + 0x24);
  iVar6 = (int)(short)iVar6 - (iVar6 * 0x10000 >> 0x1f) >> 1;
  sVar2 = (short)((int)(short)iVar7 - (iVar7 * 0x10000 >> 0x1f) >> 1);
  if (iVar5 != 0) {
    *unaff_r7 = iVar6;
    func_0x0c1baf42(iVar5,(int)(short)((short)iVar6 - unaff_r11),(int)(short)(sVar2 - sVar1));
    func_0x0c1e067c(*(undefined4 *)(unaff_r5 + 0x24));
    iVar6 = *unaff_r7;
  }
  iVar5 = *(int *)(unaff_r5 + 0x28);
  if (iVar5 != 0) {
    *unaff_r7 = iVar6;
    func_0x0c1baf42(iVar5,(int)(short)((short)iVar6 - (short)iVar8),
                    (int)(short)(sVar2 - (short)iVar3));
    func_0x0c1e067c(*(undefined4 *)(unaff_r5 + 0x28),iVar8,iVar3);
    iVar6 = *unaff_r7;
  }
  if (*(int *)(unaff_r5 + 0x2c) != 0) {
    func_0x0c1baf42(*(int *)(unaff_r5 + 0x2c),(int)(short)((short)iVar6 - (short)unaff_r7[1]),
                    (int)(short)(sVar2 - (short)iVar4));
    func_0x0c1e067c(*(undefined4 *)(unaff_r5 + 0x2c),unaff_r7[1],iVar4);
  }
  return;
}


