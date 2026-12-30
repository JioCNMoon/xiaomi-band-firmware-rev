// FUN_0c06ea5e @ 0xc06ea5e  (thumb)

void FUN_0c06ea5e(uint *param_1,uint *param_2,int param_3,int param_4)

{
  short sVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  uint unaff_r7;
  int unaff_r8;
  uint uVar2;
  int iVar3;
  uint in_r12;
  int iVar4;
  int in_lr;
  int iVar5;
  
  for (; unaff_r6 = unaff_r6 + in_r12, in_lr < unaff_r4; in_lr = in_lr + 2) {
    iVar3 = (int)*(short *)(unaff_r5 + in_lr * 2);
    sVar1 = *(short *)(param_3 + in_lr * 2);
    in_r12 = (uint)(iVar3 * iVar3 + (int)sVar1 * (int)sVar1) >> (unaff_r7 & 0xff);
  }
  iVar3 = (param_4 - 2U & 0xfffffffe) + 2;
  if (iVar3 < param_4) {
    sVar1 = *(short *)(param_3 + iVar3 * 2);
    uVar2 = (0x22 - unaff_r8) -
            LZCOUNT(unaff_r6 + ((uint)((int)sVar1 * (int)sVar1) >> (unaff_r7 & 0xff)));
    uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
    if (0 < unaff_r4) goto LAB_0c06ea96;
    unaff_r7 = 0;
  }
  else {
    uVar2 = (0x22 - unaff_r8) - LZCOUNT(unaff_r6);
    if (unaff_r4 < 1) {
      unaff_r7 = 0;
    }
    uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
    if (unaff_r4 < 1) goto LAB_0c06eace;
LAB_0c06ea96:
    unaff_r7 = 0;
    iVar5 = 0;
    do {
      iVar4 = (int)*(short *)(param_3 + 2 + iVar5 * 2);
      sVar1 = *(short *)(param_3 + iVar5 * 2);
      iVar5 = iVar5 + 2;
      unaff_r7 = unaff_r7 + ((uint)(iVar4 * iVar4 + (int)sVar1 * (int)sVar1) >> (uVar2 & 0xff));
    } while (iVar5 < unaff_r4);
    if (param_4 <= iVar3) goto LAB_0c06eace;
  }
  sVar1 = *(short *)(param_3 + iVar3 * 2);
  unaff_r7 = ((uint)((int)sVar1 * (int)sVar1) >> (uVar2 & 0xff)) + unaff_r7;
LAB_0c06eace:
  *param_2 = uVar2;
  *param_1 = unaff_r7;
  return;
}


