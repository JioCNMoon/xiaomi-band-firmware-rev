// FUN_0c939ef0 @ 0xc939ef0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c939ef0(int param_1,int *param_2,int param_3,int *param_4,int *param_5,int *param_6)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  char *pcVar9;
  uint uVar10;
  undefined4 *puVar11;
  char *pcVar12;
  uint *puVar13;
  uint *puVar14;
  undefined4 *puVar15;
  int *piVar16;
  uint uVar17;
  uint *puVar18;
  uint *puVar19;
  uint uVar20;
  int *unaff_r9;
  int *piVar21;
  undefined4 *puVar22;
  uint *puVar23;
  int iVar24;
  undefined4 *puVar25;
  bool bVar26;
  undefined8 uStack_70;
  int iStack_68;
  undefined8 uStack_60;
  int iStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  uint uStack_4c;
  undefined4 uStack_48;
  char *pcStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  pcVar12 = (char *)0x0;
  uStack_70 = 0;
  param_2 = (int *)*param_2;
  iStack_68 = 0;
  pcVar2 = (char *)0x2ccb9a18;
  do {
    pcVar9 = pcVar2;
    pcVar2 = pcVar9 + 1;
  } while (*pcVar2 != '\0');
  if (*(short *)((int)param_2 + 0xe) == 3) {
    piVar21 = (int *)param_2[2];
    piVar3 = piVar21 + *param_2 * 8;
    if (piVar21 == piVar3) goto LAB_0c939f5a;
    pcVar12 = pcVar9 + -0x2ccb9a17;
LAB_0c939f38:
    if ((*(ushort *)((int)piVar21 + 0xe) & 0x400) == 0) {
      FUN_0c124180(0x2cc8eadc,0x7ca);
    }
    else {
      piVar16 = piVar21;
      if ((int)((uint)*(ushort *)((int)piVar21 + 0xe) << 0x13) < 0) goto LAB_0c939f66;
      if (pcVar12 != (char *)*piVar21) goto LAB_0c939f52;
    }
    piVar16 = (int *)piVar21[2];
    while( true ) {
      if ((piVar16 != (int *)0x2ccb9a18) &&
         (iVar1 = FUN_0c130b48(0x2ccb9a18,piVar16,pcVar12), iVar1 != 0)) goto LAB_0c939f52;
      if (piVar3 != piVar21) break;
LAB_0c939f5a:
      while( true ) {
        FUN_0c124180(0x2cc8eadc,0x41e,0);
        piVar16 = piVar21;
LAB_0c939f66:
        piVar21 = piVar16;
        if (pcVar12 == (char *)(0xd - (uint)*(byte *)((int)piVar16 + 0xd))) break;
LAB_0c939f52:
        piVar21 = piVar21 + 8;
        if (piVar21 != piVar3) goto LAB_0c939f38;
      }
    }
    if ((*(ushort *)((int)piVar21 + 0x1e) & 0x400) != 0) {
      if ((int)((uint)*(ushort *)((int)piVar21 + 0x1e) << 0x13) < 0) {
        unaff_r9 = piVar21 + 4;
      }
      else {
        unaff_r9 = (int *)piVar21[6];
      }
      pcVar2 = (char *)func_0x0ca00c88(unaff_r9);
      pcVar12 = pcVar2;
      if ((char *)0xa < pcVar2) goto LAB_0c93a14e;
      uStack_48 = CONCAT31(uStack_48._1_3_,(char)((int)pcVar2 << 1));
      iVar1 = (int)&uStack_48 + 1;
      if (pcVar2 != (char *)0x0) goto LAB_0c93a168;
      goto LAB_0c939fbe;
    }
    FUN_0c124180(0x2cc8eadc,0x692);
LAB_0c93a376:
    piVar16 = (int *)0xfffffffc;
    goto LAB_0c93a302;
  }
  pcVar2 = (char *)FUN_0c124180(0x2cc8eadc,0x483);
LAB_0c93a14e:
  iVar1 = FUN_0c689664((uint)(pcVar2 + 0x10) & 0xfffffff0);
  uStack_48 = (uint)(pcVar2 + 0x10) & 0xfffffff0 | 1;
  pcStack_44 = pcVar12;
  iStack_40 = iVar1;
LAB_0c93a168:
  func_0x0ca00680(iVar1,unaff_r9,pcVar12);
