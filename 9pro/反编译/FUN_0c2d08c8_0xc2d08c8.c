// FUN_0c2d08c8 @ 0xc2d08c8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2d08c8(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  short sVar6;
  ushort uVar7;
  byte *pbVar8;
  uint uVar9;
  int unaff_r4;
  uint uVar10;
  ushort unaff_r6;
  int unaff_r7;
  byte *pbVar11;
  uint uVar12;
  uint unaff_r8;
  int unaff_r11;
  bool bVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  iVar1 = func_0x0c434c78(param_1,_FUN_0c2d0934);
  if (iVar1 == 0) {
    for (uVar12 = 0; sVar6 = (short)uVar12, (uVar12 & 0xffff) < (uint)unaff_r6; uVar12 = uVar12 + 1)
    {
      if ((*(uint *)(*(int *)(unaff_r7 + 0x18) * 0x88 + unaff_r7 + 0xa8) < uVar12) &&
         (*(uint *)(unaff_r7 + 0x10) == (uint)*(byte *)(unaff_r4 + uVar12))) goto LAB_0c2d0784;
    }
LAB_0c2d0782:
    sVar6 = 0;
  }
  else {
    do {
      sVar6 = (short)unaff_r8;
      if ((uint)unaff_r6 <= (unaff_r8 & 0xffff)) goto LAB_0c2d0782;
      pbVar11 = (byte *)(unaff_r4 + unaff_r8);
      unaff_r8 = unaff_r8 + 1;
    } while (*(uint *)(unaff_r7 + 0x10) != (uint)*pbVar11);
  }
LAB_0c2d0784:
  uVar7 = sVar6 + 1;
  *(uint *)(unaff_r7 + 0x10) = (uint)unaff_r6;
  pbVar11 = (byte *)(unaff_r4 + (uint)uVar7);
  for (; (uint)uVar7 < *(uint *)(unaff_r7 + 0x10); uVar7 = uVar7 + 1) {
    iVar1 = func_0x0c434c78();
    if ((iVar1 == 0) || (iVar1 = func_0x0c434c78(), iVar1 == 0)) {
      if (*(uint *)(unaff_r7 + 0xc) == (uint)*pbVar11) {
        bVar13 = pbVar11[1] == 4;
        goto LAB_0c2d0988;
      }
    }
    else {
      bVar13 = *(uint *)(unaff_r7 + 0xc) == (uint)*pbVar11;
LAB_0c2d0988:
      if (bVar13) {
        uVar12 = FUN_0c2ce1a4();
        goto LAB_0c2d099a;
      }
    }
    pbVar11 = pbVar11 + 1;
  }
  uVar12 = 0;
LAB_0c2d099a:
  FUN_0c06b0e8(6,0x2c6ded09,0x2c6526b4,0x2c6e12b1);
  pbVar11 = *(byte **)(unaff_r11 + 0xc);
  if (pbVar11 == (byte *)0x0) goto LAB_0c2d0a3e;
  iVar1 = *(int *)(unaff_r7 + 0x14) + unaff_r7 + 0xda;
  uVar10 = (uint)*(byte *)(unaff_r11 + 8);
  if (*(ushort *)(*(int *)(unaff_r7 + 0x18) * 0x88 + unaff_r7 + 0xd8) < 2) {
    uVar2 = FUN_0c2cdab2(iVar1);
    if (uVar2 - 0x100 < 0xfeff) {
      pbVar8 = pbVar11;
      for (uVar7 = 0; uVar5 = (uint)uVar7, uVar5 < uVar10; uVar7 = uVar7 + 1) {
        if (((uint)*pbVar8 == uVar2 >> 8) && ((uint)pbVar8[1] == (uVar2 & 0xff))) {
          iVar1 = *(int *)(*(int *)(unaff_r7 + 0x18) * 0x88 + unaff_r7 + 0xf4);
          uVar3 = 3;
          goto LAB_0c2d0c08;
        }
        pbVar8 = pbVar8 + 1;
      }
      goto LAB_0c2d0a2e;
    }
    uVar9 = 0;
    do {
      uVar5 = uVar9 & 0xffff;
      if (uVar10 <= uVar5) goto LAB_0c2d0a2e;
      pbVar8 = pbVar11 + uVar9;
      uVar9 = uVar9 + 1;
    } while (uVar2 != *pbVar8);
    iVar1 = *(int *)(*(int *)(unaff_r7 + 0x18) * 0x88 + unaff_r7 + 0xf4);
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    else {
      uVar3 = 2;
    }
LAB_0c2d0c08:
    pbVar11 = (byte *)FUN_0c2ce1a4(pbVar11,iVar1,uVar5,uVar3);
  }
  else {
    uVar2 = FUN_0c2cdab2(iVar1);
    uVar3 = FUN_0c2cdab2(*(int *)(unaff_r7 + 0x14) + unaff_r7 + 0xdf);
    *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
    iVar1 = func_0x0c434c78();
    if ((iVar1 == 0) || (iVar1 = func_0x0c434c78(), iVar1 == 0)) {
      for (uVar5 = 0; sVar6 = (short)uVar5, (uVar5 & 0xffff) < uVar10; uVar5 = uVar5 + 1) {
        if ((*(uint *)(*(int *)(unaff_r7 + 0x18) * 0x88 + unaff_r7 + 0xa8) < uVar5) &&
           (uVar2 == pbVar11[uVar5])) goto FUN_0c2d0a18;
      }
LAB_0c2d0a16:
      sVar6 = 0;
    }
    else {
      uVar5 = 0;
      do {
        sVar6 = (short)uVar5;
        if (uVar10 <= (uVar5 & 0xffff)) goto LAB_0c2d0a16;
        pbVar8 = pbVar11 + uVar5;
        uVar5 = uVar5 + 1;
      } while (uVar2 != *pbVar8);
    }
FUN_0c2d0a18:
    uVar7 = sVar6 + 1;
    *(uint *)(unaff_r7 + 0x18) = uVar10;
    pbVar8 = pbVar11 + uVar7;
    for (; uVar5 = (uint)uVar7, uVar5 < *(uint *)(unaff_r7 + 0x18); uVar7 = uVar7 + 1) {
      *(byte **)(unaff_r7 + 0x10) = pbVar8;
      iVar1 = func_0x0c434c78();
      pbVar8 = *(byte **)(unaff_r7 + 0x10);
      if (iVar1 == 0) {
LAB_0c2d0bf4:
        if (*(uint *)(unaff_r7 + 0x14) == (uint)*pbVar8) {
          bVar13 = pbVar8[1] == 4;
          goto LAB_0c2d0c00;
        }
      }
      else {
        *(byte **)(unaff_r7 + 0x10) = pbVar8;
        iVar1 = func_0x0c434c78();
        pbVar8 = *(byte **)(unaff_r7 + 0x10);
        if (iVar1 == 0) goto LAB_0c2d0bf4;
        bVar13 = *(uint *)(unaff_r7 + 0x14) == (uint)*pbVar8;
LAB_0c2d0c00:
        if (bVar13) {
          uVar3 = 2;
          iVar1 = 0;
          goto LAB_0c2d0c08;
        }
      }
      pbVar8 = pbVar8 + 1;
    }
LAB_0c2d0a2e:
    pbVar11 = (byte *)0x0;
  }
  FUN_0c06b0e8(6,0x2c6ded09,0x2c6526b4,0x2c6e128a);
