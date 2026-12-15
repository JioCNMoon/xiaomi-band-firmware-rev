// FUN_0c19bf54 @ 0xc19bf54  (thumb)

undefined4 FUN_0c19bf54(uint *param_1)

{
  code *pcVar1;
  short sVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  undefined4 uVar7;
  uint *puVar8;
  int iVar9;
  undefined4 uVar10;
  int *piVar11;
  uint *unaff_r9;
  int unaff_r10;
  uint uVar12;
  uint *unaff_r11;
  uint *puVar13;
  undefined4 *puVar14;
  uint *puVar15;
  char cVar16;
  char cVar17;
  bool bVar18;
  undefined8 uVar19;
  undefined1 auStack_78 [4];
  undefined4 uStack_74;
  uint *puStack_70;
  uint uStack_6c;
  undefined1 auStack_68 [20];
  undefined1 auStack_54 [48];
  
  if (cRam200fdde8 != '\0') {
    return 0;
  }
  puVar8 = (uint *)0x1;
  cRam200fdde8 = 1;
  FUN_0ca4ef40(0,0,0x2cbbc620,param_1);
  if (1 < (int)param_1 - 1U) {
    FUN_0c9fbad8();
    bVar18 = (bool)isCurrentModePrivileged();
    if (bVar18) {
      getCurrentExceptionNumber();
    }
    cVar17 = false;
    if (puRam200b8060 != (uint *)0x0) {
      sVar2 = (short)puRam200b8060[0x14];
      cVar17 = SBORROW4((int)sVar2,0x7e);
      if (sVar2 < 0x7f) {
        *(short *)(puRam200b8060 + 0x14) = sVar2 + 1;
        return 0;
      }
    }
    puVar4 = (uint *)0x0;
    bVar18 = true;
    cVar16 = '\0';
    puVar15 = (uint *)0xc19c257;
    puVar5 = puRam200b8060;
    uVar19 = FUN_0ca3dfe4(0x2cbbc43c,0x4a2);
    if (bVar18 || cVar16 != cVar17) goto LAB_0c19c22c;
    uRam00000000 = 1;
    *(undefined2 *)((int)param_1 + 2) = 0xf;
    uRam0000000c = 1;
    puRam00000004 = puVar5;
    puRam00000008 = param_1;
    *param_1 = (uint)puVar5;
    param_1[1] = 0x10;
    param_1[2] = (uint)auStack_78;
    param_1[3] = (uint)puVar4;
    param_1[4] = 1;
    param_1[5] = 0x10;
    param_1[6] = (uint)auStack_78;
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xc,0xc19c274);
    (*pcVar1)();
  }
  FUN_0ca61a5c(1,auStack_68);
  FUN_0ca53124(auStack_68,auStack_54);
  uVar10 = FUN_0ca4fa78(auStack_54);
  FUN_0ca4ef40(0,0,0x2cbbc638,uVar10);
  uVar10 = FUN_0c1fd4a0();
  FUN_0ca4ef40(0,0,0x2cbbc4c8,uVar10);
  uVar10 = FUN_0c1fd4ec();
  FUN_0ca4ef40(0,0,0x2cbbc4e4,uVar10);
  FUN_0c9fbad8();
  puVar13 = puRam20133f48;
  puRam200fde0c = puRam20133f48;
  puRam200fde08 = (uint *)puRam20133f48[9];
  puVar8 = (uint *)puRam20133f48[0x55];
  if ((uint *)puRam20133f48[0x55] == (uint *)0x0) {
    unaff_r11 = (uint *)0x0;
  }
  else {
    do {
      unaff_r11 = puVar8;
      if ((uint *)unaff_r11[2] == (uint *)0x0) goto LAB_0c19c032;
    } while ((unaff_r11 <= puRam200fde08) &&
            (puVar8 = (uint *)unaff_r11[2], puRam20133f48 <= unaff_r11));
    FUN_0ca4ef40(0,0,0x2cbbc644,unaff_r11);
  }
