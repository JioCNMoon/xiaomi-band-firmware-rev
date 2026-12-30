// show_pay_confirm @ 0xc0fb0c4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void show_pay_confirm(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  int unaff_r4;
  undefined1 unaff_r5;
  int *unaff_r6;
  int unaff_r8;
  int iVar6;
  int iVar7;
  
  if (*(char *)((int)unaff_r6 + 0xd) != '\0') {
    FUN_0c0ff6c0();
  }
  *(int *)(unaff_r4 + 0xc) = *unaff_r6;
  bVar4 = *(byte *)(unaff_r6 + 3);
  iVar2 = *(int *)(*(int *)(unaff_r4 + 8) + 0x44);
  *(uint *)(iVar2 + 4) = *(int *)(iVar2 + 4) - ((uint)*(byte *)(unaff_r4 + 0x32) - (uint)bVar4);
  while ((uint)bVar4 < (uint)*(byte *)(unaff_r4 + 0x32)) {
    *(byte *)(unaff_r4 + 0x32) = *(byte *)(unaff_r4 + 0x32) - 1;
    iVar2 = FUN_0c0f7486();
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(unaff_r4 + 0x10);
    }
  }
  *(undefined1 *)(unaff_r4 + 0x34) = unaff_r5;
  uVar3 = unaff_r6[1];
  *(uint *)(*(int *)(unaff_r8 + 0x44) + 0x1c) = uVar3;
  iVar2 = unaff_r6[2];
  if (*unaff_r6 == 0) {
    if (iVar2 < *(int *)(*(int *)(unaff_r8 + 0x44) + 0x10)) {
      iVar1 = *(int *)(*(int *)(unaff_r8 + 0x44) + 0xc);
      iVar6 = *(int *)(iVar1 + iVar2 * 0x10);
      iVar7 = FUN_0c0f8a18(*(undefined4 *)(unaff_r8 + 0x34),0x2c5e907a,5);
      iVar5 = iVar1 + iVar2 * 0x10;
      if (iVar6 != iVar7) goto LAB_0c0fb16e;
      FUN_0c100dfc(*(undefined4 *)(unaff_r8 + 0x34),_free_notify_data,*(undefined4 *)(iVar5 + 8));
      do {
        *(undefined4 *)(unaff_r8 + 0x10) = 0;
        FUN_0c0f91b0();
LAB_0c0fb16e:
        FUN_0c100dfc(*(undefined4 *)(unaff_r8 + 0x34),0x2c64aaf3,
                     *(int *)(iVar1 + iVar2 * 0x10) + 0x10,*(undefined4 *)(iVar5 + 8));
      } while( true );
    }
  }
  else {
    iVar7 = *(int *)(*(int *)(unaff_r4 + 8) + 0x44);
    while (iVar2 < *(int *)(iVar7 + 0x10)) {
      iVar5 = *(int *)(iVar7 + 0xc);
      iVar6 = iVar5 + iVar2 * 0x10;
      iVar1 = FUN_0c0f745e();
      bVar4 = (byte)iVar5;
      iVar5 = FUN_0c0f745e();
      if (iVar5 < iVar1) {
        bVar4 = *(byte *)(iVar6 + 0xd);
        uVar3 = (uint)*(byte *)((int)unaff_r6 + 0xd);
      }
      iVar2 = iVar2 + 1;
      if (iVar5 < iVar1) {
        *(byte *)(iVar6 + 0xd) = bVar4 | (byte)uVar3;
      }
      *(char *)(iVar6 + 0xc) = (char)unaff_r6[3];
    }
  }
  return;
}


