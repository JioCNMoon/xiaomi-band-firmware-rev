// FUN_0c65c218 @ 0xc65c218  (thumb)

undefined4 FUN_0c65c218(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  ushort *puVar5;
  ushort uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  undefined2 *unaff_r9;
  uint uVar11;
  int iVar12;
  char in_ZR;
  
  if (in_ZR == '\0') {
    iVar8 = 3;
    *(char *)(unaff_r7 + 4) = (char)param_4;
    iVar12 = 4;
    iVar9 = 2;
    param_4 = 1;
  }
  else {
    iVar8 = 2;
    iVar9 = 1;
    iVar12 = 3;
  }
  iVar3 = iVar8;
  iVar10 = iVar9;
  if ((param_3 & 0xff0000) != 0) {
    *(char *)(param_4 + unaff_r7 + 4) = (char)(param_3 >> 0x10);
    iVar3 = iVar12;
    iVar10 = iVar8;
    param_4 = iVar9;
  }
  iVar12 = iVar10;
  if ((param_3 & 0xff00) != 0) {
    *(char *)(param_4 + unaff_r7 + 4) = (char)(param_3 >> 8);
    iVar12 = iVar3;
    param_4 = iVar10;
  }
  if ((param_3 & 0xff) != 0) {
    *(char *)(param_4 + unaff_r7 + 4) = (char)param_3;
    param_4 = iVar12;
  }
  uVar11 = 0;
  do {
    if (unaff_r8 <= uVar11) {
      return 3;
    }
    bVar1 = *(byte *)(unaff_r6 + uVar11);
    if ((bVar1 & 0x1f) == 0x1f) {
      if (*(byte *)(unaff_r6 + uVar11 + 1) < 0x7f) {
        iVar12 = 2;
      }
      else {
        iVar12 = 3;
      }
    }
    else {
      iVar12 = 1;
    }
    if (iVar12 == param_4) {
      iVar9 = FUN_0c130b48(unaff_r7 + 4);
      bVar2 = iVar9 == 0;
    }
    else {
      bVar2 = false;
    }
    uVar11 = uVar11 + iVar12 & 0xffff;
    uVar7 = (uint)*(byte *)(unaff_r6 + uVar11);
    if (uVar7 < 0x7f) {
      uVar4 = uVar11 + 1;
LAB_0c65c2a8:
      uVar6 = (ushort)uVar7;
    }
    else {
      if (uVar7 == 0x81) {
        uVar4 = uVar11 + 2;
        uVar7 = (uint)*(byte *)(unaff_r6 + uVar11 + 1);
        goto LAB_0c65c2a8;
      }
      if (uVar7 != 0x82) {
        return 3;
      }
      uVar4 = uVar11 + 3;
      uVar6 = CONCAT11(*(undefined1 *)(unaff_r6 + uVar11 + 1),*(undefined1 *)(unaff_r6 + uVar11 + 2)
                      );
      uVar7 = (uint)uVar6;
    }
    uVar11 = uVar4 & 0xffff;
    if (bVar2) {
      puVar5 = *(ushort **)(unaff_r7 + 0x30);
      *unaff_r9 = (short)uVar4;
      *puVar5 = uVar6;
      return 0;
    }
    if ((bVar1 & 0x20) == 0) {
      uVar11 = uVar7 + uVar11 & 0xffff;
    }
  } while( true );
}