LAB_0c19c032:
  FUN_0ca4ef40(4,0,0x2cbbc658,puVar13,puRam200fde0c,puRam200fde08,unaff_r11);
  param_1 = (uint *)puVar13[8];
  puVar15 = (uint *)puVar13[9];
  uVar10 = 0;
  if (param_1 < puVar15) {
    puStack_70 = puVar13;
    unaff_r10 = 0;
    uStack_6c = 0;
    unaff_r9 = param_1;
    uStack_74 = 0;
    do {
      puVar13 = puStack_70;
      if ((puRam200fde08 < param_1) || (param_1 < puRam200fde0c)) {
        FUN_0ca4ef40(0,0,0x2cbbc694,unaff_r10,param_1,uStack_6c,unaff_r9,unaff_r9[1] & 1,unaff_r9[1]
                     ,unaff_r9[2],unaff_r9[3]);
LAB_0c19c34c:
        uVar7 = 1;
        uVar10 = 1;
        goto LAB_0c19c350;
      }
      uVar3 = param_1[1];
      uStack_6c = uVar3 & 0xfffffffc;
      puVar8 = (uint *)((int)param_1 + uStack_6c);
      if ((puRam200fde08 < puVar8) || (puVar8 < puRam200fde0c)) {
        FUN_0ca4ef40(0,0,0x2cbbc6dc,unaff_r10,puVar8,param_1,uVar3 & 1,uStack_6c,unaff_r9[2],
                     unaff_r9[3]);
        goto LAB_0c19c34c;
      }
      if (((((int)(puVar8[1] << 0x1e) < 0) && (uStack_6c != *puVar8)) ||
          ((uint)(iRam3dfaee00 - iRam3c273e40) < uVar3)) ||
         ((uint)(iRam3dfaee00 - iRam3c273e40) < puVar8[1])) {
LAB_0c19c2ac:
        uVar3 = unaff_r9[1];
        FUN_0ca4ef40(0,0,0x2cbbc71c,unaff_r10,0x2cc73508,unaff_r9,uVar3 & 1,uVar3,unaff_r9[2],
                     unaff_r9[3],*unaff_r9,uVar3 & 0xfffffffc);
        uVar3 = param_1[1];
        FUN_0ca4ef40(0,0,0x2cbbc71c,unaff_r10,0x2cbbc778,param_1,uVar3 & 1,uVar3,param_1[2],
                     param_1[3],*param_1,uVar3 & 0xfffffffc);
        uVar3 = puVar8[1];
        FUN_0ca4ef40(0,0,0x2cbbc71c,unaff_r10,0x2cbbc77c,puVar8,uVar3 & 1,uVar3,puVar8[2],puVar8[3],
                     *puVar8,uVar3 & 0xfffffffc);
        goto LAB_0c19c34c;
      }
      puVar6 = param_1;
      if ((-1 < (int)(uVar3 << 0x1f)) && (param_1 != unaff_r11)) {
        puVar5 = (uint *)param_1[2];
        if (((puRam200fde08 < puVar5) ||
            ((puVar5 < puRam200fde0c || (puVar4 = (uint *)param_1[3], puRam200fde08 < puVar4)))) ||
           (puVar4 < puRam200fde0c)) goto LAB_0c19c2ac;
        uVar19 = CONCAT44((uint *)puVar4[2],puVar5[3]);
        if (param_1 == (uint *)puVar4[2]) {
LAB_0c19c22c:
          puVar6 = param_1;
          if (param_1 == (uint *)uVar19) goto LAB_0c19c1ac;
        }
        FUN_0ca4ef40(0,0,0x2cbbc780,unaff_r10,param_1,puVar4,(int)((ulonglong)uVar19 >> 0x20),puVar5
                     ,(int)uVar19);
        uVar3 = unaff_r9[1];
        FUN_0ca4ef40(0,0,0x2cbbc71c,unaff_r10,0x2cc73508,unaff_r9,uVar3 & 1,uVar3,unaff_r9[2],
                     unaff_r9[3],*unaff_r9,uVar3 & 0xfffffffc);
        uVar3 = param_1[1];
        FUN_0ca4ef40(0,0,0x2cbbc71c,unaff_r10,0x2cbbc778,param_1,uVar3 & 1,uVar3,param_1[2],
                     param_1[3],*param_1,uVar3 & 0xfffffffc);
        uVar3 = puVar8[1];
        FUN_0ca4ef40(0,0,0x2cbbc71c,unaff_r10,0x2cbbc77c,puVar8,uVar3 & 1,uVar3,puVar8[2],puVar8[3],
                     *puVar8,uVar3 & 0xfffffffc);
        puVar14 = (undefined4 *)param_1[3];
        uVar3 = puVar14[1];
        FUN_0ca4ef40(0,0,0x2cbbc71c,unaff_r10,0x2cbbc7d0,puVar14,uVar3 & 1,uVar3,puVar14[2],
                     puVar14[3],*puVar14,uVar3 & 0xfffffffc);
        puVar14 = (undefined4 *)param_1[2];
        uVar3 = puVar14[1];
        FUN_0ca4ef40(0,0,0x2cbbc71c,unaff_r10,0x2cbbc7d8,puVar14,uVar3 & 1,uVar3,puVar14[2],
                     puVar14[3],*puVar14,uVar3 & 0xfffffffc);
        puVar15 = (uint *)puStack_70[9];
        puVar6 = param_1;
      }
LAB_0c19c1ac:
      param_1 = puVar8;
      unaff_r10 = unaff_r10 + 1;
      uVar10 = uStack_74;
      unaff_r9 = puVar6;
      puVar13 = puStack_70;
    } while (param_1 < puVar15);
  }
  uVar7 = 0;
