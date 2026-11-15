//  @ 0xc3bd654  (thumb)

void FUN_0c3bd654(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  short sVar2;
  byte bVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  byte bVar11;
  int unaff_r4;
  short unaff_r5;
  short sVar12;
  undefined4 *unaff_r7;
  short sVar13;
  int unaff_s16;
  
  func_0x0c1c0ad4(param_1,param_2,unaff_r7 + 0x1e);
  sVar4 = *(short *)(unaff_r7 + 4);
  sVar5 = *(short *)((int)unaff_r7 + 0x12);
  iVar8 = func_0x0c1c427c();
  if (iVar8 == 0) {
    return;
  }
  sVar7 = func_0x0c1ba7ae();
  iVar9 = func_0x0c1ba6ba();
  if (iVar9 == 0x7fff) {
    iVar9 = (int)(short)(unaff_r5 - sVar7);
  }
  uVar10 = func_0x0c1ba2b8();
  unaff_r7[1] = uVar10;
  uVar10 = func_0x0c1ba18c();
  bVar3 = *(byte *)(unaff_r4 + 0x34);
  sVar7 = *(short *)(unaff_r4 + 0x24);
  bVar11 = bVar3 & 6;
  *unaff_r7 = uVar10;
  if ((bVar3 & 6) == 0) {
LAB_0c3bd6d2:
    sVar12 = *(short *)(unaff_r4 + 0x28);
  }
  else {
    if (bVar11 != 4) {
      if (bVar11 != 2) goto LAB_0c3bd7b0;
      if (((int)*(short *)(unaff_r4 + 0x30) + (int)*(short *)(unaff_r4 + 0x32)) / 2 <=
          (int)*(short *)(unaff_r4 + 0x2e)) goto LAB_0c3bd6d2;
    }
    sVar12 = *(short *)(unaff_r4 + 0x26);
  }
  sVar7 = sVar12 + sVar7;
LAB_0c3bd7b0:
  func_0x0c1c4020(iVar8,unaff_r7 + 5);
  uVar1 = *(ushort *)((int)unaff_r7 + 0x16);
  sVar12 = *(short *)(unaff_r4 + 0x16);
  sVar2 = *(short *)(unaff_r4 + 0x14);
  sVar13 = ((sVar5 - (uVar1 >> 6)) - sVar12) - (short)*unaff_r7;
  sVar6 = unaff_r5 + (short)iVar9;
  sVar5 = sVar2 + sVar6;
  unaff_r7[7] = 0;
  unaff_r7[8] = 0;
  sVar12 = sVar12 + sVar13;
  *(short *)(unaff_r7 + 9) = sVar5;
  *(ushort *)(unaff_r7 + 10) = sVar5 + ((ushort)((uint)(unaff_r7[5] << 0xb) >> 0x15) - 1);
  *(short *)((int)unaff_r7 + 0x26) = sVar12;
  *(ushort *)((int)unaff_r7 + 0x1a) = uVar1 >> 6;
  *(short *)(unaff_r7 + 6) = ((sVar4 - sVar2) - (short)unaff_r7[1]) - sVar6;
  *(ushort *)((int)unaff_r7 + 0x2a) = sVar12 + ((uVar1 >> 5) - 1);
  func_0x0c1c1b86(unaff_r7 + 7,(uint)(unaff_r7[5] << 0xb) >> 0x15,((uint)uVar1 << 0x10) >> 0x15,
                  (int)(short)(sVar7 * 10));
  sVar4 = *(short *)(unaff_r7 + 7);
  sVar6 = sVar6 + *(short *)(unaff_r4 + 0x14);
  sVar5 = *(short *)(unaff_r7 + 8);
  sVar2 = *(short *)((int)unaff_r7 + 0x1e);
  sVar13 = sVar13 + *(short *)(unaff_r4 + 0x16);
  sVar12 = *(short *)((int)unaff_r7 + 0x22);
  func_0x0c1c3df4(unaff_r7 + 0x18);
  func_0x0c1bab84();
  unaff_r7[0x19] = unaff_r7[6];
  uVar10 = *(undefined4 *)(unaff_s16 + 0xc);
  *(short *)(unaff_r7 + 0x18) = sVar7 * 10;
  *(short *)(unaff_r7 + 0xb) = sVar4 + sVar6;
  *(short *)((int)unaff_r7 + 0x2e) = sVar2 + sVar13;
  *(short *)(unaff_r7 + 0xc) = sVar5 + sVar6;
  *(short *)((int)unaff_r7 + 0x32) = sVar12 + sVar13;
  func_0x0c1d7a44(unaff_r7 + 0xb,uVar10);
  func_0x0c1c6378();
  return;
}


