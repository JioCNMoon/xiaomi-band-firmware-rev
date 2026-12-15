// FUN_0ca3b2ac @ 0xca3b2ac  (thumb)

void FUN_0ca3b2ac(int param_1)

{
  ushort uVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  uint uVar7;
  
  psVar5 = (short *)0x2012e1b0;
  do {
    while (psVar5[1] < 1) {
LAB_0ca3b30a:
      psVar5 = psVar5 + 2;
      if (psVar5 == (short *)0x2012e340) {
        return;
      }
    }
    iVar4 = (int)*psVar5;
    if ((-1 < iVar4) && (iVar4 < 100)) {
      uVar1 = *(ushort *)(iVar4 * 0x10 + 0x2012e342);
      iVar3 = iVar4 * 0x10;
      if ((0 < (int)((uint)uVar1 << 0x14) >> 0x16) &&
         ((uint)(*(int *)(iVar3 + 0x2012e340) << 0xe) >> 0x14 < 100)) {
        iVar6 = *(int *)(((*(int *)(iVar3 + 0x2012e340) << 0xe) >> 0x14) * 8 + 0x2012e984);
        psVar5[0] = 0;
        psVar5[1] = 0;
        if (((0 < (int)((uint)uVar1 << 0x14) >> 0x16) && (iVar6 != 0)) &&
           (*(int *)(iVar6 + 8) == param_1)) {
          *(ushort *)(iVar4 * 0x10 + 0x2012e342) = uVar1 & 0xf003;
          uVar7 = (*(int *)(iVar3 + 0x2012e340) << 0xe) >> 0x14;
          if ((uVar7 < 100) &&
             (iVar4 = *(int *)(uVar7 * 8 + 0x2012e980) + -1,
             *(int *)(uVar7 * 8 + 0x2012e980) = iVar4, iVar4 < 1)) {
            pbVar2 = *(byte **)(uVar7 * 8 + 0x2012e984);
            pbVar2[0x74] = 0;
            pbVar2[0x75] = 0;
            pbVar2[0x76] = 0;
            pbVar2[0x77] = 0;
            *(undefined4 *)(uVar7 * 8 + 0x2012e984) = 0;
            if ((int)((uint)*pbVar2 << 0x1d) < 0) {
              FUN_0ca349f0();
            }
            *(undefined4 *)(uVar7 * 8 + 0x2012e980) = 0;
          }
          *(uint *)(iVar3 + 0x2012e340) = *(uint *)(iVar3 + 0x2012e340) & 0xfffc003f | 0x3ffc0;
        }
        goto LAB_0ca3b30a;
      }
    }
    psVar5[0] = 0;
    psVar5[1] = 0;
    psVar5 = psVar5 + 2;
    if (psVar5 == (short *)0x2012e340) {
      return;
    }
  } while( true );
}


