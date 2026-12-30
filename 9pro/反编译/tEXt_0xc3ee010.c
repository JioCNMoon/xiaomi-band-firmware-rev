// tEXt @ 0xc3ee010  (thumb)

void tEXt(void)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int unaff_r5;
  int *unaff_r7;
  short unaff_r9;
  short unaff_r10;
  short unaff_r11;
  
  FUN_0c108b08();
  sVar1 = FUN_0c1006a4();
  FUN_0c0ffd16();
  FUN_0c0ffd16();
  FUN_0c10889c();
  iVar3 = FUN_0c0ffea4();
  if (iVar3 == 5) {
    FUN_0c108b08();
    sVar2 = FUN_0c1006a4();
    unaff_r7[1] = (int)sVar2;
    FUN_0c0ffd16();
    FUN_0c108b08();
    sVar2 = FUN_0c1006a4();
    iVar3 = (int)sVar2;
    FUN_0c0ffd16();
  }
  else {
    iVar3 = 0;
    unaff_r7[1] = 0;
  }
  FUN_0c0ffd16();
  FUN_0c1bc880();
  iVar5 = (*(ushort *)(unaff_r5 + 0x18) + 1) - (uint)*(ushort *)(unaff_r5 + 0x14);
  iVar6 = (*(ushort *)(unaff_r5 + 0x1a) + 1) - (uint)*(ushort *)(unaff_r5 + 0x16);
  iVar4 = *(int *)(unaff_r5 + 0x24);
  iVar5 = (int)(short)iVar5 - (iVar5 * 0x10000 >> 0x1f) >> 1;
  sVar2 = (short)((int)(short)iVar6 - (iVar6 * 0x10000 >> 0x1f) >> 1);
  if (iVar4 != 0) {
    *unaff_r7 = iVar5;
    FUN_0c1baf42(iVar4,(int)(short)((short)iVar5 - unaff_r11),(int)(short)(sVar2 - unaff_r9));
    ar_EG(*(undefined4 *)(unaff_r5 + 0x24));
    iVar5 = *unaff_r7;
  }
  iVar4 = *(int *)(unaff_r5 + 0x28);
  if (iVar4 != 0) {
    *unaff_r7 = iVar5;
    FUN_0c1baf42(iVar4,(int)(short)((short)iVar5 - unaff_r10),(int)(short)(sVar2 - sVar1));
    ar_EG(*(undefined4 *)(unaff_r5 + 0x28));
    iVar5 = *unaff_r7;
  }
  if (*(int *)(unaff_r5 + 0x2c) != 0) {
    FUN_0c1baf42(*(int *)(unaff_r5 + 0x2c),(int)(short)((short)iVar5 - (short)unaff_r7[1]),
                 (int)(short)(sVar2 - (short)iVar3));
    ar_EG(*(undefined4 *)(unaff_r5 + 0x2c),unaff_r7[1],iVar3);
  }
  return;
}


