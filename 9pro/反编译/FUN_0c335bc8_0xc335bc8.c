//  @ 0xc335bc8  (thumb)

void FUN_0c335bc8(void)

{
  ushort uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  uint *unaff_r4;
  uint uVar5;
  int unaff_r6;
  uint uVar6;
  int unaff_r7;
  int iStack00000000;
  
  iStack00000000 = unaff_r7 + 8;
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
  uVar3 = func_0x0c31a4c0();
  *(undefined4 *)(unaff_r6 + 4) = uVar3;
  *(undefined4 *)(*piRam200d5140 + 0x30) = *(undefined4 *)(*unaff_r4 + 4);
  uVar5 = unaff_r4[1];
  if (uVar5 != 0) {
    uVar1 = *(ushort *)(uVar5 + 2);
    uVar3 = func_0x0c31a446(0x2c6f83b8);
    if (*(int *)(uVar5 + 4) == 0) {
      *(undefined4 *)(uVar5 + 4) = 0xffff;
    }
    func_0x0c426aa0(uVar3,*(undefined4 *)(uVar5 + 4));
    func_0x0c426acc(uVar3,0x205,*(undefined2 *)(uVar5 + 0x10));
    func_0x0c31a3da(uVar3,0x204,5,((uint)uVar1 << 0x1d) >> 0x1f);
    func_0x0c426acc(uVar3,0x203,*(undefined2 *)(uVar5 + 0xe));
    func_0x0c426acc(uVar3,0x202,*(undefined2 *)(uVar5 + 0xc));
    func_0x0c426acc(uVar3,0x201,*(undefined2 *)(uVar5 + 10));
    func_0x0c426acc(uVar3,0x200,*(undefined2 *)(uVar5 + 8));
    uVar6 = *(ushort *)(uVar5 + 2) & 2;
    if (((*(ushort *)(uVar5 + 2) & 2) != 0) && (uVar6 = (uint)*(ushort *)(uVar5 + 0x12), uVar6 != 0)
       ) {
      func_0x0c426aee(uVar3,10,8,uVar5 + 0x14);
      iVar4 = func_0x0c434888(uVar5 + 0x14);
      uVar6 = iVar4 + 1;
    }
    if (((int)((uint)*(ushort *)(uVar5 + 2) << 0x1f) < 0) && (*(short *)(uVar5 + 0x12) != 0)) {
      iVar4 = uVar5 + 0x14 + uVar6;
      func_0x0c426aee(uVar3,0xb,8,iVar4);
      iVar4 = func_0x0c434888(iVar4);
      uVar6 = uVar6 + 1 + iVar4;
    }
    if (uVar6 < *(ushort *)(uVar5 + 0x12)) {
      func_0x0c426aee(uVar3,0x101,4,uVar5 + 0x14 + uVar6);
    }
    uVar3 = func_0x0c31a4c0(uVar3);
    *(undefined4 *)(uVar5 + 4) = uVar3;
    *(undefined4 *)(*piRam200d5140 + 0x34) = *(undefined4 *)(unaff_r4[1] + 4);
  }
  piVar2 = piRam200d5140;
  iVar4 = *piRam200d5140;
  uVar1 = *(ushort *)(iVar4 + 6);
  if (unaff_r4[3] == 0) {
    if ((uVar1 & 2) != 0) {
      *(ushort *)(iVar4 + 6) = uVar1 & 0xfffd;
      *unaff_r4 = *(uint *)(*piVar2 + 0x38);
      piVar2 = piRam200d5140;
      unaff_r4[1] = *(uint *)(*piRam200d5140 + 0x3c);
      *(undefined4 *)(*piVar2 + 0x38) = 0;
      *(undefined4 *)(*piVar2 + 0x3c) = 0;
      FUN_0c332d80();
      FUN_0c335954(4);
    }
  }
  else if ((uVar1 & 2) == 0) {
    if (*unaff_r4 == 0) {
      unaff_r4[3] = 0;
    }
    else {
      *(ushort *)(iVar4 + 6) = uVar1 | 2;
      *(uint *)(*piVar2 + 0x38) = *unaff_r4;
      *(uint *)(*piVar2 + 0x3c) = unaff_r4[1];
      *unaff_r4 = uVar1 & 2;
      unaff_r4[1] = uVar1 & 2;
      FUN_0c3329d8();
    }
  }
  piVar2 = piRam200d5140;
  if (*(int *)*piRam200d5140 != 0) {
    *(uint *)(unaff_r7 + 8) = unaff_r4[2];
    *(uint *)(unaff_r7 + 0xc) = unaff_r4[3];
    *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(*piVar2 + 0x30);
    *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(*piVar2 + 0x34);
    (**(code **)*piVar2)(0xffffffff,0xd,unaff_r7 + 8);
  }
  func_0x0c070790(*unaff_r4);
  func_0x0c070790(unaff_r4[1]);
  func_0x0c070790();
  return;
}