LAB_0c939fbe:
  pcVar12[iVar1] = '\0';
  FUN_0c96594c(&uStack_48,&uStack_70,0x3b,1);
  if ((int)(uStack_48 << 0x1f) < 0) {
    FUN_0c688864(iStack_40,uStack_48 & 0xfffffffe);
  }
  piVar3 = (int *)FUN_0c689664(0x3c);
  if (piVar3 != (int *)0x0) {
    FUN_0c86ef54(piVar3,param_1);
  }
  puVar8 = *(undefined4 **)(param_1 + 0x260);
  puVar7 = *(undefined4 **)(param_1 + 0x264);
  if (puVar7 == puVar8) {
    puVar6 = *(undefined4 **)(param_1 + 0x25c);
    piVar21 = (int *)((int)puVar7 - (int)puVar6);
    uVar17 = (int)piVar21 >> 2;
    if (0x3fffffff < uVar17 + 1) {
LAB_0c93a380:
      heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if ((int *)0x7ffffff8 < piVar21) goto LAB_0c93a376;
    if (uVar17 * 2 < uVar17 + 1) {
      piVar16 = piVar21 + 1;
LAB_0c93a302:
      iVar1 = FUN_0c689664(piVar16);
      puVar6 = *(undefined4 **)(param_1 + 0x25c);
      puVar8 = *(undefined4 **)(param_1 + 0x260);
      puVar7 = *(undefined4 **)(param_1 + 0x264);
      iVar24 = iVar1 + (int)piVar16;
    }
    else {
      if ((uVar17 & 0x7fffffff) != 0) {
        piVar16 = (int *)(uVar17 << 3);
        goto LAB_0c93a302;
      }
      iVar1 = 0;
      iVar24 = 0;
    }
    puVar15 = (undefined4 *)(iVar1 + (int)piVar21);
    if (puVar15 != (undefined4 *)0x0) {
      *(int **)(iVar1 + (int)piVar21) = piVar3;
    }
    puVar25 = puVar15 + 1;
    puVar11 = puVar8;
    puVar22 = puVar15;
    if (puVar8 != puVar6) {
      do {
        puVar11 = puVar11 + -1;
        puVar22[-1] = *puVar11;
        puVar22 = puVar22 + -1;
      } while (puVar11 != puVar6);
      puVar15 = (undefined4 *)((int)puVar15 + ~((int)puVar8 + (-4 - (int)puVar6) & 0xfffffffcU ^ 3))
      ;
    }
    *(undefined4 **)(param_1 + 0x25c) = puVar15;
    *(undefined4 **)(param_1 + 0x260) = puVar25;
    *(int *)(param_1 + 0x264) = iVar24;
    if (puVar6 != (undefined4 *)0x0) {
      FUN_0c688864(puVar6,(int)puVar7 - (int)puVar6);
    }
  }
  else {
    if (puVar8 != (undefined4 *)0x0) {
      *puVar8 = piVar3;
    }
    *(undefined4 **)(param_1 + 0x260) = puVar8 + 1;
  }
  if (param_3 == 0) {
    uStack_48 = uRam2cdb5b60;
    pcStack_44 = pcRam2cdb5b64;
    iStack_40 = iRam2cdb5b68;
    uStack_3c = uRam2cdb5b6c;
    uStack_38 = uRam2cdb5b70;
    uStack_34 = uRam2cdb5b74;
    puVar23 = uStack_70._4_4_;
    if ((uint *)uStack_70 != uStack_70._4_4_) goto LAB_0c93a04e;
LAB_0c93a0d6:
    if (*param_4 != 0) {
      FUN_0c939d64(param_1,param_4,&uStack_48);
      func_0x0ca00e90(*param_4,piVar3 + 9,0);
      *param_6 = (int)piVar3;
      goto LAB_0c93a102;
    }
  }
  else {
    iVar1 = *param_6;
    if (iVar1 != 0) {
      uVar4 = FUN_0c8611b0(iVar1 + 4);
      FUN_0c86f114(piVar3,uVar4);
      FUN_0c86f04c(piVar3 + 9,iVar1 + 0x24,1);
    }
    uStack_48 = uRam2cdb5b60;
    pcStack_44 = pcRam2cdb5b64;
    iStack_40 = iRam2cdb5b68;
    uStack_3c = uRam2cdb5b6c;
    uStack_38 = uRam2cdb5b70;
    uStack_34 = uRam2cdb5b74;
    puVar23 = uStack_70._4_4_;
    if ((uint *)uStack_70 != uStack_70._4_4_) {
LAB_0c93a04e:
      puVar14 = (uint *)uStack_70;
      uStack_48 = uRam2cdb5b60;
      pcStack_44 = pcRam2cdb5b64;
      iStack_40 = iRam2cdb5b68;
      uStack_3c = uRam2cdb5b6c;
      uStack_38 = uRam2cdb5b70;
      uStack_34 = uRam2cdb5b74;
      do {
        puVar13 = puVar14 + 3;
        if ((int)((uint)(byte)*puVar14 << 0x1f) < 0) {
          uVar17 = puVar14[1];
          uVar20 = puVar14[2];
          if (uVar17 < 0xb) {
            uStack_54 = CONCAT31(uStack_54._1_3_,(char)(uVar17 << 1));
            uVar5 = (int)&uStack_54 + 1;
          }
          else {
            if (0xffffffef < uVar17) goto LAB_0c93a380;
            uVar10 = uVar17 + 0x10 & 0xfffffff0;
            uVar5 = FUN_0c689664(uVar10);
            uStack_54 = uVar10 | 1;
            uStack_50 = uVar17;
            uStack_4c = uVar5;
          }
          func_0x0ca00680(uVar5,uVar20,uVar17 + 1);
        }
        else {
          uStack_4c = puVar14[2];
          uStack_50 = puVar14[1];
          uStack_54 = *puVar14;
        }
        iStack_58 = 0;
        uStack_60 = 0;
        FUN_0c96594c(&uStack_54,&uStack_60,0x3a,1);
        puVar14 = (uint *)uStack_60;
        puVar19 = uStack_60._4_4_;
        if ((int)uStack_60._4_4_ - (int)(uint *)uStack_60 == 0x18) {
          uVar4 = FUN_0c86b680((uint *)uStack_60);
          bVar26 = (int)((uint)*(byte *)((int)(uint *)uStack_60 + 0xc) << 0x1f) < 0;
          if (bVar26) {
            puVar19 = *(uint **)((int)(uint *)uStack_60 + 0x14);
          }
          if (!bVar26) {
            puVar19 = (uint *)((int)(uint *)uStack_60 + 0xd);
          }
          iVar1 = (**(code **)(*piVar3 + 8))(piVar3,uVar4,puVar19);
          if (iVar1 != 0) {
            FUN_0c939cd0(param_1,uVar4,puVar19,&uStack_48);
          }
          puVar14 = (uint *)uStack_60;
          if ((uint *)uStack_60 != (uint *)0x0) {
            puVar19 = uStack_60._4_4_;
            if ((uint *)uStack_60 != uStack_60._4_4_) {
              do {
                while (puVar18 = puVar19 + -3, -1 < (int)((uint)(byte)*puVar18 << 0x1f)) {
                  puVar19 = puVar18;
                  if (puVar14 == puVar18) goto LAB_0c93a1d4;
                }
                FUN_0c688864(puVar19[-1],*puVar18 & 0xfffffffe);
                puVar19 = puVar18;
              } while (puVar14 != puVar18);
LAB_0c93a1d4:
              puVar19 = (uint *)uStack_60;
            }
            uStack_60 = CONCAT44(puVar14,(uint *)uStack_60);
            FUN_0c688864(puVar19,iStack_58 - (int)puVar19);
          }
        }
        else if ((uint *)uStack_60 != (uint *)0x0) {
          puVar19 = (uint *)uStack_60;
          puVar18 = uStack_60._4_4_;
          if (uStack_60._4_4_ != (uint *)uStack_60) {
            do {
              while (puVar19 = puVar18 + -3, -1 < (int)((uint)(byte)*puVar19 << 0x1f)) {
                puVar18 = puVar19;
                if (puVar14 == puVar19) goto LAB_0c93a0ac;
              }
              FUN_0c688864(puVar18[-1],*puVar19 & 0xfffffffe);
              puVar18 = puVar19;
            } while (puVar14 != puVar19);
LAB_0c93a0ac:
            puVar19 = (uint *)uStack_60;
          }
          uStack_60 = CONCAT44(puVar14,(uint *)uStack_60);
          FUN_0c688864(puVar19,iStack_58 - (int)puVar19);
        }
        if ((int)(uStack_54 << 0x1f) < 0) {
          FUN_0c688864(uStack_4c,uStack_54 & 0xfffffffe);
        }
        puVar14 = puVar13;
      } while (puVar23 != puVar13);
      if (param_3 == 0) goto LAB_0c93a0d6;
    }
  }
  if (*param_5 != 0) {
    FUN_0c86f04c(*param_5 + 8,piVar3 + 9,0);
  }
LAB_0c93a102:
  puVar23 = (uint *)uStack_70;
  if ((uint *)uStack_70 != (uint *)0x0) {
    puVar14 = uStack_70._4_4_;
    if ((uint *)uStack_70 != uStack_70._4_4_) {
      do {
        while (puVar13 = puVar14 + -3, -1 < (int)((uint)(byte)*puVar13 << 0x1f)) {
          puVar14 = puVar13;
          if (puVar23 == puVar13) goto LAB_0c93a11a;
        }
        FUN_0c688864(puVar14[-1],*puVar13 & 0xfffffffe);
        puVar14 = puVar13;
      } while (puVar23 != puVar13);
LAB_0c93a11a:
      puVar14 = (uint *)uStack_70;
    }
    uStack_70 = CONCAT44(puVar23,(uint *)uStack_70);
    FUN_0c688864(puVar14,iStack_68 - (int)puVar14);
  }
  return;
}


