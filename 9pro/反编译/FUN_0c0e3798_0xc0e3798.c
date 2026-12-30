// FUN_0c0e3798 @ 0xc0e3798  (thumb)

void FUN_0c0e3798(void)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  int unaff_r4;
  undefined2 *unaff_r5;
  uint unaff_r6;
  int *unaff_r7;
  uint uVar5;
  int unaff_r9;
  uint unaff_r10;
  uint uVar6;
  int iVar7;
  
  FUN_0c06b0e8(6,0x2c63f9d6,0x2c63f8cd);
  unaff_r7[1] = unaff_r6 & 0xffff;
  uVar5 = unaff_r10;
  uVar6 = unaff_r10;
  while (((int)uVar5 < unaff_r4 && (unaff_r10 < (uint)unaff_r7[1]))) {
    unaff_r7[3] = unaff_r9 + uVar5;
    iVar4 = *(int *)(unaff_r9 + uVar5 + 4);
    uVar5 = uVar5 + 8;
    unaff_r7[2] = 0;
    while (((uint)unaff_r7[2] < *(uint *)unaff_r7[3] && (unaff_r10 < (uint)unaff_r7[1]))) {
      iVar7 = unaff_r9 + uVar5;
      unaff_r7[2] = unaff_r7[2] + 1;
      if (*(char *)(unaff_r9 + uVar5) == '\x01') {
        uVar5 = uVar5 + 10;
      }
      else {
        *unaff_r7 = *(int *)(iVar7 + 1) - iVar4;
        FUN_0c06b0e8(6,0x2c63f9ef,0x2c63f8cd,0x2c640f8f);
        iVar4 = *(int *)(iVar7 + 1);
        unaff_r5[unaff_r10 * 2 + 2] = *(undefined2 *)(iVar7 + 6);
        uVar3 = (undefined2)*unaff_r7;
        unaff_r5[unaff_r10 * 2 + 1] = uVar3;
        uVar1 = *(undefined1 *)(iVar7 + 0x12);
        unaff_r5[unaff_r10 * 2 + 0x325] = uVar3;
        *(undefined1 *)(unaff_r5 + unaff_r10 * 2 + 0x326) = uVar1;
        uVar2 = *(undefined2 *)(iVar7 + 8);
        unaff_r5[unaff_r10 * 2 + 0x649] = uVar3;
        uVar5 = uVar5 + 0x1a;
        unaff_r5[unaff_r10 * 2 + 0x64a] = uVar2;
        unaff_r10 = unaff_r10 + 1 & 0xffff;
        uVar6 = uVar6 + 1;
      }
    }
  }
  uVar3 = (undefined2)unaff_r10;
  *unaff_r5 = uVar3;
  unaff_r5[0x324] = uVar3;
  unaff_r5[0x648] = uVar3;
  *(uint *)(unaff_r5 + 0x322) = uVar6;
  *(uint *)(unaff_r5 + 0x646) = uVar6;
  *(uint *)(unaff_r5 + 0x96a) = uVar6;
  FUN_0c06b0e8(6,0x2c63fa33,0x2c63f466,0x2c640f8f);
  FUN_0c476a88(unaff_r7[5]);
  return;
}


