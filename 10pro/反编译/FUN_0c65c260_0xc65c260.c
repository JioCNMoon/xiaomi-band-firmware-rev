// FUN_0c65c260 @ 0xc65c260  (thumb)

undefined4 FUN_0c65c260(undefined4 param_1,undefined4 param_2,char param_3,int param_4)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  ushort *puVar5;
  ushort uVar6;
  uint uVar7;
  int iVar8;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  undefined2 *unaff_r9;
  int unaff_r10;
  uint uVar9;
  
  if (param_3 != '\0') {
    *(char *)(param_4 + unaff_r7 + 4) = param_3;
    unaff_r10 = unaff_r5;
  }
  uVar9 = 0;
  do {
    if (unaff_r8 <= uVar9) {
      return 3;
    }
    bVar1 = *(byte *)(unaff_r6 + uVar9);
    if ((bVar1 & 0x1f) == 0x1f) {
      if (*(byte *)(unaff_r6 + uVar9 + 1) < 0x7f) {
        iVar8 = 2;
      }
      else {
        iVar8 = 3;
      }
    }
    else {
      iVar8 = 1;
    }
    if (iVar8 == unaff_r10) {
      iVar3 = FUN_0c130b48(unaff_r7 + 4);
      bVar2 = iVar3 == 0;
    }
    else {
      bVar2 = false;
    }
    uVar9 = uVar9 + iVar8 & 0xffff;
    uVar7 = (uint)*(byte *)(unaff_r6 + uVar9);
    if (uVar7 < 0x7f) {
      uVar4 = uVar9 + 1;
LAB_0c65c2a8:
      uVar6 = (ushort)uVar7;
    }
    else {
      if (uVar7 == 0x81) {
        uVar4 = uVar9 + 2;
        uVar7 = (uint)*(byte *)(unaff_r6 + uVar9 + 1);
        goto LAB_0c65c2a8;
      }
      if (uVar7 != 0x82) {
        return 3;
      }
      uVar4 = uVar9 + 3;
      uVar6 = CONCAT11(*(undefined1 *)(unaff_r6 + uVar9 + 1),*(undefined1 *)(unaff_r6 + uVar9 + 2));
      uVar7 = (uint)uVar6;
    }
    uVar9 = uVar4 & 0xffff;
    if (bVar2) {
      puVar5 = *(ushort **)(unaff_r7 + 0x30);
      *unaff_r9 = (short)uVar4;
      *puVar5 = uVar6;
      return 0;
    }
    if ((bVar1 & 0x20) == 0) {
      uVar9 = uVar7 + uVar9 & 0xffff;
    }
  } while( true );
}


