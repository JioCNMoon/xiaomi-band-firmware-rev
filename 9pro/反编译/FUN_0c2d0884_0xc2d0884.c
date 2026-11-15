//  @ 0xc2d0884  (thumb)

void FUN_0c2d0884(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  short sVar7;
  ushort uVar8;
  byte *pbVar9;
  uint uVar10;
  int iVar11;
  int unaff_r4;
  byte *pbVar12;
  int unaff_r5;
  uint uVar13;
  int unaff_r7;
  byte *pbVar14;
  int iVar15;
  int unaff_r8;
  int iVar16;
  int unaff_r9;
  int unaff_r11;
  bool bVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  byte *pbStack00000000;
  
code_r0x0c2d0884:
  pbStack00000000 = (byte *)unaff_r9;
  func_0x0c06b0e8(6,param_2,param_3);
  unaff_r8 = unaff_r8 + 1;
  unaff_r9 = unaff_r9 + 5;
  while( true ) {
    param_3 = 0x2c6526b4;
    param_2 = 0x2c6deb74;
    if (unaff_r8 < (int)(uint)*(ushort *)(unaff_r4 + 0x86)) goto code_r0x0c2d0884;
    pbStack00000000 = (byte *)(uint)*(byte *)(unaff_r4 + 0xa1);
    func_0x0c06b0e8(6,0x2c6deba9,0x2c6526b4);
    if (*(char *)(unaff_r4 + 0xa1) != '\0') {
      pbStack00000000 = *(byte **)(unaff_r4 + 0xa4);
      func_0x0c06b0e8(6,0x2c6debdb,0x2c6526b4);
    }
    pbStack00000000 = (byte *)(uint)*(ushort *)(unaff_r4 + 0xa8);
    func_0x0c06b0e8(6,0x2c6dec0e,0x2c6526b4);
    iVar16 = unaff_r4 + 0xaa;
    for (iVar15 = 0; iVar15 < (int)(uint)*(ushort *)(unaff_r4 + 0xa8); iVar15 = iVar15 + 1) {
      pbStack00000000 = (byte *)iVar16;
      func_0x0c06b0e8(6,0x2c6dec3b,0x2c6526b4);
      iVar16 = iVar16 + 5;
    }
    pbStack00000000 = (byte *)(uint)*(byte *)(unaff_r4 + 200);
    func_0x0c06b0e8(6,0x2c6dec6b,0x2c6526b4);
    if (*(char *)(unaff_r4 + 200) != '\0') {
      pbStack00000000 = *(byte **)(unaff_r4 + 0xc4);
      func_0x0c06b0e8(6,0x2c6dec98,0x2c6526b4);
    }
    unaff_r4 = *(int *)(unaff_r7 + 0x14);
    *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + 1;
    if ((int)(uint)*(ushort *)(unaff_r5 + 0x40) <= *(int *)(unaff_r7 + 0x18)) break;
    pbStack00000000 = *(byte **)(unaff_r7 + 0x18);
    func_0x0c06b0e8(6,0x2c6deaab,0x2c6526b4);
    pbStack00000000 = (byte *)(unaff_r4 + 0x44);
    func_0x0c06b0e8(6,0x2c6deaf5,0x2c6526b4);
    pbStack00000000 = *(byte **)(unaff_r4 + 0x78);
    func_0x0c06b0e8(6,0x2c6deb15,0x2c6526b4);
    pbStack00000000 = (byte *)(uint)*(ushort *)(unaff_r4 + 0x86);
    func_0x0c06b0e8(6,0x2c6deb42,0x2c6526b4);
    unaff_r9 = unaff_r4 + 0x88;
    unaff_r8 = 0;
    *(int *)(unaff_r7 + 0x14) = unaff_r9;
  }
  pbStack00000000 = (byte *)(uint)*(ushort *)(unaff_r5 + 0x2ec);
  func_0x0c06b0e8(6,0x2c6decc6,0x2c6526b4,0x2c6e12c8);
  for (uVar10 = 0; (int)uVar10 < (int)(uint)*(ushort *)(unaff_r5 + 0x2ec); uVar10 = uVar10 + 1) {
    pbStack00000000 = (byte *)uVar10;
    func_0x0c06b0e8(6,0x2c6dece9,0x2c6526b4,0x2c6e12c8);
  }
  if (*(char *)(unaff_r5 + 0x32) != '\0') {
LAB_0c2d0d16:
    iVar16 = *(int *)(unaff_r11 + 0xc);
    iVar15 = iVar16 + *(int *)(unaff_r5 + 0x38);
    pbVar14 = (byte *)((uint)*(byte *)(iVar16 + *(int *)(unaff_r5 + 0x38)) << 0x18 |
                       (uint)*(byte *)(iVar15 + 1) << 0x10 | (uint)*(byte *)(iVar15 + 3) |
                      (uint)*(byte *)(iVar15 + 2) << 8);
    iVar15 = iVar16 + *(int *)(unaff_r5 + 0x3c);
    pbVar12 = (byte *)((uint)*(byte *)(iVar16 + *(int *)(unaff_r5 + 0x3c)) << 0x18 |
                       (uint)*(byte *)(iVar15 + 1) << 0x10 | (uint)*(byte *)(iVar15 + 3) |
                      (uint)*(byte *)(iVar15 + 2) << 8);
    goto LAB_0c2d0a3e;
  }
  iVar15 = unaff_r7 + 0x74;
  *(undefined4 *)(unaff_r7 + 0x18) = 0;
  do {
    if ((int)(uint)*(ushort *)(unaff_r5 + 0x40) <= *(int *)(unaff_r7 + 0x18)) {
LAB_0c2d0d10:
      pbVar12 = (byte *)0x0;
      pbVar14 = pbVar12;
LAB_0c2d0a3e:
      pbStack00000000 = pbVar14;
      func_0x0c06b0e8(6,0x2c6ded38,0x2c6526b4,0x2c6e12d6);
      pbStack00000000 = pbVar12;
      func_0x0c06b0e8(6,0x2c6ded58,0x2c6526b4,0x2c6e12d6);
      uVar18 = func_0x0c485fe4((uint)pbVar14 % 100);
      uVar18 = func_0x0c4860d8((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),0x47ae147b,0x3f847ae1);
      uVar19 = func_0x0c485fe4((uint)pbVar14 / 100);
      uVar18 = func_0x0c485d6c((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),(int)uVar19,
                               (int)((ulonglong)uVar19 >> 0x20));
      uVar19 = func_0x0c486004((int)pbVar12 % 100);
      uVar19 = func_0x0c4860d8((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),0x47ae147b,0x3f847ae1);
      uVar20 = func_0x0c486004((int)pbVar12 / 100);
      uVar19 = func_0x0c485d6c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),(int)uVar20,
                               (int)((ulonglong)uVar20 >> 0x20));
      pbStack00000000 = (byte *)(int)uVar18;
      func_0x0c06b0e8(6,0x2c6ded7a,0x2c6526b4,0x2c6e12d6);
      pbStack00000000 = (byte *)(int)uVar19;
      func_0x0c06b0e8(6,0x2c6ded9b,0x2c6526b4,0x2c6e12d6);
      iVar15 = FUN_0c2caf00();
      if (iVar15 < 0) {
        pbStack00000000 = (byte *)0x2c6dedbe;
        func_0x0c06b0e8(3,0x2c68ae73,0x2c6526b4,0x2c6e12d6);
      }
      else {
        iVar15 = *(int *)(unaff_r7 + 0x1c);
        *(undefined8 *)(iVar15 + 0x10) = uVar19;
        *(undefined8 *)(iVar15 + 0x18) = uVar18;
        func_0x0c2c5470(iVar15);
        puVar3 = (undefined4 *)func_0x0c07110c(1,0x28);
        uVar2 = func_0x0c06756c(**(undefined4 **)(unaff_r7 + 0x1c));
        iVar15 = *(int *)(unaff_r7 + 0x1c);
        *puVar3 = uVar2;
        uVar2 = *(undefined4 *)(iVar15 + 0x14);
        puVar3[4] = *(undefined4 *)(iVar15 + 0x10);
        puVar3[5] = uVar2;
        puVar3[9] = *(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x24);
        uVar2 = func_0x0c06756c(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 4));
        iVar15 = *(int *)(unaff_r7 + 0x1c);
        puVar3[1] = uVar2;
        uVar2 = func_0x0c06756c(*(undefined4 *)(iVar15 + 8));
        iVar15 = *(int *)(unaff_r7 + 0x1c);
        puVar3[2] = uVar2;
        *(undefined1 *)(puVar3 + 8) = *(undefined1 *)(iVar15 + 0x20);
        func_0x0c3b466c(0x2bfffe,puVar3,0);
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
    *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x18) * 0x88;
    iVar16 = func_0x0c434c78(iVar15);
    if (iVar16 == 0) {
      iVar11 = *(int *)(unaff_r11 + 0xc);
      uVar10 = (uint)*(byte *)(unaff_r11 + 8);
      iVar16 = *(int *)(unaff_r7 + 0x14) + 0x88 + unaff_r5;
      if (*(ushort *)(unaff_r5 + *(int *)(unaff_r7 + 0x14) + 0x86) < 2) {
        uVar5 = FUN_0c2cdab2(iVar16);
        *(uint *)(unaff_r7 + 0x10) = uVar5;
        if (uVar5 - 0x100 < 0xfeff) {
          *(uint *)(unaff_r7 + 8) = uVar5 >> 8;
          *(int *)(unaff_r7 + 0xc) = iVar11;
          *(int *)(unaff_r7 + 4) = *(int *)(unaff_r7 + 0x18) * 0x88;
          pbVar14 = (byte *)0x0;
          for (uVar5 = 0; (uVar5 & 0xffff) < uVar10; uVar5 = uVar5 + 1) {
            bVar1 = **(byte **)(unaff_r7 + 0xc);
            *(byte **)(unaff_r7 + 0xc) = *(byte **)(unaff_r7 + 0xc) + 1;
            if (((uint)bVar1 == *(uint *)(unaff_r7 + 8)) &&
               (**(char **)(unaff_r7 + 0xc) == *(char *)(unaff_r7 + 0x10))) {
              pbVar14 = (byte *)FUN_0c2ce1a4(iVar11,*(undefined4 *)
                                                     (unaff_r7 + *(int *)(unaff_r7 + 4) + 0xd4),
                                             uVar5 & 0xffff,3);
            }
          }
        }
        else {
          *(uint *)(unaff_r7 + 0xc) = uVar10;
          iVar16 = *(int *)(unaff_r7 + 0x18);
          pbVar14 = (byte *)0x0;
          for (uVar10 = 0; (uVar10 & 0xffff) < *(uint *)(unaff_r7 + 0xc); uVar10 = uVar10 + 1) {
            if (*(uint *)(unaff_r7 + 0x10) == (uint)*(byte *)(iVar11 + uVar10)) {
              iVar4 = *(int *)(unaff_r7 + iVar16 * 0x88 + 0xd4);
              if (iVar4 == 0) {
                uVar2 = 2;
              }
              else {
                uVar2 = 1;
              }
              pbVar14 = (byte *)FUN_0c2ce1a4(iVar11,iVar4,uVar10 & 0xffff,uVar2);
            }
          }
        }
        goto LAB_0c2d099a;
      }
      uVar2 = FUN_0c2cdab2(iVar16);
      *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
      uVar2 = FUN_0c2cdab2(*(int *)(unaff_r7 + 0x14) + 0x8d + unaff_r5);
      *(undefined4 *)(unaff_r7 + 0xc) = uVar2;
      iVar16 = func_0x0c434c78(iVar15,0x2c6de850);
      if ((iVar16 != 0) && (iVar16 = func_0x0c434c78(iVar15,0x2c6dd46a), iVar16 != 0)) {
        uVar5 = 0;
        do {
          sVar7 = (short)uVar5;
          if (uVar10 <= (uVar5 & 0xffff)) goto LAB_0c2d0782;
          pbVar14 = (byte *)(iVar11 + uVar5);
          uVar5 = uVar5 + 1;
        } while (*(uint *)(unaff_r7 + 0x10) != (uint)*pbVar14);
        goto LAB_0c2d0784;
      }
      uVar5 = 0;
      break;
    }
    iVar15 = iVar15 + 0x88;
    if (*(ushort *)(unaff_r5 + 0x40) - 1 == *(int *)(unaff_r7 + 0x18)) {
      func_0x0c06b0e8(6,0x2c6ded1b,0x2c6526b4,0x2c6e12d6);
      iVar15 = func_0x0c434c78();
      if (iVar15 == 0) goto LAB_0c2d0d16;
      goto LAB_0c2d0d10;
    }
    *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + 1;
  } while( true );
