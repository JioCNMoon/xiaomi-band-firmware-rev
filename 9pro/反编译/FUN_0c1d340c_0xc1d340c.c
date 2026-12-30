// FUN_0c1d340c @ 0xc1d340c  (thumb)

void FUN_0c1d340c(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  ushort uVar8;
  uint uVar9;
  byte bVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int in_r12;
  bool bVar14;
  undefined8 uVar15;
  
  iVar5 = FUN_0c1c098c(0x2c683750);
  if (iVar5 != 1) {
    return;
  }
  iVar5 = *param_2;
  if ((*(byte *)(param_2 + 2) & 0x7f) != 8) {
    if ((*(byte *)(param_2 + 2) & 0x7f) != 0xd) {
      return;
    }
    iVar6 = watch_nfc(uRam200bf388);
    iVar12 = *(int *)param_2[4];
    if (iVar12 == 0x13) {
      if (iVar6 != 4) goto LAB_0c1d3464;
LAB_0c1d3570:
      FUN_0c1d339c(iVar5);
      return;
    }
    if (iVar12 == 0x14) {
      iVar12 = 0x14;
      if (iVar6 != 4) goto LAB_0c1d3476;
    }
    else {
      if (iVar12 == 0x11) goto LAB_0c1d3570;
      if (iVar12 != 0x12) {
        add_obj_event(iVar5);
        return;
      }
    }
    FUN_0c1d33d4(iVar5);
    return;
  }
  iVar6 = watch_nfc(uRam200bf388);
  if (iVar6 != 4) {
    if ((int)((uint)*(byte *)(iVar5 + 0x60) << 0x1d) < 0) {
      iVar6 = *(int *)(iVar5 + 0x2c);
    }
    else {
      iVar6 = *(int *)(*(int *)(iVar5 + 0x24) + 0x24);
    }
    iVar12 = func_0x0c434888(iVar6);
    iVar11 = *(int *)(iVar5 + 0x44);
    pcVar1 = (char *)(iVar6 + iVar11);
    if (*pcVar1 == '.') {
      notifications_mass_data_page_handle(iVar5);
    }
    else {
      if (iVar12 == iVar11) {
        iVar12 = iVar12 + -1;
      }
      else {
        if ((iVar11 != 0) || (iVar11 = *(int *)(iVar5 + 0x6c), -1 < iVar11)) goto LAB_0c1d34f0;
        iVar12 = 1;
      }
      save_app_icon_file_bin(iVar5,iVar12,*pcVar1,iVar11,param_4);
    }
LAB_0c1d34f0:
    bVar10 = *(byte *)(iVar5 + 0x74);
    uVar13 = *(uint *)(iVar5 + 0x44) & 0xffff;
    if (((uint)(bVar10 >> 4) < *(uint *)(iVar5 + 0x44)) && ((bVar10 & 0xf0) != 0)) {
      uVar13 = uVar13 - 1 & 0xffff;
    }
    uVar13 = ((bVar10 & 0xf) - 1) - uVar13;
    uVar8 = 0;
    iVar6 = 1;
    if (*(int *)(iVar5 + 0x6c) < 0) {
      uVar13 = uVar13 + 1;
    }
    while (uVar7 = (uint)uVar8, uVar8 = uVar8 + 1, uVar7 < uVar13) {
      iVar6 = iVar6 * 10;
    }
    *(int *)(iVar5 + 0x70) = iVar6;
    return;
  }
  FUN_0c47485a(*(undefined4 *)(iVar5 + 8));
  uVar15 = FUN_0c1b9ec2();
  if ((int)uVar15 == 0) {
    return;
  }
  bVar10 = *(byte *)(iVar5 + 0x74) & 0xf;
  if ((*(byte *)(iVar5 + 0x74) & 0xf) < 2) {
    return;
  }
  uVar13 = *(uint *)(iVar5 + 0x70);
  if ((*(byte *)(iVar5 + 0x75) & 6) == 4) {
    if ((int)uVar13 < 2) {
      uVar3 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),10);
      iVar11 = (int)(char)(bVar10 - 2);
      iVar6 = 1;
      while( true ) {
        iVar12 = (int)(uVar3 >> 0x20);
        if (iVar11 == 0) break;
        if (iVar11 << 0x1f < 0) {
          iVar6 = iVar6 * (int)uVar3;
        }
        iVar11 = iVar11 >> 1;
        uVar3 = (uVar3 & 0xffffffff) * (uVar3 & 0xffffffff);
      }
      *(int *)(iVar5 + 0x70) = iVar6;
LAB_0c1d3476:
      FUN_0c1d3376(iVar5,iVar12);
      return;
    }
  }
  else {
    iVar11 = 0;
    uVar9 = 10;
    iVar12 = 0;
    bVar10 = bVar10 - 1;
    iVar6 = (int)uVar13 >> 0x1f;
    uVar7 = 1;
    do {
      lVar4 = CONCAT44(iVar11,uVar7);
      bVar14 = (bVar10 & 1) != 0;
      if (bVar14) {
        in_r12 = uVar9 * iVar11 + uVar7 * iVar12;
        lVar4 = (ulonglong)uVar7 * (ulonglong)uVar9;
      }
      iVar11 = (int)((ulonglong)lVar4 >> 0x20);
      uVar7 = (uint)lVar4;
      if (bVar14) {
        iVar11 = iVar11 + in_r12;
      }
      in_r12 = uVar9 * iVar12;
      uVar3 = (ulonglong)uVar9;
      uVar2 = (ulonglong)uVar9;
      uVar9 = (uint)(uVar3 * uVar2);
      bVar10 = (char)bVar10 >> 1;
      iVar12 = (int)(uVar3 * uVar2 >> 0x20) + in_r12 * 2;
    } while (bVar10 != 0);
    iVar12 = (iVar6 - iVar11) - (uint)(uVar13 < uVar7);
    if (iVar12 < 0 != (SBORROW4(iVar6,iVar11) != SBORROW4(iVar6 - iVar11,(uint)(uVar13 < uVar7))))
    goto LAB_0c1d3476;
    *(undefined4 *)(iVar5 + 0x70) = 10;
  }
LAB_0c1d3464:
  FUN_0c1d335c(iVar5);
  return;
}


