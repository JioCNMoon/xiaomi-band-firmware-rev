// FUN_0c641bc4 @ 0xc641bc4  (thumb)

void FUN_0c641bc4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  byte bVar6;
  float fVar7;
  ushort *puVar8;
  undefined4 uVar9;
  undefined1 uVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  float fVar17;
  
  iVar13 = *(int *)(param_1 + 0xc);
  if (iVar13 == 0) {
    return;
  }
  if (*(char *)(iVar13 + 0x3c) == '\0') {
    return;
  }
  puVar3 = (undefined4 *)func_0x0c595db0(param_2);
  if (puVar3 == (undefined4 *)0x0) {
    return;
  }
  puVar2 = (undefined4 *)(iVar13 + 0x44);
  puVar16 = puVar3;
  do {
    puVar15 = puVar16;
    puVar11 = puVar2;
    uVar4 = puVar15[1];
    uVar5 = puVar15[2];
    uVar9 = puVar15[3];
    puVar16 = puVar15 + 4;
    *puVar11 = *puVar15;
    puVar11[1] = uVar4;
    puVar11[2] = uVar5;
    puVar11[3] = uVar9;
    puVar2 = puVar11 + 4;
  } while (puVar16 != puVar3 + 8);
  uVar4 = puVar15[5];
  uVar5 = puVar15[6];
  puVar11[4] = *puVar16;
  puVar11[5] = uVar4;
  puVar11[6] = uVar5;
  puVar11 = puVar11 + 7;
  *(undefined2 *)puVar11 = *(undefined2 *)(puVar15 + 7);
  *(undefined1 *)(iVar13 + 0x72) = 1;
  cVar1 = *(char *)(iVar13 + 0x3d);
  if (*(int *)(param_1 + 8) == 0) {
joined_r0x0c641c98:
    if (cVar1 != '\0') {
      return;
    }
  }
  else {
    bVar6 = *(char *)(puVar3 + 2) - 3;
    if (1 < bVar6) {
      puVar11 = (undefined4 *)0x0;
    }
    uVar10 = SUB41(puVar11,0);
    if (bVar6 < 2) {
      uVar10 = 1;
    }
    *(undefined1 *)(iVar13 + 0x3e) = uVar10;
    if (*(char *)(iVar13 + 0x40) != '\0') {
      *(undefined1 *)(iVar13 + 0x40) = 0;
    }
    if (bVar6 < 2) {
      if ((*(char *)(iVar13 + 0x41) == '\0') && (cVar1 == '\x01')) {
        if ((*(uint *)(iVar13 + 0x40) & 0xffff00) != 0) {
          return;
        }
        *(undefined1 *)(iVar13 + 0x42) = 1;
        if (*(int *)(iVar13 + 0x74) != 0) {
          return;
        }
        uVar4 = func_0x0c596ed8(0xc641b69,1000,iVar13,0,param_4);
        cVar1 = *(char *)(iVar13 + 0x3d);
        *(undefined4 *)(iVar13 + 0x74) = uVar4;
      }
      goto joined_r0x0c641c98;
    }
    if (cVar1 != '\0') {
      if (*(char *)(iVar13 + 0x41) != '\0') {
        return;
      }
LAB_0c641c80:
      *(undefined1 *)(iVar13 + 0x42) = 0;
      if (*(int *)(iVar13 + 0x74) == 0) {
LAB_0c641cf2:
        cVar1 = *(char *)(iVar13 + 0x3d);
      }
      else {
        func_0x0c596ec8();
        cVar1 = *(char *)(iVar13 + 0x3d);
        *(undefined4 *)(iVar13 + 0x74) = 0;
      }
      goto joined_r0x0c641c98;
    }
    if (*(char *)(iVar13 + 0x43) == '\0') {
      *(undefined1 *)(iVar13 + 0x43) = 1;
      FUN_0c6412fc(iVar13);
      if (*(char *)(iVar13 + 0x41) == '\0') goto LAB_0c641c80;
      goto LAB_0c641cf2;
    }
    if (*(char *)(iVar13 + 0x41) == '\0') goto LAB_0c641c80;
  }
  if ((iVar13 == 0) || (puVar3 == (undefined4 *)0x0)) {
    FUN_0ca4ef40(6,0,0x2cc52474,0x2cc42cdc,0x2cdc97a0);
    return;
  }
  if ((((*(int *)(iVar13 + 4) == 0) || (*(int *)(iVar13 + 0x30) == 0)) ||
      (*(int *)(iVar13 + 0x20) == 0)) ||
     ((*(int *)(iVar13 + 0x18) == 0 || (*(int *)(iVar13 + 0x1c) == 0)))) {
    FUN_0ca4ef40(6,0,0x2cc524a8,0x2cc42cdc,0x2cdc97a0,*(int *)(iVar13 + 4),*(int *)(iVar13 + 0x30),
                 *(int *)(iVar13 + 0x20),*(int *)(iVar13 + 0x18),*(int *)(iVar13 + 0x1c));
    return;
  }
  FUN_0ca9d35c(*(undefined4 *)((int)puVar3 + 10));
  FUN_0ca4ef40(6,0,0x2cc52518,0x2cc42cdc,0x2cdc97a0);
  fVar7 = *(float *)((int)puVar3 + 10);
  fVar17 = (360.0 - fVar7) * 10.0;
  uVar12 = (uint)(0.0 < fVar17) * (int)fVar17 & 0xffff;
  uVar14 = uVar12 / 10;
  func_0x0c5973b8(*(undefined4 *)(iVar13 + 0x30),0x2cca9584,
                  (uint)(0.0 < fVar7) * (int)fVar7 & 0xffff,uVar12 * -0x33333333);
  func_0x0c596300(*(undefined4 *)(iVar13 + 0x20),uVar12);
  func_0x0c597410(*(undefined4 *)(iVar13 + 0xc),uVar14 + 0x11d);
  func_0x0c597410(*(undefined4 *)(iVar13 + 0x14),uVar14 + 0x69);
  func_0x0c597410(*(undefined4 *)(iVar13 + 8),uVar14 + 0x11d);
  func_0x0c597410(*(undefined4 *)(iVar13 + 0x10),uVar14 + 0x69);
  if (uVar12 < 0xa0) {
LAB_0c641110:
    uVar4 = 0;
LAB_0c641112:
    func_0x0c5971e8(*(undefined4 *)(iVar13 + 8),uVar4);
    func_0x0c5971e8(*(undefined4 *)(iVar13 + 0x10),0);
  }
  else if (uVar14 - 0xf < 0x96) {
    func_0x0c5971e8(*(undefined4 *)(iVar13 + 8),0);
    func_0x0c5971e8(*(undefined4 *)(iVar13 + 0x10),uVar14 - 0xf);
  }
  else if (uVar14 - 0xa5 < 0xe) {
    func_0x0c5971e8(*(undefined4 *)(iVar13 + 8),0);
    func_0x0c5971e8(*(undefined4 *)(iVar13 + 0x10),0x96);
  }
  else {
    if (uVar14 - 0xb3 < 0x11) {
      uVar4 = 0x96;
      goto LAB_0c641112;
    }
    if (uVar14 - 0xc4 < 0x95) {
      func_0x0c5971e8(*(undefined4 *)(iVar13 + 8),0x159 - uVar14);
      func_0x0c5971e8(*(undefined4 *)(iVar13 + 0x10),0);
    }
    else if (uVar14 - 0x15a < 0xf) goto LAB_0c641110;
  }
  if (((uint)(0.0 < *(float *)((int)puVar3 + 10)) * (int)*(float *)((int)puVar3 + 10) & 0xffff) == 0
     ) {
    func_0x0c5964b8(*(undefined4 *)(iVar13 + 0x18),1);
    func_0x0c596cf0(*(undefined4 *)(iVar13 + 0x1c),1);
    func_0x0c597000(*(undefined4 *)(iVar13 + 0x18),0xe52c20,0);
  }
  else {
    func_0x0c5964b8(*(undefined4 *)(iVar13 + 0x1c),1);
    func_0x0c596cf0(*(undefined4 *)(iVar13 + 0x18),1);
  }
  func_0x0c596300(*(undefined4 *)(iVar13 + 0x24),uVar12 + 900);
  func_0x0c596300(*(undefined4 *)(iVar13 + 0x28),uVar12 + 0x708);
  func_0x0c596300(*(undefined4 *)(iVar13 + 0x2c),uVar12 + 0xa8c);
  if (uVar12 < *puRam20106820) {
    if (puRam20106820[4] <= uVar12) goto LAB_0c64118c;
    if (puRam20106820[8] <= uVar12) goto LAB_0c641198;
    if (puRam20106820[0xc] <= uVar12) goto LAB_0c6411a2;
    if (puRam20106820[0x10] <= uVar12) goto LAB_0c6411ac;
    if (puRam20106820[0x14] <= uVar12) goto LAB_0c6411b6;
    if (puRam20106820[0x18] <= uVar12) goto LAB_0c6411c0;
    if (puRam20106820[0x1c] <= uVar12) goto LAB_0c6411ca;
    if (uVar12 < puRam20106820[0x20]) goto LAB_0c6411e6;
LAB_0c6411d6:
    puVar8 = puRam20106820 + 0x20;
    if (puRam20106820[0x24] <= uVar12) goto LAB_0c6411e6;
  }
  else {
    puVar8 = puRam20106820;
    if (puRam20106820[4] <= uVar12) {
LAB_0c64118c:
      puVar8 = puRam20106820 + 4;
      if (puRam20106820[8] <= uVar12) {
LAB_0c641198:
        puVar8 = puRam20106820 + 8;
        if (puRam20106820[0xc] <= uVar12) {
LAB_0c6411a2:
          puVar8 = puRam20106820 + 0xc;
          if (puRam20106820[0x10] <= uVar12) {
LAB_0c6411ac:
            puVar8 = puRam20106820 + 0x10;
            if (puRam20106820[0x14] <= uVar12) {
LAB_0c6411b6:
              puVar8 = puRam20106820 + 0x14;
              if (puRam20106820[0x18] <= uVar12) {
LAB_0c6411c0:
                puVar8 = puRam20106820 + 0x18;
                if (puRam20106820[0x1c] <= uVar12) {
LAB_0c6411ca:
                  puVar8 = puRam20106820 + 0x1c;
                  if (puRam20106820[0x20] <= uVar12) goto LAB_0c6411d6;
                }
              }
            }
          }
        }
      }
    }
  }
  func_0x0c5973b8(*(undefined4 *)(iVar13 + 0x38),0x2cbe8de4,*(undefined4 *)(puVar8 + 2));
LAB_0c6411e6:
  func_0x0c596ac8(*(undefined4 *)(iVar13 + 0x34),*(undefined4 *)(iVar13 + 0x30),0x14,0,0);
  func_0x0c596ac8(*(undefined4 *)(iVar13 + 0x38),*(undefined4 *)(iVar13 + 0x30),0xe,0,0);
  return;
}


