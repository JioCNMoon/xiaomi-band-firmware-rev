//  @ 0xc3bcf24  (thumb)

void FUN_0c3bcf24(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  ushort uVar1;
  uint uVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  byte bVar6;
  int unaff_r4;
  int unaff_r5;
  int iVar7;
  short unaff_r6;
  uint uVar8;
  int unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  byte unaff_r10;
  bool bVar9;
  
  uVar1 = *(ushort *)(unaff_r5 + 0xa8);
  *(int *)(unaff_r7 + 0x14) = param_3 * param_4;
  *(uint *)(unaff_r7 + 0x10) = (uint)uVar1;
  uVar4 = func_0x0c1ba18c();
  *(undefined4 *)(unaff_r7 + 8) = uVar4;
  func_0x0c1ba2b8();
  uVar8 = (uint)(short)((unaff_r6 - (short)*(undefined4 *)(unaff_r7 + 8)) -
                       (short)(unaff_r8 * unaff_r9 >> 8));
  func_0x0c1baf42();
  func_0x0c1baf58();
  sVar3 = func_0x0c434ef0();
  sVar3 = *(short *)(unaff_r5 + 0xb0) * (*(short *)(unaff_r4 + 4) + sVar3);
  if ((int)uVar8 <=
      (int)sVar3 + (int)(short)((*(short *)(unaff_r5 + 0x1a) + 1) - *(short *)(unaff_r5 + 0x16))) {
    uVar2 = -(int)sVar3;
    iVar5 = *(int *)(unaff_r7 + 0xc) + ((int)uVar8 >> 0x1f) + (uint)CARRY4(uVar8,unaff_r9);
    iVar7 = (int)uVar2 >> 0x1f;
    bVar9 = uVar8 + unaff_r9 < uVar2;
    if ((int)((iVar5 - iVar7) - (uint)bVar9) < 0 ==
        (SBORROW4(iVar5,iVar7) != SBORROW4(iVar5 - iVar7,(uint)bVar9))) {
      *(short *)(unaff_r4 + 0xc) = (short)*(undefined4 *)(unaff_r7 + 4);
      bVar6 = *(byte *)(unaff_r4 + 0x10) & 0xfe | unaff_r10 & 1;
      goto LAB_0c3bcfbe;
    }
  }
  *(undefined2 *)(unaff_r4 + 0xc) = 0;
  bVar6 = *(byte *)(unaff_r4 + 0x10) | 1;
LAB_0c3bcfbe:
  *(byte *)(unaff_r4 + 0x10) = bVar6;
  return;
}