LAB_0c2d077a:
  sVar7 = (short)uVar5;
  if (uVar10 <= (uVar5 & 0xffff)) goto LAB_0c2d0782;
  if ((*(uint *)(*(int *)(unaff_r7 + 0x18) * 0x88 + unaff_r7 + 0xa8) < uVar5) &&
     (*(uint *)(unaff_r7 + 0x10) == (uint)*(byte *)(iVar11 + uVar5))) goto LAB_0c2d0784;
  uVar5 = uVar5 + 1;
  goto LAB_0c2d077a;
LAB_0c2d0782:
  sVar7 = 0;
LAB_0c2d0784:
  uVar8 = sVar7 + 1;
  *(uint *)(unaff_r7 + 0x10) = uVar10;
  pbVar14 = (byte *)(iVar11 + (uint)uVar8);
  for (; (uint)uVar8 < *(uint *)(unaff_r7 + 0x10); uVar8 = uVar8 + 1) {
    iVar16 = func_0x0c434c78(iVar15,0x2c6de850);
    if ((iVar16 == 0) || (iVar16 = func_0x0c434c78(iVar15,0x2c6dd46a), iVar16 == 0)) {
      if (*(uint *)(unaff_r7 + 0xc) == (uint)*pbVar14) {
        bVar17 = pbVar14[1] == 4;
        goto LAB_0c2d0988;
      }
    }
    else {
      bVar17 = *(uint *)(unaff_r7 + 0xc) == (uint)*pbVar14;
LAB_0c2d0988:
      if (bVar17) {
        pbVar14 = (byte *)FUN_0c2ce1a4(iVar11,0,(uint)uVar8,2);
        goto LAB_0c2d099a;
      }
    }
    pbVar14 = pbVar14 + 1;
  }
  pbVar14 = (byte *)0x0;
