// FUN_0c9fe0f8 @ 0xc9fe0f8  (thumb)

uint FUN_0c9fe0f8(int param_1)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  uint *unaff_r4;
  int *unaff_r5;
  bool bVar4;
  
  uVar3 = *(uint *)(param_1 + 0x10);
  uVar1 = *(uint *)(uVar3 + 0x20);
  if (uVar1 == 0) {
    FUN_0ca3dfe4(0x2ccf7f8c,0xfb);
    uVar1 = uVar3;
    goto LAB_0c9fe154;
  }
  unaff_r5 = (int *)0x200b8060;
  unaff_r4 = (uint *)(uVar1 + 4);
  do {
    uVar3 = *unaff_r4;
    bVar4 = uVar3 == 0x7fffffff;
    if ((bVar4) && (bVar4 = (bool)hasExclusiveAccess(unaff_r4), bVar4)) {
      *unaff_r4 = *(uint *)(*unaff_r5 + 0x34);
    }
    if (!bVar4) goto LAB_0c9fe160;
    do {
      bVar2 = *(char *)(uVar1 + 0x14) + 1;
      *(byte *)(uVar1 + 0x14) = bVar2;
      uVar1 = (uint)bVar2;
      if (bVar2 != 0) {
        ExclusiveAccess(unaff_r4);
        bVar4 = *unaff_r4 != (*unaff_r4 & 0x7fffffff);
        if (!bVar4) {
          *unaff_r4 = 0x7fffffff;
          uVar3 = 0;
        }
        if (bVar4 || uVar3 != 0) {
          FUN_0ca67ffc(unaff_r4);
        }
        return 0;
      }
LAB_0c9fe154:
      FUN_0ca3dfe4(0x2ccf7f8c,0x109);
LAB_0c9fe160:
      uVar3 = FUN_0ca67ca8(unaff_r4);
    } while (-1 < (int)uVar3);
  } while ((uVar3 == 0xfffffffc) || (uVar3 == 0xffffff83));
  return uVar3;
}


