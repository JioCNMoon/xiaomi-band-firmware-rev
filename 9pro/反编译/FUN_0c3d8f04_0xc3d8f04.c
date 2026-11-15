//  @ 0xc3d8f04  (thumb)

void FUN_0c3d8f04(undefined4 param_1,int param_2)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  ushort *puVar6;
  int iVar7;
  int iVar8;
  ushort *puVar9;
  uint uVar10;
  bool bVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  uVar10 = *(byte *)(param_2 + 8) & 0x7f;
  iVar8 = *(int *)(param_2 + 4);
  puVar9 = *(ushort **)(param_2 + 0x10);
  if (uVar10 != uRam200adbdc) {
    if (uVar10 == uRam200adbc4) goto LAB_0c3d8f34;
    if ((uVar10 == uRam200adbe0) || (uVar10 == uRam200adbd8)) goto LAB_0c3d8fdc;
    iVar4 = func_0x0c1c098c(0x2c754974);
    if (iVar4 != 1) {
      return;
    }
  }
  if (uVar10 != uRam200adbc4) {
    if (uVar10 == uRam200adbdc) {
      if (puVar9 == (ushort *)0x0) {
        return;
      }
      if (*(int *)(puVar9 + 6) != *(int *)(iVar8 + 0x3c)) {
        return;
      }
      if ((*(int *)(puVar9 + 8) == *(int *)(iVar8 + 0x40)) &&
         (*(int *)(puVar9 + 2) == *(int *)(iVar8 + 0x34))) {
        return;
      }
      if (((char)*puVar9 == '\0') && (iVar4 = func_0x0c3d1788(iVar8), iVar4 == 0)) {
        return;
      }
      if (*(int *)(iVar8 + 0x24) != 0) {
        func_0x0c1c2784();
        *(undefined4 *)(iVar8 + 0x24) = 0;
      }
      uVar3 = FUN_0c3d8e84(iVar8,puVar9);
      *(undefined4 *)(iVar8 + 0x24) = uVar3;
      func_0x0c4349f0(iVar8 + 0x30,puVar9,0x14);
      return;
    }
LAB_0c3d8fdc:
    if (uVar10 == uRam200adbe0) {
      uVar10 = (uint)*puVar9;
      if (*(ushort *)(iVar8 + 0x44) == uVar10) {
        return;
      }
      *(ushort *)(iVar8 + 0x44) = *puVar9;
      func_0x0c1bc880(iVar8);
      uVar3 = func_0x0c1bbcd8(iVar8);
      uVar5 = func_0x0c1bc44c(iVar8);
      uVar12 = FixedToFP(uVar10,0x20,0x20,8,0,0);
      uVar13 = func_0x0c486028(uVar12);
      uVar12 = (undefined4)((ulonglong)uVar13 >> 0x20);
      uVar14 = func_0x0c486004(uVar3);
      uVar14 = func_0x0c4860d8((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,uVar12);
      uVar15 = func_0x0c486004(uVar5);
      func_0x0c4860d8((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar13,uVar12);
      sVar1 = func_0x0c486638();
      sVar2 = func_0x0c486638((int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
      func_0x0c1baf42(iVar8,(int)sVar2,(int)sVar1);
      if (*(char *)(iVar8 + 0x30) == '\0') {
        return;
      }
      func_0x0c3dd044(*(undefined4 *)(iVar8 + 0x24),uVar10);
      return;
    }
    if (uVar10 != uRam200adbc8) {
      if (uVar10 != uRam200adbd8) {
        return;
      }
      uVar10 = *(uint *)(param_2 + 0x10);
      iVar7 = *(int *)(*(int *)(iVar8 + 0x2c) + 0x18);
      iVar4 = iVar7;
      if (iVar7 != 0) {
        if (uVar10 < *(uint *)(*(int *)(iVar8 + 0x2c) + 0x14)) {
          iVar4 = iVar7 + uVar10 * 4;
          iVar7 = (int)*(short *)(iVar7 + uVar10 * 4);
          iVar4 = (int)*(short *)(iVar4 + 2);
        }
        else {
          iVar7 = 0;
          iVar4 = iVar7;
        }
      }
      func_0x0c1baf42(iVar8,iVar7,iVar4);
      return;
    }
    if (*(int *)(iVar8 + 0x24) == 0) {
      return;
    }
    if (*(char *)(iVar8 + 0x30) == '\0') {
      return;
    }
    if (puVar9 != (ushort *)0x0) {
      puVar9 = (ushort *)0x1;
    }
    puVar6 = (ushort *)func_0x0c3dcf20();
    if (puVar9 == puVar6) {
      return;
    }
    func_0x0c3dcf68(*(undefined4 *)(iVar8 + 0x24),puVar9);
    return;
  }
LAB_0c3d8f34:
  if (*(char *)(iVar8 + 0x30) == '\0') {
    bVar11 = (uint)*(byte *)(*(int *)(iVar8 + 0x2c) + 8) == ((uint)puVar9 & 0xff);
  }
  else {
    bVar11 = ((uint)puVar9 & 0xff) == 4;
  }
  if (bVar11) {
    func_0x0c1bba44();
  }
  else {
    func_0x0c1bbaba(iVar8,1);
  }
  return;
}