LAB_0c2d099a:
  pbStack00000000 = pbVar14;
  func_0x0c06b0e8(6,0x2c6ded09,0x2c6526b4,0x2c6e12b1);
  pbVar12 = *(byte **)(unaff_r11 + 0xc);
  if (pbVar12 == (byte *)0x0) goto LAB_0c2d0a3e;
  iVar16 = *(int *)(unaff_r7 + 0x14) + unaff_r7 + 0xda;
  uVar10 = (uint)*(byte *)(unaff_r11 + 8);
  if (*(ushort *)(*(int *)(unaff_r7 + 0x18) * 0x88 + unaff_r7 + 0xd8) < 2) {
    uVar5 = FUN_0c2cdab2(iVar16);
    if (uVar5 - 0x100 < 0xfeff) {
      pbVar9 = pbVar12;
      for (uVar8 = 0; uVar13 = (uint)uVar8, uVar13 < uVar10; uVar8 = uVar8 + 1) {
        if (((uint)*pbVar9 == uVar5 >> 8) && ((uint)pbVar9[1] == (uVar5 & 0xff))) {
          iVar15 = *(int *)(*(int *)(unaff_r7 + 0x18) * 0x88 + unaff_r7 + 0xf4);
          uVar2 = 3;
          goto LAB_0c2d0c08;
        }
        pbVar9 = pbVar9 + 1;
      }
LAB_0c2d0a2e:
      pbVar12 = (byte *)0x0;
    }
    else {
      uVar6 = 0;
      do {
        uVar13 = uVar6 & 0xffff;
        if (uVar10 <= uVar13) goto LAB_0c2d0a2e;
        pbVar9 = pbVar12 + uVar6;
        uVar6 = uVar6 + 1;
      } while (uVar5 != *pbVar9);
      iVar15 = *(int *)(*(int *)(unaff_r7 + 0x18) * 0x88 + unaff_r7 + 0xf4);
      if (iVar15 == 0) {
        uVar2 = 1;
      }
      else {
        uVar2 = 2;
      }
LAB_0c2d0c08:
      pbVar12 = (byte *)FUN_0c2ce1a4(pbVar12,iVar15,uVar13,uVar2);
    }
    pbStack00000000 = pbVar12;
    func_0x0c06b0e8(6,0x2c6ded09,0x2c6526b4,0x2c6e128a);
    goto LAB_0c2d0a3e;
  }
  uVar5 = FUN_0c2cdab2(iVar16);
  uVar2 = FUN_0c2cdab2(*(int *)(unaff_r7 + 0x14) + unaff_r7 + 0xdf);
  *(undefined4 *)(unaff_r7 + 0x14) = uVar2;
  iVar16 = func_0x0c434c78(iVar15,0x2c6de850);
  if ((iVar16 == 0) || (iVar16 = func_0x0c434c78(iVar15,0x2c6dd46a), iVar16 == 0)) {
    uVar6 = 0;
    while( true ) {
      sVar7 = (short)uVar6;
      if (uVar10 <= (uVar6 & 0xffff)) goto LAB_0c2d0a16;
      if ((*(uint *)(*(int *)(unaff_r7 + 0x18) * 0x88 + unaff_r7 + 0xa8) < uVar6) &&
         (uVar5 == pbVar12[uVar6])) break;
      uVar6 = uVar6 + 1;
    }
  }
  else {
    uVar6 = 0;
    do {
      sVar7 = (short)uVar6;
      if (uVar10 <= (uVar6 & 0xffff)) goto LAB_0c2d0a16;
      pbVar9 = pbVar12 + uVar6;
      uVar6 = uVar6 + 1;
    } while (uVar5 != *pbVar9);
  }
