//  @ 0xc2b2588  (thumb)

void FUN_0c2b2588(void)

{
  char cVar1;
  longlong lVar2;
  short sVar3;
  int iVar4;
  short in_r3;
  uint uVar5;
  int unaff_r4;
  short unaff_r5;
  short unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int iVar6;
  byte unaff_r10;
  ulonglong uVar7;
  
LAB_0c2b2574:
  sVar3 = *(short *)(unaff_r7 + 0x32);
  iVar4 = *(int *)(unaff_r7 + 0x20);
LAB_0c2b257a:
  if (iVar4 == 0) goto LAB_0c2b2532;
  sVar3 = sVar3 + unaff_r5;
  do {
    *(short *)(unaff_r7 + 0x32) = sVar3 + in_r3;
LAB_0c2b2532:
    while( true ) {
      *(short *)(unaff_r7 + 0x36) = in_r3 + *(short *)(unaff_r7 + 0x32) + -1;
      unaff_r10 = unaff_r10 + 1;
      func_0x0c1c1a90();
      if (*(uint *)(unaff_r4 + 0x5a0) <= (uint)unaff_r10) {
        return;
      }
      iVar6 = (uint)unaff_r10 * 0xc;
      iVar4 = unaff_r4 + iVar6;
      uVar5 = *(uint *)(iVar4 + 4);
      *(uint *)(unaff_r7 + 0x14) = uVar5;
      uVar7 = func_0x0c486984(uVar5 - *(uint *)(unaff_r7 + 8),
                              -*(int *)(unaff_r7 + 4) - (uint)(uVar5 < *(uint *)(unaff_r7 + 8)),0x3c
                              ,0);
      lVar2 = (uVar7 & 0xffffffff) * (ulonglong)unaff_r8;
      sVar3 = func_0x0c486984((int)lVar2,
                              unaff_r8 * (int)(uVar7 >> 0x20) + (int)uVar7 * ((int)unaff_r8 >> 0x1f)
                              + (int)((ulonglong)lVar2 >> 0x20),*(undefined4 *)(unaff_r7 + 0x1c),0);
      sVar3 = sVar3 + (short)*(undefined4 *)(unaff_r7 + 0xc);
      iVar4 = *(int *)(iVar4 + 8);
      *(short *)(unaff_r7 + 0x30) = sVar3;
      *(short *)(unaff_r7 + 0x34) =
           sVar3 + (short)((unaff_r8 * ((uint)(iVar4 - *(int *)(unaff_r7 + 0x14)) / 0x3c)) /
                          *(uint *)(unaff_r7 + 0x1c));
      cVar1 = *(char *)(unaff_r4 + iVar6);
      in_r3 = *(short *)(unaff_r7 + 0x10);
      if (cVar1 != '\0') break;
      *(undefined4 *)(unaff_r7 + 0x44) = 0xffff763b;
LAB_0c2b2530:
      *(short *)(unaff_r7 + 0x32) = unaff_r6;
    }
    if (cVar1 != '\x03') {
      if (cVar1 == '\x01') {
        *(undefined4 *)(unaff_r7 + 0x44) = 0xff3083fc;
        if (*(int *)(unaff_r7 + 0x24) == 0) {
          *(short *)(unaff_r7 + 0x32) = unaff_r6;
        }
        else {
          *(short *)(unaff_r7 + 0x32) = unaff_r5 + unaff_r6 + in_r3;
        }
        goto LAB_0c2b2574;
      }
      if (cVar1 == '\x02') {
        *(undefined4 *)(unaff_r7 + 0x44) = 0xff444aee;
        if (*(int *)(unaff_r7 + 0x24) == 0) {
          *(short *)(unaff_r7 + 0x32) = unaff_r6;
        }
        else {
          *(short *)(unaff_r7 + 0x32) = unaff_r5 + unaff_r6 + in_r3;
        }
        if (*(int *)(unaff_r7 + 0x20) != 0) {
          *(short *)(unaff_r7 + 0x32) = *(short *)(unaff_r7 + 0x32) + unaff_r5 + in_r3;
        }
        sVar3 = *(short *)(unaff_r7 + 0x32);
        iVar4 = *(int *)(unaff_r7 + 0x18);
        goto LAB_0c2b257a;
      }
      goto LAB_0c2b2532;
    }
    *(undefined4 *)(unaff_r7 + 0x44) = 0xff47beff;
    if (*(int *)(unaff_r7 + 0x24) == 0) goto LAB_0c2b2530;
    sVar3 = unaff_r5 + unaff_r6;
  } while( true );
}


