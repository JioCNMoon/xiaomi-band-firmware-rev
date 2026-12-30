// FUN_0c35c1b8 @ 0xc35c1b8  (thumb)

void FUN_0c35c1b8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  byte bVar8;
  int unaff_r7;
  uint uVar9;
  uint unaff_r9;
  uint unaff_r10;
  
  do {
    uVar1 = FUN_0c358284(0xb4,unaff_r7 + 0x28,param_3);
    uVar7 = (uint)*(byte *)(unaff_r7 + 0x28) | (*(byte *)(unaff_r7 + 0x29) & 1) << 8;
    FUN_0c130d20(6,0x2cb70138,uVar7,uVar1);
    if (uVar7 < 4) {
      FUN_0c135d0c(5000);
    }
    FUN_0c358284(0xb8,unaff_r7 + 0x2c,0xc);
    *(uint *)(unaff_r7 + 4) = *(byte *)(unaff_r7 + 0x2e) & 7;
    bVar6 = *(byte *)(unaff_r7 + 0x31) & 7;
    *(uint *)(unaff_r7 + 8) = (uint)*(ushort *)(unaff_r7 + 0x2c);
    uVar7 = (uint)*(ushort *)(unaff_r7 + 0x2f);
    *(uint *)(unaff_r7 + 0x10) = uVar7;
    if (bVar6 == 4) {
      uVar5 = 0;
      iVar3 = 1;
      iVar4 = 0;
      unaff_r9 = unaff_r9 + 1 & 0xffff;
    }
    else if (bVar6 == 5) {
      iVar3 = 1;
      iVar4 = 0;
      unaff_r10 = unaff_r10 + 1 & 0xffff;
      uVar5 = uVar7;
      uVar7 = 0;
    }
    else {
      uVar5 = 0;
      if (bVar6 == 1) {
        iVar3 = 2;
        iVar4 = 1;
        uVar7 = 0;
      }
      else {
        iVar3 = 1;
        iVar4 = 0;
        uVar7 = uVar5;
      }
    }
    uVar2 = (uint)*(ushort *)(unaff_r7 + 0x32);
    bVar8 = *(byte *)(unaff_r7 + 0x34) & 7;
    *(uint *)(unaff_r7 + 0x18) = uVar2;
    if (bVar8 == 4) {
      unaff_r9 = unaff_r9 + 1 & 0xffff;
      uVar7 = uVar7 + uVar2;
LAB_0c35c268:
      uVar9 = 0;
    }
    else if (bVar8 == 5) {
      uVar9 = 0;
      unaff_r10 = unaff_r10 + 1 & 0xffff;
      uVar5 = uVar5 + uVar2;
    }
    else {
      if (bVar8 != 1) goto LAB_0c35c268;
      if (iVar4 == 1) {
        iVar3 = 3;
        iVar4 = 2;
        uVar9 = uVar2;
      }
      else {
        iVar3 = 2;
        uVar9 = 0;
        iVar4 = 1;
      }
    }
    uVar2 = (uint)*(ushort *)(unaff_r7 + 0x35);
    bVar8 = *(byte *)(unaff_r7 + 0x37) & 7;
    *(uint *)(unaff_r7 + 0x14) = uVar2;
    if (bVar8 == 4) {
      if (iVar4 != 2) {
        uVar9 = 0;
      }
      unaff_r9 = unaff_r9 + 1 & 0xffff;
      uVar7 = uVar7 + uVar2;
LAB_0c35c3ba:
      if (unaff_r9 != 0) goto LAB_0c35c2a6;
LAB_0c35c3c2:
      uVar2 = unaff_r9;
      if (unaff_r10 == 0) goto LAB_0c35c3cc;
LAB_0c35c2b2:
      *(uint *)(unaff_r7 + 0x1c) = uVar5 / unaff_r10;
    }
    else {
      if (bVar8 == 5) {
        unaff_r10 = unaff_r10 + 1 & 0xffff;
        uVar5 = uVar5 + uVar2;
LAB_0c35c3b2:
        if (iVar4 != 2) {
          uVar9 = 0;
        }
        goto LAB_0c35c3ba;
      }
      if (bVar8 != 1) goto LAB_0c35c3b2;
      if (iVar3 == 1) {
        uVar9 = 0;
        iVar3 = 1;
      }
      else {
        uVar9 = (uVar9 + *(int *)(unaff_r7 + 0x14)) / (iVar3 - 1U);
      }
      iVar4 = iVar3;
      if (unaff_r9 == 0) goto LAB_0c35c3c2;
LAB_0c35c2a6:
      uVar2 = uVar7 / unaff_r9;
      if (unaff_r10 != 0) goto LAB_0c35c2b2;
LAB_0c35c3cc:
      *(uint *)(unaff_r7 + 0x1c) = unaff_r10;
    }
    FUN_0c130d20(6,0x2cb70154,iVar4,unaff_r9);
    FUN_0c130d20(6,0x2cb70180,uVar9,uVar2);
    FUN_0c130d20(6,0x2cb701b0,*(undefined4 *)(unaff_r7 + 8),*(undefined4 *)(unaff_r7 + 0x10));
    FUN_0c130d20(6,0x2cb701d8,*(undefined4 *)(unaff_r7 + 4),bVar6);
    if (uVar9 < 0x5dc) {
      if (sRam200cc4d6 != 0x40) goto LAB_0c35c30c;
      *(undefined1 *)(unaff_r7 + 0x38) = 6;
      uVar1 = FUN_0c3581d8(0xb0,unaff_r7 + 0x38);
      FUN_0c130d20(6,0x2cb70100,uVar1);
      *(undefined1 *)(unaff_r7 + 0x24) = 0;
      FUN_0c3581d8(0x20,unaff_r7 + 0x24);
      *(undefined1 *)(unaff_r7 + 0x24) = 0x50;
      FUN_0c3581d8(0x42,unaff_r7 + 0x24);
      sRam200cc4d6 = 8;
      *(undefined1 *)(unaff_r7 + 0x24) = 5;
      FUN_0c3581d8(0x20,unaff_r7 + 0x24);
      *(undefined1 *)(unaff_r7 + 0x38) = 7;
      uVar1 = FUN_0c3581d8(0xb0,unaff_r7 + 0x38);
      FUN_0c130d20(6,0x2cb70100,uVar1);
      FUN_0c135d0c(15000);
    }
    else {
      if ((uVar9 < 0x7531) || (sRam200cc4d6 != 8)) {
LAB_0c35c30c:
        FUN_0c130d20(6,0x2cb70200,iRam2010905c,uRam20109066);
        iRam2010905c = uVar9 << 1;
        uRam20109068 = (undefined2)(*(int *)(unaff_r7 + 0x1c) << 1);
        uRam20109066 = (undefined2)(uVar2 << 1);
        *(undefined1 *)(unaff_r7 + 0x38) = 6;
        uVar1 = FUN_0c3581d8(0xb0,unaff_r7 + 0x38);
        FUN_0c130d20(6,0x2cb70100,uVar1);
        *(undefined1 *)(unaff_r7 + 0x24) = 0;
        FUN_0c3581d8(0x20,unaff_r7 + 0x24);
        *(undefined1 *)(unaff_r7 + 0x24) = 8;
        FUN_0c3581d8(0x40,unaff_r7 + 0x24);
        *(undefined1 *)(unaff_r7 + 0x24) = 0x24;
        FUN_0c3581d8(0x41,unaff_r7 + 0x24);
        *(undefined1 *)(unaff_r7 + 0x24) = 0x28;
        FUN_0c3581d8(0x58,unaff_r7 + 0x24);
        *(undefined1 *)(unaff_r7 + 0x24) = 0x24;
        FUN_0c3581d8(0x59,unaff_r7 + 0x24);
        *(undefined1 *)(unaff_r7 + 0x24) = 5;
        FUN_0c3581d8(0x20,unaff_r7 + 0x24);
        return;
      }
      *(undefined1 *)(unaff_r7 + 0x38) = 6;
      uVar1 = FUN_0c3581d8(0xb0,unaff_r7 + 0x38);
      FUN_0c130d20(6,0x2cb70100,uVar1);
      *(undefined1 *)(unaff_r7 + 0x24) = 0;
      FUN_0c3581d8(0x20,unaff_r7 + 0x24);
      *(undefined1 *)(unaff_r7 + 0x24) = 0x20;
      FUN_0c3581d8(0x42,unaff_r7 + 0x24);
      sRam200cc4d6 = 0x40;
      *(undefined1 *)(unaff_r7 + 0x24) = 5;
      FUN_0c3581d8(0x20,unaff_r7 + 0x24);
      *(undefined1 *)(unaff_r7 + 0x38) = 7;
      uVar1 = FUN_0c3581d8(0xb0,unaff_r7 + 0x38);
      FUN_0c130d20(6,0x2cb70100,uVar1);
      FUN_0c135d0c(15000);
    }
    if (*(int *)(unaff_r7 + 0xc) == 1) goto LAB_0c35c30c;
    *(undefined4 *)(unaff_r7 + 0xc) = 1;
    param_3 = 2;
  } while( true );
}