LAB_0c2d0a18:
  uVar8 = sVar7 + 1;
  *(uint *)(unaff_r7 + 0x18) = uVar10;
  pbVar9 = pbVar12 + uVar8;
  do {
    uVar13 = (uint)uVar8;
    if (*(uint *)(unaff_r7 + 0x18) <= uVar13) goto LAB_0c2d0a2e;
    *(byte **)(unaff_r7 + 0x10) = pbVar9;
    iVar16 = func_0x0c434c78(iVar15,0x2c6de850);
    pbVar9 = *(byte **)(unaff_r7 + 0x10);
    if (iVar16 == 0) {
LAB_0c2d0bf4:
      if (*(uint *)(unaff_r7 + 0x14) == (uint)*pbVar9) {
        bVar17 = pbVar9[1] == 4;
        goto LAB_0c2d0c00;
      }
    }
    else {
      *(byte **)(unaff_r7 + 0x10) = pbVar9;
      iVar16 = func_0x0c434c78(iVar15,0x2c6dd46a);
      pbVar9 = *(byte **)(unaff_r7 + 0x10);
      if (iVar16 == 0) goto LAB_0c2d0bf4;
      bVar17 = *(uint *)(unaff_r7 + 0x14) == (uint)*pbVar9;
LAB_0c2d0c00:
      if (bVar17) {
        uVar2 = 2;
        iVar15 = 0;
        goto LAB_0c2d0c08;
      }
    }
    uVar8 = uVar8 + 1;
    pbVar9 = pbVar9 + 1;
  } while( true );
LAB_0c2d0a16:
  sVar7 = 0;
  goto LAB_0c2d0a18;
}


