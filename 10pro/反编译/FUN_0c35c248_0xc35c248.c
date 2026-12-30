// FUN_0c35c248 @ 0xc35c248  (thumb)

void FUN_0c35c248(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint unaff_r4;
  uint unaff_r5;
  byte bVar4;
  int unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  uint uStack00000000;
  
  do {
    iVar3 = 2;
LAB_0c35c26c:
    uVar1 = (uint)*(ushort *)(unaff_r7 + 0x35);
    bVar4 = *(byte *)(unaff_r7 + 0x37) & 7;
    *(uint *)(unaff_r7 + 0x14) = uVar1;
    if (bVar4 == 4) {
      if (iVar3 != 2) {
        unaff_r8 = 0;
      }
      unaff_r9 = unaff_r9 + 1 & 0xffff;
      unaff_r11 = unaff_r11 + uVar1;
LAB_0c35c3ba:
      if (unaff_r9 != 0) goto LAB_0c35c2a6;
LAB_0c35c3c2:
      uVar1 = unaff_r9;
      if (unaff_r10 == 0) goto LAB_0c35c3cc;
LAB_0c35c2b2:
      *(uint *)(unaff_r7 + 0x1c) = param_4 / unaff_r10;
    }
    else {
      if (bVar4 == 5) {
        unaff_r10 = unaff_r10 + 1 & 0xffff;
        param_4 = param_4 + uVar1;
LAB_0c35c3b2:
        if (iVar3 != 2) {
          unaff_r8 = 0;
        }
        goto LAB_0c35c3ba;
      }
      if (bVar4 != 1) goto LAB_0c35c3b2;
      if (param_2 == 1) {
        unaff_r8 = 0;
        param_2 = 1;
      }
      else {
        unaff_r8 = (unaff_r8 + *(int *)(unaff_r7 + 0x14)) / (param_2 - 1U);
      }
      iVar3 = param_2;
      if (unaff_r9 == 0) goto LAB_0c35c3c2;
LAB_0c35c2a6:
      uVar1 = unaff_r11 / unaff_r9;
      if (unaff_r10 != 0) goto LAB_0c35c2b2;
LAB_0c35c3cc:
      *(uint *)(unaff_r7 + 0x1c) = unaff_r10;
    }
    uStack00000000 = unaff_r10;
    FUN_0c130d20(6,0x2cb70154,iVar3,unaff_r9);
    uStack00000000 = *(undefined4 *)(unaff_r7 + 0x1c);
    FUN_0c130d20(6,0x2cb70180,unaff_r8,uVar1);
    uStack00000000 = *(undefined4 *)(unaff_r7 + 0x18);
    FUN_0c130d20(6,0x2cb701b0,*(undefined4 *)(unaff_r7 + 8),*(undefined4 *)(unaff_r7 + 0x10));
    uStack00000000 = unaff_r5;
    FUN_0c130d20(6,0x2cb701d8,*(undefined4 *)(unaff_r7 + 4),unaff_r4);
    if (unaff_r8 < 0x5dc) {
      if (sRam200cc4d6 != 0x40) goto LAB_0c35c30c;
      *(undefined1 *)(unaff_r7 + 0x38) = 6;
      uVar2 = FUN_0c3581d8(0xb0,unaff_r7 + 0x38);
      FUN_0c130d20(6,0x2cb70100,uVar2);
      *(undefined1 *)(unaff_r7 + 0x24) = 0;
      FUN_0c3581d8(0x20,unaff_r7 + 0x24);
      *(undefined1 *)(unaff_r7 + 0x24) = 0x50;
      FUN_0c3581d8(0x42,unaff_r7 + 0x24);
      sRam200cc4d6 = 8;
      *(undefined1 *)(unaff_r7 + 0x24) = 5;
      FUN_0c3581d8(0x20,unaff_r7 + 0x24);
      *(undefined1 *)(unaff_r7 + 0x38) = 7;
      uVar2 = FUN_0c3581d8(0xb0,unaff_r7 + 0x38);
      FUN_0c130d20(6,0x2cb70100,uVar2);
      FUN_0c135d0c(15000);
    }
    else {
      if ((unaff_r8 < 0x7531) || (sRam200cc4d6 != 8)) goto LAB_0c35c30c;
      *(undefined1 *)(unaff_r7 + 0x38) = 6;
      uVar2 = FUN_0c3581d8(0xb0,unaff_r7 + 0x38);
      FUN_0c130d20(6,0x2cb70100,uVar2);
      *(undefined1 *)(unaff_r7 + 0x24) = 0;
      FUN_0c3581d8(0x20,unaff_r7 + 0x24);
      *(undefined1 *)(unaff_r7 + 0x24) = 0x20;
      FUN_0c3581d8(0x42,unaff_r7 + 0x24);
      sRam200cc4d6 = 0x40;
      *(undefined1 *)(unaff_r7 + 0x24) = 5;
      FUN_0c3581d8(0x20,unaff_r7 + 0x24);
      *(undefined1 *)(unaff_r7 + 0x38) = 7;
      uVar2 = FUN_0c3581d8(0xb0,unaff_r7 + 0x38);
      FUN_0c130d20(6,0x2cb70100,uVar2);
      FUN_0c135d0c(15000);
    }
    if (*(int *)(unaff_r7 + 0xc) == 1) {
LAB_0c35c30c:
      uStack00000000 = (uint)uRam20109068;
      FUN_0c130d20(6,0x2cb70200,iRam2010905c,uRam20109066);
      iRam2010905c = unaff_r8 << 1;
      uRam20109068 = (ushort)(*(int *)(unaff_r7 + 0x1c) << 1);
      uRam20109066 = (undefined2)(uVar1 << 1);
      *(undefined1 *)(unaff_r7 + 0x38) = 6;
      uVar2 = FUN_0c3581d8(0xb0,unaff_r7 + 0x38);
      FUN_0c130d20(6,0x2cb70100,uVar2);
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
    *(undefined4 *)(unaff_r7 + 0xc) = 1;
    uVar2 = FUN_0c358284(0xb4,unaff_r7 + 0x28,2);
    uVar1 = (uint)*(byte *)(unaff_r7 + 0x28) | (*(byte *)(unaff_r7 + 0x29) & 1) << 8;
    FUN_0c130d20(6,0x2cb70138,uVar1,uVar2);
    if (uVar1 < 4) {
      FUN_0c135d0c(5000);
    }
    FUN_0c358284(0xb8,unaff_r7 + 0x2c,0xc);
    *(uint *)(unaff_r7 + 4) = *(byte *)(unaff_r7 + 0x2e) & 7;
    unaff_r4 = *(byte *)(unaff_r7 + 0x31) & 7;
    *(uint *)(unaff_r7 + 8) = (uint)*(ushort *)(unaff_r7 + 0x2c);
    unaff_r11 = (uint)*(ushort *)(unaff_r7 + 0x2f);
    *(uint *)(unaff_r7 + 0x10) = unaff_r11;
    if (unaff_r4 == 4) {
      param_4 = 0;
      param_2 = 1;
      iVar3 = 0;
      unaff_r9 = unaff_r9 + 1 & 0xffff;
    }
    else if (unaff_r4 == 5) {
      param_2 = 1;
      iVar3 = 0;
      unaff_r10 = unaff_r10 + 1 & 0xffff;
      param_4 = unaff_r11;
      unaff_r11 = 0;
    }
    else {
      param_4 = 0;
      if (unaff_r4 == 1) {
        param_2 = 2;
        iVar3 = 1;
        unaff_r11 = 0;
      }
      else {
        param_2 = 1;
        iVar3 = 0;
        unaff_r11 = param_4;
      }
    }
    uVar1 = (uint)*(ushort *)(unaff_r7 + 0x32);
    unaff_r5 = *(byte *)(unaff_r7 + 0x34) & 7;
    *(uint *)(unaff_r7 + 0x18) = uVar1;
    if (unaff_r5 == 4) {
      unaff_r9 = unaff_r9 + 1 & 0xffff;
      unaff_r11 = unaff_r11 + uVar1;
LAB_0c35c268:
      unaff_r8 = 0;
      goto LAB_0c35c26c;
    }
    if (unaff_r5 == 5) {
      unaff_r8 = 0;
      unaff_r10 = unaff_r10 + 1 & 0xffff;
      param_4 = param_4 + uVar1;
      goto LAB_0c35c26c;
    }
    if (unaff_r5 != 1) goto LAB_0c35c268;
    if (iVar3 != 1) {
      param_2 = 2;
      unaff_r8 = 0;
      iVar3 = 1;
      goto LAB_0c35c26c;
    }
    param_2 = 3;
    unaff_r8 = uVar1;
  } while( true );
}


