//  @ 0xc2b24a4  (thumb)

void FUN_0c2b24a4(void)

{
  char cVar1;
  longlong lVar2;
  short sVar3;
  short sVar4;
  undefined4 uVar5;
  undefined2 in_r3;
  undefined4 uVar6;
  uint uVar7;
  int unaff_r4;
  short unaff_r5;
  short unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int iVar8;
  byte unaff_r10;
  int iVar9;
  ulonglong uVar10;
  
  uVar5 = *(undefined4 *)(unaff_r4 + 0x5a8);
  *(undefined2 *)(unaff_r7 + 0x40) = in_r3;
  uVar6 = *(undefined4 *)(unaff_r4 + 0x5ac);
  *(undefined4 *)(unaff_r7 + 8) = uVar5;
  *(undefined4 *)(unaff_r7 + 4) = uVar6;
  do {
    if (*(uint *)(unaff_r4 + 0x5a0) <= (uint)unaff_r10) {
      return;
    }
    iVar8 = (uint)unaff_r10 * 0xc;
    iVar9 = unaff_r4 + iVar8;
    uVar7 = *(uint *)(iVar9 + 4);
    *(uint *)(unaff_r7 + 0x14) = uVar7;
    uVar10 = func_0x0c486984(uVar7 - *(uint *)(unaff_r7 + 8),
                             -*(int *)(unaff_r7 + 4) - (uint)(uVar7 < *(uint *)(unaff_r7 + 8)),0x3c,
                             0);
    lVar2 = (uVar10 & 0xffffffff) * (ulonglong)unaff_r8;
    sVar3 = func_0x0c486984((int)lVar2,
                            unaff_r8 * (int)(uVar10 >> 0x20) + (int)uVar10 * ((int)unaff_r8 >> 0x1f)
                            + (int)((ulonglong)lVar2 >> 0x20),*(undefined4 *)(unaff_r7 + 0x1c),0);
    sVar3 = sVar3 + (short)*(undefined4 *)(unaff_r7 + 0xc);
    iVar9 = *(int *)(iVar9 + 8);
    *(short *)(unaff_r7 + 0x30) = sVar3;
    *(short *)(unaff_r7 + 0x34) =
         sVar3 + (short)((unaff_r8 * ((uint)(iVar9 - *(int *)(unaff_r7 + 0x14)) / 0x3c)) /
                        *(uint *)(unaff_r7 + 0x1c));
    cVar1 = *(char *)(unaff_r4 + iVar8);
    sVar3 = *(short *)(unaff_r7 + 0x10);
    if (cVar1 == '\0') {
      *(undefined4 *)(unaff_r7 + 0x44) = 0xffff763b;
LAB_0c2b2530:
      *(short *)(unaff_r7 + 0x32) = unaff_r6;
    }
    else {
      if (cVar1 == '\x03') {
        *(undefined4 *)(unaff_r7 + 0x44) = 0xff47beff;
        if (*(int *)(unaff_r7 + 0x24) == 0) goto LAB_0c2b2530;
        sVar4 = unaff_r5 + unaff_r6;
      }
      else {
        if (cVar1 == '\x01') {
          *(undefined4 *)(unaff_r7 + 0x44) = 0xff3083fc;
          if (*(int *)(unaff_r7 + 0x24) == 0) {
            *(short *)(unaff_r7 + 0x32) = unaff_r6;
          }
          else {
            *(short *)(unaff_r7 + 0x32) = unaff_r5 + unaff_r6 + sVar3;
          }
          sVar4 = *(short *)(unaff_r7 + 0x32);
          iVar9 = *(int *)(unaff_r7 + 0x20);
        }
        else {
          if (cVar1 != '\x02') goto LAB_0c2b2532;
          *(undefined4 *)(unaff_r7 + 0x44) = 0xff444aee;
          if (*(int *)(unaff_r7 + 0x24) == 0) {
            *(short *)(unaff_r7 + 0x32) = unaff_r6;
          }
          else {
            *(short *)(unaff_r7 + 0x32) = unaff_r5 + unaff_r6 + sVar3;
          }
          if (*(int *)(unaff_r7 + 0x20) != 0) {
            *(short *)(unaff_r7 + 0x32) = *(short *)(unaff_r7 + 0x32) + unaff_r5 + sVar3;
          }
          sVar4 = *(short *)(unaff_r7 + 0x32);
          iVar9 = *(int *)(unaff_r7 + 0x18);
        }
        if (iVar9 == 0) goto LAB_0c2b2532;
        sVar4 = sVar4 + unaff_r5;
      }
      *(short *)(unaff_r7 + 0x32) = sVar4 + sVar3;
    }
LAB_0c2b2532:
    *(short *)(unaff_r7 + 0x36) = sVar3 + *(short *)(unaff_r7 + 0x32) + -1;
    unaff_r10 = unaff_r10 + 1;
    func_0x0c1c1a90();
  } while( true );
}


