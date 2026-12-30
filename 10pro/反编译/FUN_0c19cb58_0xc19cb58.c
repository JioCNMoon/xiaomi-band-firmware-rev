// FUN_0c19cb58 @ 0xc19cb58  (thumb)

undefined4 FUN_0c19cb58(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  char *pcVar5;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  byte *pbVar6;
  int iVar7;
  char in_ZR;
  
  uVar4 = param_4;
  if (in_ZR == '\0') {
    uVar3 = unaff_r6 & 0xfffffffc;
    pbVar6 = (byte *)(param_1 + uVar3);
    uVar1 = (uint)(*(byte *)(unaff_r5 + uVar3) ^ *pbVar6);
    uVar4 = param_4 | uVar1;
    if (uVar3 + 1 < unaff_r6) {
      uVar4 = param_4 & 0xff | uVar1 | (uint)(*(byte *)(unaff_r5 + uVar3 + 1) ^ pbVar6[1]);
      if (uVar3 + 2 < unaff_r6) {
        uVar4 = uVar4 | *(byte *)(unaff_r5 + uVar3 + 2) ^ pbVar6[2];
        if (uVar3 + 3 < unaff_r6) {
          uVar4 = uVar4 | *(byte *)(unaff_r5 + uVar3 + 3) ^ pbVar6[3];
        }
      }
    }
  }
  pcVar5 = (char *)(unaff_r6 + param_1);
  iVar2 = unaff_r8 - (*(int *)(unaff_r7 + 8) + -2);
  if (iVar2 != 2) {
    uVar1 = 0;
    iVar7 = 0;
    pbVar6 = (byte *)(pcVar5 + -1);
    do {
      pbVar6 = pbVar6 + 1;
      uVar1 = uVar1 | *pbVar6;
      iVar7 = iVar7 + (((-uVar1 | uVar1) << 0x18) >> 0x1f ^ 1);
    } while (pbVar6 != (byte *)(pcVar5 + iVar2 + -3));
    pcVar5 = pcVar5 + iVar7;
  }
  if (*pcVar5 == '\x01' && uVar4 == 0) {
    uVar4 = unaff_r8 - (int)(pcVar5 + (1 - unaff_r9));
    if (*(uint *)(unaff_r7 + 0x488) < uVar4) {
      unaff_r4 = 0xffffbc00;
    }
    else {
      **(uint **)(unaff_r7 + 0x47c) = uVar4;
      if (uVar4 != 0) {
        func_0x0c4c8db0(*(undefined4 *)(unaff_r7 + 0x484));
      }
    }
  }
  else {
    unaff_r4 = 0xffffbf00;
  }
  FUN_0c1996f0();
  FUN_0c1996f0();
  return unaff_r4;
}


