// FUN_0c010df6 @ 0xc010df6  (thumb)

void FUN_0c010df6(int param_1,uint param_2,undefined1 param_3,int param_4)

{
  short sVar1;
  short sVar2;
  short sVar3;
  uint unaff_r4;
  int iVar4;
  uint unaff_r6;
  uint unaff_r7;
  int in_r12;
  int in_lr;
  
  do {
    if ((*(short *)(param_1 + 0x2c) == 0) || ((int)unaff_r7 <= param_4)) {
      if (-1 < (int)((unaff_r4 | unaff_r7) << 0x10)) goto LAB_0c010e02;
LAB_0c010e24:
      unaff_r4 = 0xffffffff;
      unaff_r7 = 0xffffffff;
    }
    else if (in_lr <= (int)unaff_r4) {
LAB_0c010e02:
      iVar4 = (int)(short)(((short)unaff_r7 + 1) - (short)unaff_r4);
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
      goto LAB_0c010e24;
    }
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
  } while( true );
}