LAB_0c19c350:
  piVar11 = (int *)puVar13[0x59];
  uVar3 = piVar11[1];
  if (uVar3 != 0) {
    uVar12 = 0;
    uVar7 = uVar10;
LAB_0c19c362:
    do {
      puVar8 = (uint *)(uVar12 * 100 + *piVar11);
      if ((puVar8 < puRam200fde0c) || (puRam200fde08 < puVar8)) {
        FUN_0ca4ef40(0,0,0x2cbbc7e0,uVar12,puVar8);
        break;
      }
      if ((uint *)puVar8[0xc] != (uint *)0x0) {
        iVar9 = 0;
        puVar5 = (uint *)puVar8[0xc];
        while (puVar4 = (uint *)*puVar5, puVar4 != (uint *)0x0) {
          if ((((puVar5 < puRam200fde0c) || (puRam200fde08 < puVar5)) || (puVar4 < puRam200fde0c))
             || (puRam200fde08 < puVar4)) {
            uVar3 = puVar8[2] + 7 & 0xfffffff8;
            FUN_0ca4ef40(0,0,0x2cbbc7fc,uVar12,iVar9,(undefined4 *)((int)puVar5 - uVar3),
                         *(undefined4 *)((int)puVar5 - uVar3));
            FUN_0ca4ef40(0,0,0x2cbbc828,uVar12,iVar9,puVar5,*puVar5);
            FUN_0ca4ef40(0,0,0x2cbbc854,uVar12,iVar9,(int)puVar5 + uVar3,
                         *(undefined4 *)((int)puVar5 + uVar3));
            uVar3 = piVar11[1];
            uVar12 = uVar12 + 1;
            uVar7 = 1;
            if (uVar3 <= uVar12) goto LAB_0c19c3aa;
            goto LAB_0c19c362;
          }
          iVar9 = iVar9 + 1;
          puVar5 = puVar4;
        }
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < uVar3);
  }
LAB_0c19c3aa:
  FUN_0ca4ef40(0,0,0x2cbbc880,0x2cbeca68,uVar7);
  FUN_0c9fbad8();
  FUN_0c9fbad8();
  return 0;
}