LAB_0c2d0a3e:
  FUN_0c06b0e8(6,0x2c6ded38,0x2c6526b4,0x2c6e12d6);
  FUN_0c06b0e8(6,0x2c6ded58,0x2c6526b4,0x2c6e12d6);
  uVar14 = FUN_0c485fe4(uVar12 % 100);
  uVar14 = FUN_0c4860d8((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0x47ae147b,0x3f847ae1);
  uVar15 = FUN_0c485fe4(uVar12 / 100);
  uVar14 = FUN_0c485d6c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                        (int)((ulonglong)uVar15 >> 0x20));
  uVar15 = FUN_0c486004((int)pbVar11 % 100);
  uVar15 = FUN_0c4860d8((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x47ae147b,0x3f847ae1);
  uVar16 = FUN_0c486004((int)pbVar11 / 100);
  uVar15 = FUN_0c485d6c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar16,
                        (int)((ulonglong)uVar16 >> 0x20));
  FUN_0c06b0e8(6,0x2c6ded7a,0x2c6526b4,0x2c6e12d6);
  FUN_0c06b0e8(6,0x2c6ded9b,0x2c6526b4,0x2c6e12d6);
  iVar1 = FUN_0c2caf00();
  if (iVar1 < 0) {
    FUN_0c06b0e8(3,0x2c68ae73,0x2c6526b4,0x2c6e12d6);
  }
  else {
    iVar1 = *(int *)(unaff_r7 + 0x1c);
    *(undefined8 *)(iVar1 + 0x10) = uVar15;
    *(undefined8 *)(iVar1 + 0x18) = uVar14;
    FUN_0c2c5470(iVar1);
    puVar4 = (undefined4 *)FUN_0c07110c(1,0x28);
    uVar3 = FUN_0c06756c(**(undefined4 **)(unaff_r7 + 0x1c));
    iVar1 = *(int *)(unaff_r7 + 0x1c);
    *puVar4 = uVar3;
    uVar3 = *(undefined4 *)(iVar1 + 0x14);
    puVar4[4] = *(undefined4 *)(iVar1 + 0x10);
    puVar4[5] = uVar3;
    puVar4[9] = *(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x24);
    uVar3 = FUN_0c06756c(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 4));
    iVar1 = *(int *)(unaff_r7 + 0x1c);
    puVar4[1] = uVar3;
    uVar3 = FUN_0c06756c(*(undefined4 *)(iVar1 + 8));
    iVar1 = *(int *)(unaff_r7 + 0x1c);
    puVar4[2] = uVar3;
    *(undefined1 *)(puVar4 + 8) = *(undefined1 *)(iVar1 + 0x20);
    bg_img_opa(0x2bfffe,puVar4,0);
  }
  FUN_0c070790();
  if (*(int *)(unaff_r7 + 0x1c) != 0) {
    if (**(int **)(unaff_r7 + 0x1c) != 0) {
      FUN_0c070790();
      **(undefined4 **)(unaff_r7 + 0x1c) = 0;
    }
    if (*(int *)(*(int *)(unaff_r7 + 0x1c) + 4) != 0) {
      FUN_0c070790();
      *(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 4) = 0;
    }
    if (*(int *)(*(int *)(unaff_r7 + 0x1c) + 8) != 0) {
      FUN_0c070790();
      *(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 8) = 0;
    }
    FUN_0c070790(*(undefined4 *)(unaff_r7 + 0x1c));
  }
  if (*(int *)(unaff_r11 + 4) != 0) {
    FUN_0c070790();
    *(undefined4 *)(unaff_r11 + 4) = 0;
  }
  if (*(int *)(unaff_r11 + 0xc) != 0) {
    FUN_0c070790();
    *(undefined4 *)(unaff_r11 + 0xc) = 0;
  }
  FUN_0c070790();
  FUN_0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c6e12d6);
  return;
}


