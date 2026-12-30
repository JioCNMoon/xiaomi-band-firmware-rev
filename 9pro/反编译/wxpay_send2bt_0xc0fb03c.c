// wxpay_send2bt @ 0xc0fb03c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void wxpay_send2bt(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  iVar9 = *(int *)(param_1 + 8);
  piVar8 = *(int **)(param_1 + 0xc);
  uVar1 = FUN_0c0f745e(param_1,(char)piVar8[3]);
  if (*(char *)((int)piVar8 + 0xe) != '\0') {
    uVar2 = FUN_0c0f8a18(*(undefined4 *)(iVar9 + 0x34),0x2c5e907a,5);
    iVar4 = FUN_0c0faf34(iVar9,uVar2,0);
    if (iVar4 != 0) goto lc_wxpay_exist;
  }
  if ((*piVar8 != 0) && (*(char *)((int)piVar8 + 0xd) != '\0')) {
    FUN_0c0ff6c0(param_1,0x36,uVar1,0,0,0);
  }
lc_wxpay_exist:
  *(int *)(param_1 + 0xc) = *piVar8;
  bVar6 = *(byte *)(piVar8 + 3);
  iVar4 = *(int *)(*(int *)(param_1 + 8) + 0x44);
  *(uint *)(iVar4 + 4) = *(int *)(iVar4 + 4) - ((uint)*(byte *)(param_1 + 0x32) - (uint)bVar6);
  while ((uint)bVar6 < (uint)*(byte *)(param_1 + 0x32)) {
    *(byte *)(param_1 + 0x32) = *(byte *)(param_1 + 0x32) - 1;
    iVar4 = FUN_0c0f7486(param_1);
    if (iVar4 != 0) {
      *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(param_1 + 0x10);
    }
  }
  *(char *)(param_1 + 0x34) = (char)uVar1;
  uVar5 = piVar8[1];
  *(uint *)(*(int *)(iVar9 + 0x44) + 0x1c) = uVar5;
  iVar4 = piVar8[2];
  if (*piVar8 == 0) {
    if (iVar4 < *(int *)(*(int *)(iVar9 + 0x44) + 0x10)) {
      iVar7 = *(int *)(*(int *)(iVar9 + 0x44) + 0xc);
      iVar11 = *(int *)(iVar7 + iVar4 * 0x10);
      iVar3 = FUN_0c0f8a18(*(undefined4 *)(iVar9 + 0x34),0x2c5e907a,5);
      iVar10 = iVar7 + iVar4 * 0x10;
      if (iVar11 != iVar3) goto LAB_0c0fb16e;
      uVar1 = FUN_0c100dfc(*(undefined4 *)(iVar9 + 0x34),_free_notify_data,
                           *(undefined4 *)(iVar10 + 8));
      do {
        *(undefined4 *)(iVar9 + 0x10) = 0;
        FUN_0c0f91b0(iVar9,uVar1);
LAB_0c0fb16e:
        uVar1 = FUN_0c100dfc(*(undefined4 *)(iVar9 + 0x34),0x2c64aaf3,
                             *(int *)(iVar7 + iVar4 * 0x10) + 0x10,*(undefined4 *)(iVar10 + 8));
      } while( true );
    }
  }
  else {
    iVar9 = *(int *)(*(int *)(param_1 + 8) + 0x44);
    while (iVar4 < *(int *)(iVar9 + 0x10)) {
      iVar7 = *(int *)(iVar9 + 0xc);
      iVar10 = iVar7 + iVar4 * 0x10;
      iVar3 = FUN_0c0f745e(param_1,*(undefined1 *)(iVar10 + 0xc));
      bVar6 = (byte)iVar7;
      iVar7 = FUN_0c0f745e(param_1,(char)piVar8[3]);
      if (iVar7 < iVar3) {
        bVar6 = *(byte *)(iVar10 + 0xd);
        uVar5 = (uint)*(byte *)((int)piVar8 + 0xd);
      }
      iVar4 = iVar4 + 1;
      if (iVar7 < iVar3) {
        *(byte *)(iVar10 + 0xd) = bVar6 | (byte)uVar5;
      }
      *(char *)(iVar10 + 0xc) = (char)piVar8[3];
    }
  }
  return;
}


