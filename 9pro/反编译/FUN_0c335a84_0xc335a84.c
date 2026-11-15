//  @ 0xc335a84  (thumb)

void FUN_0c335a84(int param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4)

{
  ushort uVar1;
  undefined1 uVar2;
  int *piVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint *unaff_r4;
  uint unaff_r5;
  uint uVar10;
  int unaff_r6;
  int unaff_r7;
  undefined1 *puVar11;
  uint uVar12;
  undefined1 unaff_r11;
  undefined1 *puVar13;
  
  *(undefined1 *)(param_1 + 0x10) = param_4;
  *(undefined1 *)(param_1 + 6) = unaff_r11;
  uVar2 = (undefined1)unaff_r5;
  *(undefined1 *)(param_1 + 8) = uVar2;
  *(undefined1 *)(param_1 + 10) = uVar2;
  *(undefined1 *)(param_1 + 0xb) = param_3;
  *(undefined1 *)(param_1 + 0xe) = unaff_r11;
  *(undefined1 *)(param_1 + 0xf) = uVar2;
  func_0x0c426acc();
  func_0x0c31a3da();
  func_0x0c31a3da();
  func_0x0c31a3da();
  func_0x0c31a3da();
  uVar12 = (uint)*(ushort *)(unaff_r6 + 0x16);
  puVar11 = (undefined1 *)(unaff_r6 + 0x18);
  uVar10 = unaff_r5;
  while (unaff_r5 < uVar12) {
    uVar9 = (uint)(byte)puVar11[unaff_r5 + 1] + (uint)(byte)puVar11[unaff_r5 + 2] * 0x100 & 0xffff;
    uVar6 = uVar9 + 3;
    unaff_r5 = unaff_r5 + uVar6;
    if (uVar12 < unaff_r5) goto LAB_0c335bc8;
    if (uVar9 < 0xfc) {
      iVar8 = 2;
    }
    else {
      iVar8 = 3;
    }
    if (uVar9 < 0x100) {
      uVar6 = uVar9 + 2;
    }
    if (uVar9 < 0x100) {
      uVar6 = uVar6 & 0xffff;
    }
    uVar10 = iVar8 + 2 + uVar10 + uVar6;
  }
  puVar4 = (undefined1 *)func_0x0c31a32e();
  *puVar4 = 0x36;
  puVar4[1] = (char)(uVar10 >> 8);
  puVar13 = puVar4 + 3;
  puVar4[2] = (char)uVar10;
  for (; uVar12 != 0; uVar12 = (uVar12 - uVar10) - 3) {
    uVar10 = (uint)(byte)puVar11[1] + (uint)(byte)puVar11[2] * 0x100 & 0xffff;
    if (uVar10 < 0xfc) {
      *puVar13 = 0x35;
      puVar13[1] = (char)uVar10 + '\x04';
      iVar8 = 2;
    }
    else {
      *puVar13 = 0x36;
      if (uVar10 < 0x100) {
        iVar7 = 2;
      }
      else {
        iVar7 = 3;
      }
      iVar7 = iVar7 + uVar10 + 2;
      puVar13[2] = (char)iVar7;
      iVar8 = 3;
      puVar13[1] = (char)((uint)iVar7 >> 8);
    }
    puVar13[iVar8] = 8;
    puVar13[iVar8 + 1] = *puVar11;
    if (uVar10 < 0x100) {
      puVar13[iVar8 + 2] = 0x25;
      uVar2 = puVar11[1];
      *(int *)(unaff_r7 + 4) = iVar8;
      puVar13[iVar8 + 3] = uVar2;
      func_0x0c4349f0(puVar13 + iVar8 + 4,puVar11 + 3,uVar10);
      iVar8 = uVar10 + 4;
    }
    else {
      puVar13[iVar8 + 2] = 0x26;
      puVar13[iVar8 + 3] = (char)(uVar10 >> 8);
      puVar13[iVar8 + 4] = (char)uVar10;
      *(int *)(unaff_r7 + 4) = iVar8;
      func_0x0c4349f0(puVar13 + iVar8 + 5,puVar11 + 3,uVar10);
      iVar8 = uVar10 + 5;
    }
    puVar13 = puVar13 + *(int *)(unaff_r7 + 4) + iVar8;
    puVar11 = puVar11 + uVar10 + 3;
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
  uVar5 = func_0x0c31a4c0();
  *(undefined4 *)(unaff_r6 + 4) = uVar5;
  *(undefined4 *)(*piRam200d5140 + 0x30) = *(undefined4 *)(*unaff_r4 + 4);
  uVar10 = unaff_r4[1];
  if (uVar10 != 0) {
    uVar1 = *(ushort *)(uVar10 + 2);
    uVar5 = func_0x0c31a446(0x2c6f83b8);
    if (*(int *)(uVar10 + 4) == 0) {
      *(undefined4 *)(uVar10 + 4) = 0xffff;
    }
    func_0x0c426aa0(uVar5,*(undefined4 *)(uVar10 + 4));
    func_0x0c426acc(uVar5,0x205,*(undefined2 *)(uVar10 + 0x10));
    func_0x0c31a3da(uVar5,0x204,5,((uint)uVar1 << 0x1d) >> 0x1f);
    func_0x0c426acc(uVar5,0x203,*(undefined2 *)(uVar10 + 0xe));
    func_0x0c426acc(uVar5,0x202,*(undefined2 *)(uVar10 + 0xc));
    func_0x0c426acc(uVar5,0x201,*(undefined2 *)(uVar10 + 10));
    func_0x0c426acc(uVar5,0x200,*(undefined2 *)(uVar10 + 8));
    uVar12 = *(ushort *)(uVar10 + 2) & 2;
    if (((*(ushort *)(uVar10 + 2) & 2) != 0) &&
       (uVar12 = (uint)*(ushort *)(uVar10 + 0x12), uVar12 != 0)) {
      func_0x0c426aee(uVar5,10,8,uVar10 + 0x14);
      iVar8 = func_0x0c434888(uVar10 + 0x14);
      uVar12 = iVar8 + 1;
    }
    if (((int)((uint)*(ushort *)(uVar10 + 2) << 0x1f) < 0) && (*(short *)(uVar10 + 0x12) != 0)) {
      iVar8 = uVar10 + 0x14 + uVar12;
      func_0x0c426aee(uVar5,0xb,8,iVar8);
      iVar8 = func_0x0c434888(iVar8);
      uVar12 = uVar12 + 1 + iVar8;
    }
    if (uVar12 < *(ushort *)(uVar10 + 0x12)) {
      func_0x0c426aee(uVar5,0x101,4,uVar10 + 0x14 + uVar12);
    }
    uVar5 = func_0x0c31a4c0(uVar5);
    *(undefined4 *)(uVar10 + 4) = uVar5;
    *(undefined4 *)(*piRam200d5140 + 0x34) = *(undefined4 *)(unaff_r4[1] + 4);
  }
  piVar3 = piRam200d5140;
  iVar8 = *piRam200d5140;
  uVar1 = *(ushort *)(iVar8 + 6);
  if (unaff_r4[3] == 0) {
    if ((uVar1 & 2) != 0) {
      *(ushort *)(iVar8 + 6) = uVar1 & 0xfffd;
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
      *(ushort *)(iVar8 + 6) = uVar1 | 2;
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


