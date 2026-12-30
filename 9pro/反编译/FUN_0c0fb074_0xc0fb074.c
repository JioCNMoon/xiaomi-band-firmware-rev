// FUN_0c0fb074 @ 0xc0fb074  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c0fb074(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  int unaff_r4;
  undefined1 unaff_r5;
  int iVar5;
  int *unaff_r6;
  int unaff_r8;
  int iVar6;
  int unaff_r9;
  int iVar7;
  
  *(undefined4 *)(param_2 + 4) = param_4;
  while (unaff_r9 < (int)(uint)*(byte *)(unaff_r4 + 0x32)) {
    *(byte *)(unaff_r4 + 0x32) = *(byte *)(unaff_r4 + 0x32) - 1;
    iVar5 = FUN_0c0f7486();
    if (iVar5 != 0) {
      *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(unaff_r4 + 0x10);
    }
  }
  *(undefined1 *)(unaff_r4 + 0x34) = unaff_r5;
  uVar2 = unaff_r6[1];
  *(uint *)(*(int *)(unaff_r8 + 0x44) + 0x1c) = uVar2;
  iVar5 = unaff_r6[2];
  if (*unaff_r6 == 0) {
    if (iVar5 < *(int *)(*(int *)(unaff_r8 + 0x44) + 0x10)) {
      iVar1 = *(int *)(*(int *)(unaff_r8 + 0x44) + 0xc);
      iVar6 = *(int *)(iVar1 + iVar5 * 0x10);
      iVar7 = FUN_0c0f8a18(*(undefined4 *)(unaff_r8 + 0x34),0x2c5e907a,5);
      iVar4 = iVar1 + iVar5 * 0x10;
      if (iVar6 != iVar7) goto LAB_0c0fb16e;
      FUN_0c100dfc(*(undefined4 *)(unaff_r8 + 0x34),_free_notify_data,*(undefined4 *)(iVar4 + 8));
      do {
        *(undefined4 *)(unaff_r8 + 0x10) = 0;
        FUN_0c0f91b0();
LAB_0c0fb16e:
        FUN_0c100dfc(*(undefined4 *)(unaff_r8 + 0x34),0x2c64aaf3,
                     *(int *)(iVar1 + iVar5 * 0x10) + 0x10,*(undefined4 *)(iVar4 + 8));
      } while( true );
    }
  }
  else {
    iVar7 = *(int *)(*(int *)(unaff_r4 + 8) + 0x44);
    while (iVar5 < *(int *)(iVar7 + 0x10)) {
      iVar4 = *(int *)(iVar7 + 0xc);
      iVar6 = iVar4 + iVar5 * 0x10;
      iVar1 = FUN_0c0f745e();
      bVar3 = (byte)iVar4;
      iVar4 = FUN_0c0f745e();
      if (iVar4 < iVar1) {
        bVar3 = *(byte *)(iVar6 + 0xd);
        uVar2 = (uint)*(byte *)((int)unaff_r6 + 0xd);
      }
      iVar5 = iVar5 + 1;
      if (iVar4 < iVar1) {
        *(byte *)(iVar6 + 0xd) = bVar3 | (byte)uVar2;
      }
      *(char *)(iVar6 + 0xc) = (char)unaff_r6[3];
    }
  }
  return;
}


