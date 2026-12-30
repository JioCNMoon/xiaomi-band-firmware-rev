// FUN_0c010e2c @ 0xc010e2c  (thumb)

void FUN_0c010e2c(int param_1,uint param_2,undefined1 param_3,int param_4)

{
  short sVar1;
  short sVar2;
  short sVar3;
  uint unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  uint unaff_r7;
  int in_r12;
  int in_lr;
  
  do {
    if (0x3b < unaff_r5) {
      sVar3 = (short)((uint)(unaff_r5 << 0xd) >> 0x10);
      sVar2 = (short)((unaff_r4 + unaff_r7) * 0x8000 >> 0x10);
      for (sVar1 = sVar2 - sVar3; (int)sVar1 <= (int)(short)(sVar2 + sVar3); sVar1 = sVar1 + 1) {
        *(undefined1 *)(param_1 + sVar1 + 0x70) = param_3;
      }
    }
LAB_0c010e24:
    unaff_r4 = 0xffffffff;
    unaff_r7 = 0xffffffff;
    do {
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
      if ((*(short *)(param_1 + 0x2c) == 0) || ((int)unaff_r7 <= param_4)) {
        if ((int)((unaff_r4 | unaff_r7) << 0x10) < 0) goto LAB_0c010e24;
        break;
      }
    } while ((int)unaff_r4 < in_lr);
    unaff_r5 = (int)(short)(((short)unaff_r7 + 1) - (short)unaff_r4);
  } while (5 < unaff_r5);
  for (; (int)unaff_r4 <= (int)unaff_r7; unaff_r4 = (uint)(short)((short)unaff_r4 + 1)) {
    *(undefined1 *)(param_1 + unaff_r4 + 0x70) = param_3;
  }
  goto LAB_0c010e24;
}


