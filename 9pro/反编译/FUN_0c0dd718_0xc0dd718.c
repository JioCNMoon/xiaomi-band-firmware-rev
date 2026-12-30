// FUN_0c0dd718 @ 0xc0dd718  (thumb)

undefined4 FUN_0c0dd718(void)

{
  int iVar1;
  uint uVar2;
  int in_r3;
  int iVar3;
  int *unaff_r4;
  int *unaff_r5;
  int iVar4;
  int unaff_r6;
  int *unaff_r7;
  int iVar5;
  uint uVar6;
  
  if (in_r3 == 0) {
    FUN_0c0dd4fa();
  }
  *(int *)(unaff_r6 + 0x38) = *(int *)(unaff_r6 + 0x38) + -1;
  if (*(int *)(unaff_r6 + 0x14) != -1) {
    unaff_r7[2] = *unaff_r5;
    iVar4 = unaff_r4[100];
    iVar3 = *(int *)(unaff_r4[0x53] + 0x18);
    unaff_r7[3] = iVar3;
    iVar3 = unaff_r6 + iVar3 * 4;
    for (; iVar4 <= unaff_r4[0x65]; iVar4 = iVar4 + 1) {
      iVar5 = *(int *)(iVar3 + 0x7c) + (iVar4 + -1) * 3;
      iVar1 = FUN_0c0da5a4();
      if (iVar1 != 0) {
        return 1;
      }
      while (iVar1 = FUN_0c0da5a4(), iVar1 == 0) {
        iVar4 = iVar4 + 1;
        iVar5 = iVar5 + 3;
        if (unaff_r4[0x65] < iVar4) goto LAB_0c0dd77a;
      }
      iVar1 = FUN_0c0da5a4();
      iVar5 = iVar5 + 2;
      unaff_r7[1] = iVar1;
      uVar2 = FUN_0c0da5a4();
      if ((uVar2 != 0) && (iVar1 = FUN_0c0da5a4(), iVar1 != 0)) {
        uVar2 = uVar2 << 1;
        if ((int)(uint)*(byte *)((int)unaff_r4 + unaff_r7[3] + 0x104) < iVar4) {
          iVar5 = 0xd9;
        }
        else {
          iVar5 = 0xbd;
        }
        iVar5 = *(int *)(iVar3 + 0x7c) + iVar5;
        while (iVar1 = FUN_0c0da5a4(), iVar1 != 0) {
          uVar2 = uVar2 * 2;
          if (uVar2 == 0x8000) {
LAB_0c0dd77a:
            *(undefined4 *)(*unaff_r4 + 0x14) = 0x7e;
            (**(code **)(*unaff_r4 + 4))();
            *(undefined4 *)(unaff_r6 + 0x14) = 0xffffffff;
            return 1;
          }
          iVar5 = iVar5 + 1;
        }
      }
      iVar5 = iVar5 + 0xe;
      uVar6 = uVar2;
      while (uVar6 = (int)uVar6 >> 1, uVar6 != 0) {
        *unaff_r7 = iVar5;
        iVar1 = FUN_0c0da5a4();
        iVar5 = *unaff_r7;
        if (iVar1 != 0) {
          uVar2 = uVar2 | uVar6;
        }
      }
      if (unaff_r7[1] == 0) {
        uVar2 = uVar2 + 1;
      }
      else {
        uVar2 = ~uVar2;
      }
      *(short *)(unaff_r7[2] + *(int *)(iVar4 * 4 + 0x2c63c598) * 2) =
           (short)(uVar2 << (unaff_r4[0x67] & 0xffU));
    }
  }
  return 1;
}


