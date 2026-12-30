// FUN_0c34f710 @ 0xc34f710  (thumb)

short FUN_0c34f710(undefined4 param_1,byte *param_2,undefined4 param_3,uint param_4)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  uint unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  
  do {
    param_2 = param_2 + 1;
    *(char *)(unaff_r7 + (uint)(*param_2 >> 3)) = (char)param_4;
    param_4 = param_4 + 1 & 0xff;
  } while (unaff_r8 != param_4);
  if (unaff_r5 == 0) {
    return 0;
  }
  uVar3 = 0;
  sVar1 = 0;
  do {
    uVar2 = (uint)*(byte *)(unaff_r7 + (uint)(*(byte *)(unaff_r6 + uVar3) >> 3));
    if (uVar2 != 0xff) {
      unaff_r4 = unaff_r4 | 1 << uVar2;
    }
    uVar3 = uVar3 + 4 & 0xffff;
    if (((1 << (unaff_r8 & 0xff)) - 1U & *(uint *)(unaff_r9 + 4) & ~unaff_r4) == 0) {
      unaff_r4 = 0;
      sVar1 = sVar1 + 1;
    }
  } while (uVar3 < unaff_r5);
  return sVar1;
}


