//  @ 0xc2d0968  (thumb)

void FUN_0c2d0968(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  short sVar7;
  ushort uVar8;
  byte *pbVar9;
  uint uVar10;
  byte *pbVar11;
  uint unaff_r5;
  uint uVar12;
  int unaff_r7;
  byte *unaff_r8;
  int unaff_r11;
  bool bVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  do {
    iVar1 = func_0x0c434c78();
    if ((iVar1 == 0) || (iVar1 = func_0x0c434c78(), iVar1 == 0)) {
      if (*(uint *)(unaff_r7 + 0xc) == (uint)*unaff_r8) {
        bVar13 = unaff_r8[1] == 4;
        goto LAB_0c2d0988;
      }
    }
    else {
      bVar13 = *(uint *)(unaff_r7 + 0xc) == (uint)*unaff_r8;
LAB_0c2d0988:
      if (bVar13) {
        uVar2 = FUN_0c2ce1a4();
        goto LAB_0c2d099a;
      }
    }
    unaff_r5 = unaff_r5 + 1 & 0xffff;
    unaff_r8 = unaff_r8 + 1;
  } while (unaff_r5 < *(uint *)(unaff_r7 + 0x10));
  uVar2 = 0;
LAB_0c2d099a:
  func_0x0c06b0e8(6,0x2c6ded09,0x2c6526b4,0x2c6e12b1);
  pbVar11 = *(byte **)(unaff_r11 + 0xc);
  if (pbVar11 == (byte *)0x0) goto LAB_0c2d0a3e;
  iVar1 = *(int *)(unaff_r7 + 0x14) + unaff_r7 + 0xda;
  uVar12 = (uint)*(byte *)(unaff_r11 + 8);
  if (*(ushort *)(*(int *)(unaff_r7 + 0x18) * 0x88 + unaff_r7 + 0xd8) < 2) {
    uVar3 = FUN_0c2cdab2(iVar1);
    if (uVar3 - 0x100 < 0xfeff) {
      pbVar9 = pbVar11;
      for (uVar8 = 0; uVar6 = (uint)uVar8, uVar6 < uVar12; uVar8 = uVar8 + 1) {
        if (((uint)*pbVar9 == uVar3 >> 8) && ((uint)pbVar9[1] == (uVar3 & 0xff))) {
          iVar1 = *(int *)(*(int *)(unaff_r7 + 0x18) * 0x88 + unaff_r7 + 0xf4);
          uVar4 = 3;
          goto LAB_0c2d0c08;
        }
        pbVar9 = pbVar9 + 1;
      }
      goto LAB_0c2d0a2e;
    }
    uVar10 = 0;
    do {
      uVar6 = uVar10 & 0xffff;
      if (uVar12 <= uVar6) goto LAB_0c2d0a2e;
      pbVar9 = pbVar11 + uVar10;
      uVar10 = uVar10 + 1;
    } while (uVar3 != *pbVar9);
    iVar1 = *(int *)(*(int *)(unaff_r7 + 0x18) * 0x88 + unaff_r7 + 0xf4);
    if (iVar1 == 0) {
      uVar4 = 1;
    }
    else {
      uVar4 = 2;
    }
LAB_0c2d0c08:
    pbVar11 = (byte *)FUN_0c2ce1a4(pbVar11,iVar1,uVar6,uVar4);
  }
  else {
    uVar3 = FUN_0c2cdab2(iVar1);
    uVar4 = FUN_0c2cdab2(*(int *)(unaff_r7 + 0x14) + unaff_r7 + 0xdf);
    *(undefined4 *)(unaff_r7 + 0x14) = uVar4;
    iVar1 = func_0x0c434c78();
    if ((iVar1 == 0) || (iVar1 = func_0x0c434c78(), iVar1 == 0)) {
      for (uVar6 = 0; sVar7 = (short)uVar6, (uVar6 & 0xffff) < uVar12; uVar6 = uVar6 + 1) {
        if ((*(uint *)(*(int *)(unaff_r7 + 0x18) * 0x88 + unaff_r7 + 0xa8) < uVar6) &&
           (uVar3 == pbVar11[uVar6])) goto LAB_0c2d0a18;
      }
LAB_0c2d0a16:
      sVar7 = 0;
    }
    else {
      uVar6 = 0;
      do {
        sVar7 = (short)uVar6;
        if (uVar12 <= (uVar6 & 0xffff)) goto LAB_0c2d0a16;
        pbVar9 = pbVar11 + uVar6;
        uVar6 = uVar6 + 1;
      } while (uVar3 != *pbVar9);
    }
LAB_0c2d0a18:
    uVar8 = sVar7 + 1;
    *(uint *)(unaff_r7 + 0x18) = uVar12;
    pbVar9 = pbVar11 + uVar8;
    for (; uVar6 = (uint)uVar8, uVar6 < *(uint *)(unaff_r7 + 0x18); uVar8 = uVar8 + 1) {
      *(byte **)(unaff_r7 + 0x10) = pbVar9;
      iVar1 = func_0x0c434c78();
      pbVar9 = *(byte **)(unaff_r7 + 0x10);
      if (iVar1 == 0) {
LAB_0c2d0bf4:
        if (*(uint *)(unaff_r7 + 0x14) == (uint)*pbVar9) {
          bVar13 = pbVar9[1] == 4;
          goto LAB_0c2d0c00;
        }
      }
      else {
        *(byte **)(unaff_r7 + 0x10) = pbVar9;
        iVar1 = func_0x0c434c78();
        pbVar9 = *(byte **)(unaff_r7 + 0x10);
        if (iVar1 == 0) goto LAB_0c2d0bf4;
        bVar13 = *(uint *)(unaff_r7 + 0x14) == (uint)*pbVar9;
LAB_0c2d0c00:
        if (bVar13) {
          uVar4 = 2;
          iVar1 = 0;
          goto LAB_0c2d0c08;
        }
      }
      pbVar9 = pbVar9 + 1;
    }
LAB_0c2d0a2e:
    pbVar11 = (byte *)0x0;
  }
  func_0x0c06b0e8(6,0x2c6ded09,0x2c6526b4,0x2c6e128a);
LAB_0c2d0a3e:
  func_0x0c06b0e8(6,0x2c6ded38,0x2c6526b4,0x2c6e12d6);
  func_0x0c06b0e8(6,0x2c6ded58,0x2c6526b4,0x2c6e12d6);
  uVar14 = func_0x0c485fe4(uVar2 % 100);
  uVar14 = func_0x0c4860d8((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0x47ae147b,0x3f847ae1);
  uVar15 = func_0x0c485fe4(uVar2 / 100);
  uVar14 = func_0x0c485d6c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                           (int)((ulonglong)uVar15 >> 0x20));
  uVar15 = func_0x0c486004((int)pbVar11 % 100);
  uVar15 = func_0x0c4860d8((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x47ae147b,0x3f847ae1);
  uVar16 = func_0x0c486004((int)pbVar11 / 100);
  uVar15 = func_0x0c485d6c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar16,
                           (int)((ulonglong)uVar16 >> 0x20));
  func_0x0c06b0e8(6,0x2c6ded7a,0x2c6526b4,0x2c6e12d6);
  func_0x0c06b0e8(6,0x2c6ded9b,0x2c6526b4,0x2c6e12d6);
  iVar1 = FUN_0c2caf00();
  if (iVar1 < 0) {
    func_0x0c06b0e8(3,0x2c68ae73,0x2c6526b4,0x2c6e12d6);
  }
  else {
    iVar1 = *(int *)(unaff_r7 + 0x1c);
    *(undefined8 *)(iVar1 + 0x10) = uVar15;
    *(undefined8 *)(iVar1 + 0x18) = uVar14;
    func_0x0c2c5470(iVar1);
    puVar5 = (undefined4 *)func_0x0c07110c(1,0x28);
    uVar4 = func_0x0c06756c(**(undefined4 **)(unaff_r7 + 0x1c));
    iVar1 = *(int *)(unaff_r7 + 0x1c);
    *puVar5 = uVar4;
    uVar4 = *(undefined4 *)(iVar1 + 0x14);
    puVar5[4] = *(undefined4 *)(iVar1 + 0x10);
    puVar5[5] = uVar4;
    puVar5[9] = *(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x24);
    uVar4 = func_0x0c06756c(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 4));
    iVar1 = *(int *)(unaff_r7 + 0x1c);
    puVar5[1] = uVar4;
    uVar4 = func_0x0c06756c(*(undefined4 *)(iVar1 + 8));
    iVar1 = *(int *)(unaff_r7 + 0x1c);
    puVar5[2] = uVar4;
    *(undefined1 *)(puVar5 + 8) = *(undefined1 *)(iVar1 + 0x20);
    func_0x0c3b466c(0x2bfffe,puVar5,0);
  }
  func_0x0c070790();
  if (*(int *)(unaff_r7 + 0x1c) != 0) {
    if (**(int **)(unaff_r7 + 0x1c) != 0) {
      func_0x0c070790();
      **(undefined4 **)(unaff_r7 + 0x1c) = 0;
    }
    if (*(int *)(*(int *)(unaff_r7 + 0x1c) + 4) != 0) {
      func_0x0c070790();
      *(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 4) = 0;
    }
    if (*(int *)(*(int *)(unaff_r7 + 0x1c) + 8) != 0) {
      func_0x0c070790();
      *(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 8) = 0;
    }
    func_0x0c070790(*(undefined4 *)(unaff_r7 + 0x1c));
  }
  if (*(int *)(unaff_r11 + 4) != 0) {
    func_0x0c070790();
    *(undefined4 *)(unaff_r11 + 4) = 0;
  }
  if (*(int *)(unaff_r11 + 0xc) != 0) {
    func_0x0c070790();
    *(undefined4 *)(unaff_r11 + 0xc) = 0;
  }
  func_0x0c070790();
  func_0x0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c6e12d6);
  return;
}


