//  @ 0xc335a10  (thumb)

void FUN_0c335a10(undefined1 *param_1)

{
  ushort uVar1;
  undefined1 uVar2;
  int *piVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint *unaff_r4;
  uint unaff_r5;
  uint uVar11;
  int unaff_r6;
  int unaff_r7;
  undefined1 unaff_r9;
  undefined1 unaff_r10;
  uint uVar12;
  undefined1 unaff_r11;
  undefined1 *puVar13;
  
  *param_1 = unaff_r9;
  param_1[1] = 0xd;
  param_1[2] = unaff_r9;
  param_1[5] = unaff_r10;
  param_1[7] = 9;
  param_1[9] = 0x11;
  param_1[10] = unaff_r9;
  param_1[0xb] = 3;
  param_1[0xe] = 0x11;
  param_1[4] = unaff_r11;
  uVar2 = (undefined1)unaff_r5;
  param_1[6] = uVar2;
  param_1[8] = uVar2;
  param_1[0xc] = unaff_r11;
  param_1[0xd] = uVar2;
  puVar4 = (undefined1 *)func_0x0c31a32e();
  puVar4[1] = 0xf;
  puVar4[5] = 6;
  puVar4[9] = 9;
  puVar4[0xd] = 3;
  *puVar4 = unaff_r9;
  puVar4[2] = unaff_r9;
  puVar4[3] = 0xd;
  puVar4[4] = unaff_r9;
  puVar4[7] = unaff_r10;
  puVar4[0xc] = unaff_r9;
  puVar4[0x10] = 0x11;
  puVar4[6] = unaff_r11;
  puVar4[8] = uVar2;
  puVar4[10] = uVar2;
  puVar4[0xb] = 0x13;
  puVar4[0xe] = unaff_r11;
  puVar4[0xf] = uVar2;
  func_0x0c426acc();
  func_0x0c31a3da();
  func_0x0c31a3da();
  func_0x0c31a3da();
  func_0x0c31a3da();
  uVar12 = (uint)*(ushort *)(unaff_r6 + 0x16);
  puVar4 = (undefined1 *)(unaff_r6 + 0x18);
  uVar11 = unaff_r5;
  while (unaff_r5 < uVar12) {
    uVar10 = (uint)(byte)puVar4[unaff_r5 + 1] + (uint)(byte)puVar4[unaff_r5 + 2] * 0x100 & 0xffff;
    uVar7 = uVar10 + 3;
    unaff_r5 = unaff_r5 + uVar7;
    if (uVar12 < unaff_r5) goto LAB_0c335bc8;
    if (uVar10 < 0xfc) {
      iVar9 = 2;
    }
    else {
      iVar9 = 3;
    }
    if (uVar10 < 0x100) {
      uVar7 = uVar10 + 2;
    }
    if (uVar10 < 0x100) {
      uVar7 = uVar7 & 0xffff;
    }
    uVar11 = iVar9 + 2 + uVar11 + uVar7;
  }
  puVar5 = (undefined1 *)func_0x0c31a32e();
  *puVar5 = 0x36;
  puVar5[1] = (char)(uVar11 >> 8);
  puVar13 = puVar5 + 3;
  puVar5[2] = (char)uVar11;
  for (; uVar12 != 0; uVar12 = (uVar12 - uVar11) - 3) {
    uVar11 = (uint)(byte)puVar4[1] + (uint)(byte)puVar4[2] * 0x100 & 0xffff;
    if (uVar11 < 0xfc) {
      *puVar13 = 0x35;
      puVar13[1] = (char)uVar11 + '\x04';
      iVar9 = 2;
    }
    else {
      *puVar13 = 0x36;
      if (uVar11 < 0x100) {
        iVar8 = 2;
      }
      else {
        iVar8 = 3;
      }
      iVar8 = iVar8 + uVar11 + 2;
      puVar13[2] = (char)iVar8;
      iVar9 = 3;
      puVar13[1] = (char)((uint)iVar8 >> 8);
    }
    puVar13[iVar9] = 8;
    puVar13[iVar9 + 1] = *puVar4;
    if (uVar11 < 0x100) {
      puVar13[iVar9 + 2] = 0x25;
      uVar2 = puVar4[1];
      *(int *)(unaff_r7 + 4) = iVar9;
      puVar13[iVar9 + 3] = uVar2;
      func_0x0c4349f0(puVar13 + iVar9 + 4,puVar4 + 3,uVar11);
      iVar9 = uVar11 + 4;
    }
    else {
      puVar13[iVar9 + 2] = 0x26;
      puVar13[iVar9 + 3] = (char)(uVar11 >> 8);
      puVar13[iVar9 + 4] = (char)uVar11;
      *(int *)(unaff_r7 + 4) = iVar9;
      func_0x0c4349f0(puVar13 + iVar9 + 5,puVar4 + 3,uVar11);
      iVar9 = uVar11 + 5;
    }
    puVar13 = puVar13 + *(int *)(unaff_r7 + 4) + iVar9;
    puVar4 = puVar4 + uVar11 + 3;
  }
LAB_0c335bc8:
  func_0x0c31a32e();
  if ((int)((uint)*(ushort *)(unaff_r6 + 2) << 0x1b) < 0) {
    func_0x0c31a3da();
  }
  if ((int)((uint)*(ushort *)(unaff_r6 + 2) << 0x1a) < 0) {
    func_0x0c31a3da();
  }
  if ((int)((uint)*(ushort *)(unaff_r6 + 2) << 0x18) < 0) {
    func_0x0c426acc();
  }
  if ((int)((uint)*(ushort *)(unaff_r6 + 2) << 0x17) < 0) {
    func_0x0c31a3da();
  }
  func_0x0c31a3da();
  if ((int)((uint)*(ushort *)(unaff_r6 + 2) << 0x16) < 0) {
    func_0x0c426acc();
  }
  if ((int)((uint)*(ushort *)(unaff_r6 + 2) << 0x15) < 0) {
    func_0x0c426acc();
  }
  uVar6 = func_0x0c31a4c0();
  *(undefined4 *)(unaff_r6 + 4) = uVar6;
  *(undefined4 *)(*piRam200d5140 + 0x30) = *(undefined4 *)(*unaff_r4 + 4);
  uVar11 = unaff_r4[1];
  if (uVar11 != 0) {
    uVar1 = *(ushort *)(uVar11 + 2);
    uVar6 = func_0x0c31a446(0x2c6f83b8);
    if (*(int *)(uVar11 + 4) == 0) {
      *(undefined4 *)(uVar11 + 4) = 0xffff;
    }
    func_0x0c426aa0(uVar6,*(undefined4 *)(uVar11 + 4));
    func_0x0c426acc(uVar6,0x205,*(undefined2 *)(uVar11 + 0x10));
    func_0x0c31a3da(uVar6,0x204,5,((uint)uVar1 << 0x1d) >> 0x1f);
    func_0x0c426acc(uVar6,0x203,*(undefined2 *)(uVar11 + 0xe));
    func_0x0c426acc(uVar6,0x202,*(undefined2 *)(uVar11 + 0xc));
    func_0x0c426acc(uVar6,0x201,*(undefined2 *)(uVar11 + 10));
    func_0x0c426acc(uVar6,0x200,*(undefined2 *)(uVar11 + 8));
    uVar12 = *(ushort *)(uVar11 + 2) & 2;
    if (((*(ushort *)(uVar11 + 2) & 2) != 0) &&
       (uVar12 = (uint)*(ushort *)(uVar11 + 0x12), uVar12 != 0)) {
      func_0x0c426aee(uVar6,10,8,uVar11 + 0x14);
      iVar9 = func_0x0c434888(uVar11 + 0x14);
      uVar12 = iVar9 + 1;
    }
    if (((int)((uint)*(ushort *)(uVar11 + 2) << 0x1f) < 0) && (*(short *)(uVar11 + 0x12) != 0)) {
      iVar9 = uVar11 + 0x14 + uVar12;
      func_0x0c426aee(uVar6,0xb,8,iVar9);
      iVar9 = func_0x0c434888(iVar9);
      uVar12 = uVar12 + 1 + iVar9;
    }
    if (uVar12 < *(ushort *)(uVar11 + 0x12)) {
      func_0x0c426aee(uVar6,0x101,4,uVar11 + 0x14 + uVar12);
    }
    uVar6 = func_0x0c31a4c0(uVar6);
    *(undefined4 *)(uVar11 + 4) = uVar6;
    *(undefined4 *)(*piRam200d5140 + 0x34) = *(undefined4 *)(unaff_r4[1] + 4);
  }
  piVar3 = piRam200d5140;
  iVar9 = *piRam200d5140;
  uVar1 = *(ushort *)(iVar9 + 6);
  if (unaff_r4[3] == 0) {
    if ((uVar1 & 2) != 0) {
      *(ushort *)(iVar9 + 6) = uVar1 & 0xfffd;
      *unaff_r4 = *(uint *)(*piVar3 + 0x38);
      piVar3 = piRam200d5140;
      unaff_r4[1] = *(uint *)(*piRam200d5140 + 0x3c);
      *(undefined4 *)(*piVar3 + 0x38) = 0;
      *(undefined4 *)(*piVar3 + 0x3c) = 0;
      FUN_0c332d80();
      FUN_0c335954(4);
    }
  }
  else if ((uVar1 & 2) == 0) {
    if (*unaff_r4 == 0) {
      unaff_r4[3] = 0;
    }
    else {
      *(ushort *)(iVar9 + 6) = uVar1 | 2;
      *(uint *)(*piVar3 + 0x38) = *unaff_r4;
      *(uint *)(*piVar3 + 0x3c) = unaff_r4[1];
      *unaff_r4 = uVar1 & 2;
      unaff_r4[1] = uVar1 & 2;
      FUN_0c3329d8();
    }
  }
  piVar3 = piRam200d5140;
  if (*(int *)*piRam200d5140 != 0) {
    *(uint *)(unaff_r7 + 8) = unaff_r4[2];
    *(uint *)(unaff_r7 + 0xc) = unaff_r4[3];
    *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(*piVar3 + 0x30);
    *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(*piVar3 + 0x34);
    (**(code **)*piVar3)(0xffffffff,0xd,unaff_r7 + 8);
  }
  func_0x0c070790(*unaff_r4);
  func_0x0c070790(unaff_r4[1]);
  func_0x0c070790();
  return;
}


