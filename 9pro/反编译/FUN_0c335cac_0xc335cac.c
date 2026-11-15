//  @ 0xc335cac  (thumb)

void FUN_0c335cac(void)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint *unaff_r4;
  int unaff_r5;
  uint uVar5;
  int unaff_r7;
  
  func_0x0c31a3da();
  func_0x0c426acc();
  func_0x0c426acc();
  func_0x0c426acc();
  func_0x0c426acc();
  uVar5 = *(ushort *)(unaff_r5 + 2) & 2;
  if (((*(ushort *)(unaff_r5 + 2) & 2) != 0) &&
     (uVar5 = (uint)*(ushort *)(unaff_r5 + 0x12), uVar5 != 0)) {
    func_0x0c426aee();
    iVar3 = func_0x0c434888(unaff_r5 + 0x14);
    uVar5 = iVar3 + 1;
  }
  if (((int)((uint)*(ushort *)(unaff_r5 + 2) << 0x1f) < 0) && (*(short *)(unaff_r5 + 0x12) != 0)) {
    func_0x0c426aee();
    iVar3 = func_0x0c434888(unaff_r5 + 0x14 + uVar5);
    uVar5 = uVar5 + 1 + iVar3;
  }
  if (uVar5 < *(ushort *)(unaff_r5 + 0x12)) {
    func_0x0c426aee();
  }
  uVar4 = func_0x0c31a4c0();
  *(undefined4 *)(unaff_r5 + 4) = uVar4;
  *(undefined4 *)(*piRam200d5140 + 0x34) = *(undefined4 *)(unaff_r4[1] + 4);
  piVar2 = piRam200d5140;
  iVar3 = *piRam200d5140;
  uVar1 = *(ushort *)(iVar3 + 6);
  if (unaff_r4[3] == 0) {
    if ((uVar1 & 2) != 0) {
      *(ushort *)(iVar3 + 6) = uVar1 & 0xfffd;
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
      *(ushort *)(iVar3 + 6) = uVar1 | 2;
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


