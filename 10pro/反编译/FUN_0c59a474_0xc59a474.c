// FUN_0c59a474 @ 0xc59a474  (thumb)

void FUN_0c59a474(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  longlong lVar5;
  int unaff_r4;
  uint uVar6;
  int iVar7;
  int iVar8;
  longlong *unaff_r7;
  int iVar9;
  char cVar10;
  longlong lVar11;
  
  *(undefined4 *)unaff_r7 = param_2;
  *(undefined4 *)((int)unaff_r7 + 4) = param_2;
  *(undefined4 *)(unaff_r7 + 1) = param_2;
  *(undefined4 *)((int)unaff_r7 + 0xc) = param_2;
  func_0x0c4c8980((int)unaff_r7 + 0x14,param_2,0x2c);
  *(uint *)(unaff_r7 + 5) = *(ushort *)(unaff_r4 + 0x10) - 0x76c;
  bVar1 = *(byte *)(unaff_r4 + 0x14);
  *(uint *)((int)unaff_r7 + 0x24) = *(byte *)(unaff_r4 + 0x12) - 1;
  bVar2 = *(byte *)(unaff_r4 + 0x13);
  bVar3 = *(byte *)(unaff_r4 + 0x15);
  *(uint *)((int)unaff_r7 + 0x1c) = (uint)bVar1;
  *(uint *)(unaff_r7 + 4) = (uint)bVar2;
  cVar10 = *(char *)(unaff_r4 + 0x16);
  *(uint *)(unaff_r7 + 3) = (uint)bVar3;
  if (cVar10 != '\0') {
    *(uint *)((int)unaff_r7 + 0x14) = (uint)*(byte *)(unaff_r4 + 0x17);
  }
  lVar11 = FUN_0c134b3c((int)unaff_r7 + 0x14);
  uVar6 = (uint)*(byte *)(unaff_r4 + 0x18);
  if (uVar6 != 0) {
    uVar6 = (uint)*(ushort *)(unaff_r4 + 0x1a);
  }
  cVar10 = *(char *)(unaff_r4 + 0x1c);
  cVar4 = cRam2011ee18;
  if (cVar10 != '\0') {
    cVar4 = *(char *)(unaff_r4 + 0x20);
    if (*(char *)(unaff_r4 + 0x21) != '\0') {
      cVar4 = *(char *)(unaff_r4 + 0x22) + cVar4;
    }
    iVar7 = (int)cVar4;
    iVar8 = (uint)lVar11 + iVar7 * -900;
    iVar9 = ((int)((ulonglong)lVar11 >> 0x20) - (iVar7 * 900 >> 0x1f)) -
            (uint)((uint)lVar11 < (uint)(iVar7 * 900));
    lVar11 = CONCAT44(iVar9,iVar8);
    if ((cRam200dbc10 == '\0') && (lVar11 = CONCAT44(iVar9,iVar8), cRam2011ee18 == iVar7)) {
      cVar10 = '\0';
      cVar4 = cRam2011ee18;
      lVar11 = CONCAT44(iVar9,iVar8);
    }
  }
  cRam2011ee18 = cVar4;
  FUN_0c141fe0(0);
  iVar7 = (int)lVar11 * 1000 + (uVar6 - ((int)*unaff_r7 * 1000 + (int)unaff_r7[1] / 1000000));
  if (iVar7 < 0) {
    iVar7 = -iVar7;
  }
  if ((((cRam200dbc10 != '\0') || (lVar11 != *unaff_r7)) || (0x28 < iVar7)) || (cVar10 != '\0')) {
    lVar11 = FUN_0c9e4a84();
    lVar11 = lVar11 - CONCAT44(uRam2011ee9c,uRam2011ee98);
    iVar8 = (int)((ulonglong)lVar11 >> 0x20);
    lVar5 = lVar11 + (ulonglong)(uint)-(iVar8 >> 0x1f);
    iVar7 = (int)((ulonglong)lVar5 >> 0x20);
    uVar6 = (uint)lVar5 >> 1 | iVar7 * -0x80000000;
    iVar7 = iVar7 >> 1;
    FUN_0c130d20(6,0x2cbe41c8,0x2cbe3f14,0x2cd3c92c);
    if ((int)(uint)((uint)lVar11 < 1000) <= iVar8) {
      uVar6 = 200;
      iVar7 = 0;
    }
    uRam200dbc18 = uVar6;
    iRam200dbc1c = iVar7;
    if (cRam200dbc10 != '\0') {
      cRam200dbc10 = 0;
      return;
    }
  }
  return;
}


