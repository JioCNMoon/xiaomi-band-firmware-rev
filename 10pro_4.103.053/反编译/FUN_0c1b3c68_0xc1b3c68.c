// FUN_0c1b3c68 @ 0xc1b3c68  (thumb)

/* WARNING: Instruction at (ram,0x0c1b3f20) overlaps instruction at (ram,0x0c1b3f1e)
    */

int * FUN_0c1b3c68(int *param_1,int *param_2,byte *param_3)

{
  byte bVar1;
  undefined1 uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  byte *pbVar9;
  undefined1 *puVar10;
  int *piVar11;
  uint unaff_r6;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int *unaff_r8;
  int unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  undefined4 uVar14;
  undefined4 uVar15;
  bool bVar16;
  undefined8 uVar17;
  undefined4 auStack_48 [5];
  int *piStack_34;
  int *piStack_30;
  byte *pbStack_2c;
  undefined1 auStack_28 [24];
  
  puVar13 = auStack_48;
  pbVar9 = (byte *)(uint)*param_3;
  if ((pbVar9 == (byte *)0x40) || (pbVar9 == (byte *)0x3d)) {
    param_3 = param_3 + 1;
  }
  else if (pbVar9 == (byte *)0x1b) {
    param_3 = (byte *)0x2cbbd998;
  }
  piStack_34 = param_1;
  piStack_30 = param_2;
  pbStack_2c = param_3;
  piVar3 = (int *)func_0x0c5975d8(0x2cbbd22d);
  piVar7 = piVar3;
  iVar4 = FUN_0c1b7ca0(piStack_30,auStack_28);
  piVar11 = param_1;
  puVar12 = auStack_48;
  if (iVar4 != 0) goto LAB_0c1b3e6c;
  piVar7 = piVar3;
  iVar4 = FUN_0ca4ed90(0x2cbbd22d,auStack_28);
  puVar12 = auStack_48;
  if (iVar4 != 0) goto LAB_0c1b3e8a;
  iVar4 = *piStack_30;
  *piStack_30 = iVar4 + -1;
  piVar7 = piStack_30;
  if (iVar4 == 0) {
    pbVar9 = (byte *)0x0;
    piVar5 = piStack_30;
    goto LAB_0c1b3e0c;
  }
  pbVar9 = (byte *)piStack_30[1];
  piStack_30[1] = (int)(pbVar9 + 1);
  bVar1 = *pbVar9;
  puVar13 = auStack_48;
LAB_0c1b3cd0:
  param_1 = piVar11;
  if (bVar1 != 0x54) goto LAB_0c1b3e94;
  pbVar9 = *(byte **)puVar13[6];
  *(byte **)puVar13[6] = pbVar9 + -1;
  puVar12 = puVar13;
  if (pbVar9 == (byte *)0x0) {
    iVar4 = FUN_0c1b7c58(puVar13[6]);
    piVar7 = (int *)(iVar4 + 1);
    if (piVar7 == (int *)0x0) goto LAB_0c1b3e6c;
    bVar1 = (byte)iVar4;
  }
  else {
    piVar7 = (int *)puVar13[6];
    pbVar9 = (byte *)piVar7[1];
    piVar7[1] = (int)(pbVar9 + 1);
    bVar1 = *pbVar9;
  }
  if (bVar1 != 0) goto LAB_0c1b3ebc;
  piVar3 = (int *)func_0x0c5975d8(0x2cbbd234);
  piVar7 = piVar3;
  iVar4 = FUN_0c1b7ca0(puVar13[6],puVar13 + 0xb);
  if (iVar4 != 0) goto LAB_0c1b3e6c;
  piVar7 = piVar3;
  iVar4 = FUN_0ca4ed90(0x2cbbd234,puVar13 + 0xb);
  if (iVar4 != 0) goto LAB_0c1b3eb2;
  piVar7 = (int *)puVar13[6];
  iVar4 = *piVar7;
  *piVar7 = iVar4 + -1;
  if (iVar4 == 0) {
    iVar4 = FUN_0c1b7c58(puVar13[6]);
    pbVar9 = (byte *)(iVar4 + 1);
    if (pbVar9 == (byte *)0x0) goto LAB_0c1b3e6c;
    bVar1 = (byte)iVar4;
  }
  else {
    piVar7 = (int *)puVar13[6];
    pbVar9 = (byte *)piVar7[1];
    piVar7[1] = (int)(pbVar9 + 1);
    bVar1 = *pbVar9;
  }
  if (bVar1 != 4) goto LAB_0c1b3e76;
  piVar7 = (int *)puVar13[6];
  pbVar9 = (byte *)*piVar7;
  *piVar7 = (int)(pbVar9 + -1);
  if (pbVar9 == (byte *)0x0) {
    iVar4 = FUN_0c1b7c58(puVar13[6]);
    piVar3 = (int *)(iVar4 + 1);
    if (piVar3 == (int *)0x0) goto LAB_0c1b3e6c;
    bVar1 = (byte)iVar4;
  }
  else {
    piVar7 = (int *)puVar13[6];
    pbVar9 = (byte *)piVar7[1];
    piVar7[1] = (int)(pbVar9 + 1);
    bVar1 = *pbVar9;
  }
  if (bVar1 != 8) goto LAB_0c1b3e80;
  piVar7 = (int *)puVar13[6];
  iVar4 = *piVar7;
  *piVar7 = iVar4 + -1;
  if (iVar4 == 0) {
    piVar5 = (int *)puVar13[6];
    pbVar9 = (byte *)0x0;
    goto LAB_0c1b3e44;
  }
  piVar7 = (int *)puVar13[6];
  pbVar9 = (byte *)piVar7[1];
  piVar7[1] = (int)(pbVar9 + 1);
  bVar1 = *pbVar9;
LAB_0c1b3d6e:
  piVar3 = (int *)(uint)bVar1;
  param_1 = piVar11;
  if (piVar3 != (int *)0x8) goto LAB_0c1b3ec6;
  piVar7 = piVar3;
  iVar4 = FUN_0c1b7ca0(puVar13[6],puVar13 + 2);
  puVar12 = puVar13;
  if (iVar4 == 0) {
    piVar7 = (int *)puVar13[3];
    pbVar9 = (byte *)(puVar13[2] - 0x5678 | (uint)piVar7);
    if (pbVar9 != (byte *)0x0) goto LAB_0c1b3ea8;
    piVar7 = piVar3;
    iVar4 = FUN_0c1b7ca0(puVar13[6],puVar13);
    if (iVar4 == 0) {
      piVar7 = (int *)0x0;
      pbVar9 = (byte *)0x40772800;
      iVar4 = FUN_0ca9d8dc(*puVar13,puVar13[1]);
      if (iVar4 == 0) goto LAB_0c1b3e9e;
      pbVar9 = *(byte **)puVar13[6];
      *(byte **)puVar13[6] = pbVar9 + -1;
      if (pbVar9 == (byte *)0x0) {
        iVar4 = FUN_0c1b7c58(puVar13[6]);
        piVar7 = (int *)(iVar4 + 1);
        if (piVar7 == (int *)0x0) goto LAB_0c1b3e6c;
        uVar2 = (undefined1)iVar4;
      }
      else {
        puVar10 = *(undefined1 **)(puVar13[6] + 4);
        *(undefined1 **)(puVar13[6] + 4) = puVar10 + 1;
        uVar2 = *puVar10;
      }
      piVar7 = (int *)FUN_0c1a8618(piVar11,uVar2);
      piVar3 = (int *)piVar11[3];
      *(undefined1 *)(piVar3 + 2) = 0x46;
      *piVar3 = (int)piVar7;
      FUN_0c1a67f4(piVar11);
      iVar4 = FUN_0c1a8960(piVar11);
      piVar7[3] = iVar4;
      if (((int)((uint)*(byte *)((int)piVar7 + 5) << 0x1a) < 0) &&
         ((*(byte *)(iVar4 + 5) & 0x18) != 0)) {
        FUN_0c1aa380(piVar11,piVar7,iVar4);
        iVar4 = piVar7[3];
      }
      FUN_0c1b3424(puVar13 + 5,iVar4,0);
      return piVar7;
    }
  }
LAB_0c1b3e6c:
  FUN_0c1b3314(puVar12 + 5,0x2cbbd954);
LAB_0c1b3e76:
  FUN_0c1b3334(puVar12 + 5,0x2cbbd9e0);
LAB_0c1b3e80:
  FUN_0c1b3334(puVar12 + 5,0x2cbbd9ec);
  param_1 = piVar11;
LAB_0c1b3e8a:
  FUN_0c1b3314(puVar12 + 5,0x2cbbd9a8);
  puVar13 = puVar12;
LAB_0c1b3e94:
  FUN_0c1b3314(puVar13 + 5,0x2cbbd9bc);
LAB_0c1b3e9e:
  uVar17 = CONCAT44(0x2cbbda1c,puVar13 + 5);
LAB_0c1b3ea4:
  FUN_0c1b3314((int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
  piVar11 = param_1;
LAB_0c1b3ea8:
  do {
    FUN_0c1b3314(puVar13 + 5,0x2cbbda04);
LAB_0c1b3eb2:
    FUN_0c1b3314(puVar13 + 5,0x2cbbd9d0);
LAB_0c1b3ebc:
    FUN_0c1b3314(puVar13 + 5,0x2cbbda0c);
    param_1 = piVar11;
LAB_0c1b3ec6:
    puVar6 = (undefined4 *)0x2cbbd9f8;
    while( true ) {
      uVar17 = FUN_0c1b3334(puVar13 + 5,puVar6);
      puVar6 = (undefined4 *)((ulonglong)uVar17 >> 0x20);
      piVar5 = (int *)uVar17;
      puVar13 = (undefined4 *)((uint)puVar13 ^ unaff_r6);
      if (puVar13 == (undefined4 *)0x0) goto LAB_0c1b3e0c;
      if ((int *)0xba < param_1) goto LAB_0c1b3f3a;
      bVar16 = param_1 == (int *)0xbb;
      if ((int *)0xba < param_1) goto LAB_0c1b3f4c;
      bVar16 = param_1 == (int *)0xbb;
      if (param_1 < (int *)0xbc) goto LAB_0c1b3f90;
      piVar11 = piVar7;
      if (param_1 < (int *)0xbc) break;
      if ((int *)0xbb < param_1) {
        piVar11 = param_1;
        if (param_1 < (int *)0xbc) goto LAB_0c1b3e44;
        piVar11 = piVar7;
        puVar12 = puVar13;
        if (param_1 < (int *)0xbc) goto LAB_0c1b3e6c;
        bVar16 = (int *)0xba < param_1;
        if (0xba < (int)param_1) goto LAB_0c1b3f34;
        bVar16 = (int)param_1 + -0xbb < 0;
        goto LAB_0c1b3efc;
      }
    }
  } while( true );
LAB_0c1b3e0c:
  iVar4 = FUN_0c1b7c58(piVar5);
  piVar11 = param_1;
  puVar12 = puVar13;
  if (iVar4 != -1) {
    bVar1 = (byte)iVar4;
    goto LAB_0c1b3cd0;
  }
  goto LAB_0c1b3e6c;
LAB_0c1b3e44:
  iVar4 = FUN_0c1b7c58(piVar5);
  puVar12 = puVar13;
  if (iVar4 != -1) goto code_r0x0c1b3e4c;
  goto LAB_0c1b3e6c;
code_r0x0c1b3e4c:
  bVar1 = (byte)iVar4;
  goto LAB_0c1b3d6e;
LAB_0c1b3efc:
  if (bVar16 == SBORROW4((int)param_1,0xbb)) goto LAB_0c1b3f08;
  if ((int *)0xbb < param_1) {
    if ((int)param_1 < 0xbb) {
      bVar16 = (int)param_1 + -0xbb < 0;
      goto LAB_0c1b3f08;
    }
    piVar5 = (int *)(uint)*(ushort *)(piVar5 + 2);
    goto code_r0x0c1b3f1e;
  }
  goto LAB_0c1b3ea4;
LAB_0c1b3f08:
  if ((int *)0xbb < param_1) {
    pbVar9 = (byte *)(uint)*(byte *)(puVar6 + 2);
    unaff_r10 = (int *)*puVar6;
    unaff_r11 = (int *)puVar6[1];
    param_1 = unaff_r10;
    piVar3 = unaff_r11;
    if ((char)piVar5[2] == '\x03') {
      unaff_r8 = (int *)*piVar5;
      unaff_r6 = piVar5[1];
      if (pbVar9 == (byte *)0x3) {
        return (int *)(uint)((int)((int)unaff_r11 + (-(uint)(unaff_r10 < unaff_r8) - unaff_r6)) < 0
                            == (SBORROW4((int)unaff_r11,unaff_r6) !=
                               SBORROW4((int)unaff_r11 - unaff_r6,(uint)(unaff_r10 < unaff_r8))));
      }
      uVar8 = unaff_r6 + 0x200000;
      if (uVar8 < 0x400000 || 0x400000 - uVar8 < (uint)(unaff_r8 == (int *)0x0)) {
        uVar17 = FUN_0ca9d3b0(unaff_r8,unaff_r6,uVar8,
                              (0x400000 - uVar8) - (uint)(unaff_r8 != (int *)0x0));
        piVar5 = (int *)FUN_0ca9d904((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),unaff_r10,
                                     unaff_r11);
        if (piVar5 != (int *)0x0) {
          piVar5 = (int *)0x1;
        }
      }
      else {
        uVar17 = FUN_0caa4820(unaff_r10);
        piVar3 = (int *)((ulonglong)uVar17 >> 0x20);
        param_1 = (int *)uVar17;
        iVar4 = FUN_0ca9d918(param_1,piVar3,0,0xc3e00000);
        bVar16 = iVar4 == 0;
LAB_0c1b3f90:
        if ((bVar16) || (iVar4 = FUN_0ca9d8f0(param_1,piVar3,0,0x43e00000), iVar4 == 0)) {
          piVar7 = (int *)FUN_0ca9d92c(unaff_r10,unaff_r11,0,0);
          if (piVar7 != (int *)0x0) {
            piVar7 = (int *)0x1;
          }
          return piVar7;
        }
        uVar17 = FUN_0ca9de14(param_1,piVar3);
        iVar4 = (int)((ulonglong)uVar17 >> 0x20);
        bVar16 = (int *)uVar17 < unaff_r8;
        piVar5 = (int *)(uint)((int)((iVar4 - unaff_r6) - (uint)bVar16) < 0 ==
                              (SBORROW4(iVar4,unaff_r6) != SBORROW4(iVar4 - unaff_r6,(uint)bVar16)))
        ;
      }
    }
    else {
code_r0x0c1b3f1e:
      uVar17 = CONCAT44(piVar3,param_1);
      unaff_r8 = (int *)*piVar5;
      unaff_r9 = piVar5[1];
      if (pbVar9 != (byte *)0x13) {
        bVar16 = piVar3 + 0x80000 < (int *)0x400000 ||
                 0x400000U - (int)(piVar3 + 0x80000) < (uint)(param_1 == (int *)0x0);
LAB_0c1b3f34:
        uVar17 = CONCAT44(piVar3,param_1);
        if (!bVar16) {
          uVar17 = FUN_0caa4820(unaff_r8);
          uVar14 = (undefined4)((ulonglong)uVar17 >> 0x20);
          iVar4 = FUN_0ca9d8dc(unaff_r8,unaff_r9,(int)uVar17,uVar14);
          if (iVar4 == 0) {
            uVar17 = FUN_0ca9d0a0((int)uVar17,uVar14,0,0x3ff00000);
          }
          uVar15 = (undefined4)((ulonglong)uVar17 >> 0x20);
          uVar14 = (undefined4)uVar17;
          iVar4 = FUN_0ca9d918(uVar14,uVar15,0,0xc3e00000);
          if ((iVar4 != 0) && (iVar4 = FUN_0ca9d8f0(uVar14,uVar15,0,0x43e00000), iVar4 != 0)) {
            uVar17 = FUN_0ca9de14(uVar14,uVar15);
            iVar4 = (int)((ulonglong)uVar17 >> 0x20);
            bVar16 = param_1 < (int *)uVar17;
            return (int *)(uint)((int)((int)piVar3 + (-(uint)bVar16 - iVar4)) < 0 ==
                                (SBORROW4((int)piVar3,iVar4) !=
                                SBORROW4((int)piVar3 - iVar4,(uint)bVar16)));
          }
          piVar7 = (int *)FUN_0ca9d8f0(unaff_r8,unaff_r9,0,0);
          if (piVar7 != (int *)0x0) {
            piVar7 = (int *)0x1;
          }
          return piVar7;
        }
LAB_0c1b3f3a:
        uVar17 = FUN_0ca9d3b0((int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
      }
      piVar5 = (int *)FUN_0ca9d904(unaff_r8,unaff_r9,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
      bVar16 = piVar5 == (int *)0x0;
LAB_0c1b3f4c:
      if (!bVar16) {
        piVar5 = (int *)0x1;
      }
    }
    return piVar5;
  }
  goto LAB_0c1b3efc;
}


