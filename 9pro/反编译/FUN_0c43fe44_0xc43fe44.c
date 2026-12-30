// FUN_0c43fe44 @ 0xc43fe44  (thumb)

void FUN_0c43fe44(int param_1,uint param_2,undefined1 param_3,int param_4)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  uint unaff_r6;
  uint uVar5;
  uint unaff_r7;
  int in_r12;
  int in_lr;
  
  uVar5 = unaff_r7;
  while (unaff_r6 = (uint)(short)((short)unaff_r6 + 1), (int)unaff_r6 < in_r12) {
    if (*(byte *)(param_1 + unaff_r6 + 0x38) == param_2) {
      uVar5 = unaff_r6;
      if (unaff_r7 == 0xffffffff) {
        unaff_r7 = unaff_r6;
      }
    }
    else if (((*(short *)(param_1 + 0x1c) == 0) || ((int)uVar5 <= param_4)) ||
            (in_lr <= (int)unaff_r7)) {
      if (-1 < (int)((unaff_r7 | uVar5) << 0x10)) {
        iVar4 = (int)(short)(((short)uVar5 + 1) - (short)unaff_r7);
        if (iVar4 < 6) {
          for (; (int)unaff_r7 <= (int)uVar5; unaff_r7 = (uint)(short)((short)unaff_r7 + 1)) {
            *(undefined1 *)(param_1 + unaff_r7 + 0x38) = param_3;
          }
        }
        else if (0x3b < iVar4) {
          sVar3 = (short)((uint)(iVar4 << 0xd) >> 0x10);
          sVar2 = (short)((unaff_r7 + uVar5) * 0x8000 >> 0x10);
          for (sVar1 = sVar2 - sVar3; (int)sVar1 <= (int)(short)(sVar2 + sVar3); sVar1 = sVar1 + 1)
          {
            *(undefined1 *)(param_1 + sVar1 + 0x38) = param_3;
          }
        }
      }
      unaff_r7 = 0xffffffff;
      uVar5 = unaff_r7;
    }
  }
  return;
}


