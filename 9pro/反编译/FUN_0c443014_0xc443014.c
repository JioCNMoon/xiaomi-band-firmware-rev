// FUN_0c443014 @ 0xc443014  (thumb)

undefined4 FUN_0c443014(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  undefined4 unaff_r10;
  bool bVar4;
  
  while ((param_4 != *(int *)(unaff_r5 + 0x14) ||
         (bVar4 = unaff_r9 != unaff_r6, unaff_r6 = unaff_r6 + 1, bVar4))) {
    do {
      unaff_r8 = (int *)unaff_r8[2];
      if (unaff_r8 == (int *)0x0) {
        return 2;
      }
      unaff_r5 = *unaff_r8;
      *(int *)(unaff_r7 + 4) = param_4;
      uVar2 = *(undefined4 *)(unaff_r5 + 0xc);
      *(undefined4 *)(unaff_r7 + 8) = param_2;
      iVar3 = free_incoming_data(uVar2);
      param_4 = *(int *)(unaff_r7 + 4);
      param_2 = *(undefined4 *)(unaff_r7 + 8);
    } while ((iVar3 == 0) || (-1 < (int)((uint)*(byte *)(unaff_r5 + 0x18) << 0x1f)));
  }
  **(int **)(unaff_r7 + 0xc) = unaff_r4 + 0xc34;
  *(undefined4 *)(unaff_r4 + 0xc34) = *(undefined4 *)(unaff_r5 + 0xc);
  uVar2 = *(undefined4 *)(unaff_r5 + 0x10);
  *(undefined4 *)(unaff_r4 + 0xc3c) = unaff_r10;
  *(undefined4 *)(unaff_r4 + 0xc38) = uVar2;
  *(int *)(unaff_r4 + 0xc40) = unaff_r9;
  bVar1 = *(byte *)(unaff_r5 + 0x18);
  *(int **)(unaff_r4 + 0xc48) = unaff_r8;
  *(uint *)(unaff_r4 + 0xc44) = bVar1 | 0x8000000;
  return 0;
}


