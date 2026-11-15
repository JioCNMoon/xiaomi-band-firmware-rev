/* TCP6 @ 0xc010e58 */

void TCP6(int param_1,uint param_2,undefined1 param_3,int param_4)

{
  short sVar1;
  short sVar2;
  short sVar3;
  uint unaff_r4;
  int unaff_r5;
  int iVar4;
  uint unaff_r6;
  uint unaff_r7;
  int in_r12;
  int in_lr;
  
  do {
    iVar4 = (int)(short)((short)unaff_r5 - (short)unaff_r4);
    if (iVar4 < 6) {
      for (; (int)unaff_r4 <= (int)unaff_r7; unaff_r4 = (uint)(short)((short)unaff_r4 + 1)) {
        *(undefined1 *)(param_1 + unaff_r4 + 0x70) = param_3;
      }
    }
    else if (0x3b < iVar4) {
      sVar3 = (short)((uint)(iVar4 << 0xd) >> 0x10);
      sVar2 = (short)((unaff_r4 + unaff_r7) * 0x8000 >> 0x10);
      for (sVar1 = sVar2 - sVar3; (int)sVar1 <= (int)(short)(sVar2 + sVar3); sVar1 = sVar1 + 1) {
        *(undefined1 *)(param_1 + sVar1 + 0x70) = param_3;
      }
    }
    do {
      unaff_r4 = 0xffffffff;
      unaff_r7 = 0xffffffff;
      while( true ) {
        while( true ) {
          unaff_r6 = (uint)(short)((short)unaff_r6 + 1);
          if (in_r12 <= (int)unaff_r6) {
            return;
          }
          if (*(byte *)(param_1 + unaff_r6 + 0x70) != param_2) break;
          unaff_r7 = unaff_r6;
          if (unaff_r4 == 0xffffffff) {
            unaff_r4 = unaff_r6;
          }
        }
        if ((*(short *)(param_1 + 0x2c) == 0) || ((int)unaff_r7 <= param_4)) break;
        if (in_lr <= (int)unaff_r4) goto code_r0x0c010e56;
      }
    } while ((int)((unaff_r4 | unaff_r7) << 0x10) < 0);
code_r0x0c010e56:
    unaff_r5 = unaff_r7 + 1;
  } while( true );
}

