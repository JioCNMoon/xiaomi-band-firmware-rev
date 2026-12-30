// FUN_0c826970 @ 0xc826970  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int * FUN_0c826970(int *param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  code *pcVar11;
  int *piVar12;
  int iVar13;
  char *pcVar14;
  char *pcVar15;
  int *piVar16;
  undefined4 uStack_40;
  uint uStack_3c;
  char *pcStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined1 uStack_2c;
  undefined2 uStack_2b;
  undefined1 uStack_29;
  
  uVar1 = func_0x0c4c85b0(param_2);
  if (uVar1 < 0xb) {
    uStack_40 = CONCAT31(uStack_40._1_3_,(char)(uVar1 << 1));
    pcVar14 = (char *)((int)&uStack_40 + 1);
    if (uVar1 != 0) goto LAB_0c826cc0;
  }
  else {
    uVar10 = uVar1 + 0x10 & 0xfffffff0;
    pcVar14 = (char *)FUN_0c689664(uVar10);
    uStack_40 = uVar10 | 1;
    uStack_3c = uVar1;
    pcStack_38 = pcVar14;
LAB_0c826cc0:
    pcVar14 = (char *)func_0x0c4c8db0(pcVar14,param_2,uVar1);
  }
  pcVar14[uVar1] = '\0';
  uVar1 = uStack_40 & 1;
  uVar10 = uStack_40 & 1;
  if ((uStack_40 & 1) == 0) {
    uVar6 = uStack_40 >> 1 & 0x7f;
    pcVar2 = (char *)((int)&uStack_40 + 1);
    pcVar14 = pcVar2 + uVar6;
    pcVar15 = pcVar2;
    uVar8 = uVar6;
    if (9 < uVar6) goto LAB_0c8269de;
joined_r0x0c826c9c:
    if ((uVar6 != 0) && (pcVar2 = (char *)((int)&uStack_40 + 1), uVar6 != 0)) {
      uVar10 = 0;
      uVar1 = uVar6;
      pcVar15 = pcVar2;
      goto LAB_0c826aaa;
    }
    pcVar11 = *(code **)(*param_1 + 0x24);
    goto LAB_0c826c70;
  }
  pcVar14 = pcStack_38 + uStack_3c;
  pcVar2 = pcStack_38;
  uVar6 = uStack_3c;
  pcVar15 = pcStack_38;
  uVar8 = uStack_3c;
  if (9 < (int)uStack_3c) {
LAB_0c8269de:
    while (pcVar2 = (char *)func_0x0c4c8538(pcVar2,0x68,uVar6 - 9), pcVar2 != (char *)0x0) {
      iVar9 = FUN_0c130b48(pcVar2,0x2cc9c644,10);
      if (iVar9 == 0) {
        if ((pcVar2 != pcVar14) && ((int)pcVar2 - (int)pcVar15 != -1)) {
          uVar1 = ((int)pcVar2 - (int)pcVar15) + 10;
          if ((uVar8 < uVar1) || (uVar8 = uVar8 - uVar1, 0xffffffef < uVar8)) {
            heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          if (uVar8 < 0xb) {
            uStack_34 = CONCAT31(uStack_34._1_3_,(char)uVar8 * '\x02');
            iVar9 = (int)&uStack_34 + 1;
            if (uVar8 != 0) goto LAB_0c826df6;
          }
          else {
            uVar10 = uVar8 + 0x10 & 0xfffffff0;
            iVar9 = FUN_0c689664(uVar10);
            uStack_34 = uVar10 | 1;
            uVar10 = uStack_40 & 1;
            uStack_2c = (undefined1)iVar9;
            uStack_2b = (undefined2)((uint)iVar9 >> 8);
            uStack_29 = (undefined1)((uint)iVar9 >> 0x18);
            uStack_30 = uVar8;
LAB_0c826df6:
            func_0x0c4c7d80(iVar9,pcVar15 + uVar1,uVar8);
          }
          *(undefined1 *)(iVar9 + uVar8) = 0;
          if (uVar10 != 0) {
            FUN_0c688864(pcStack_38,uStack_40 & 0xfffffffe);
          }
          pcStack_38 = (char *)CONCAT13(uStack_29,CONCAT21(uStack_2b,uStack_2c));
          uStack_3c = uStack_30;
          uStack_40 = uStack_34;
          if ((uStack_34 & 1) != 0) goto LAB_0c8269f2;
          goto LAB_0c826a70;
        }
        break;
      }
      uVar6 = (int)pcVar14 - (int)(pcVar2 + 1);
      pcVar2 = pcVar2 + 1;
      if ((int)uVar6 < 10) break;
    }
    if (uVar1 == 0) {
LAB_0c826a70:
      uVar6 = uStack_40 >> 1 & 0x7f;
      pcVar14 = (char *)((int)&uStack_40 + uVar6 + 1);
      goto joined_r0x0c826c9c;
    }
LAB_0c8269f2:
    pcVar14 = pcStack_38 + uStack_3c;
  }
  if (0 < (int)uStack_3c) {
    uVar10 = 1;
    pcVar2 = pcStack_38;
    uVar6 = uStack_3c;
    uVar1 = uStack_3c;
    pcVar15 = pcStack_38;
LAB_0c826aaa:
    while (pcVar2 = (char *)func_0x0c4c8538(pcVar2,0x2f,uVar6), pcVar3 = pcVar15, uVar8 = uVar1,
          pcVar2 != (char *)0x0) {
      if (*pcVar2 == '/') {
        if ((pcVar2 != pcVar14) && (uVar6 = (int)pcVar2 - (int)pcVar15, uVar6 != 0xffffffff))
        goto LAB_0c826c2a;
        break;
      }
      uVar6 = (int)pcVar14 - (int)(pcVar2 + 1);
      pcVar2 = pcVar2 + 1;
      if ((int)uVar6 < 1) break;
    }
    do {
      pcVar2 = (char *)func_0x0c4c8538(pcVar3,0x3f,uVar8);
      if (pcVar2 == (char *)0x0) goto LAB_0c826ad6;
      if (*pcVar2 == '?') {
        if ((pcVar2 != pcVar14) && (uVar6 = (int)pcVar2 - (int)pcVar15, uVar6 != 0xffffffff))
        goto LAB_0c826c2a;
        goto LAB_0c826ad6;
      }
      uVar8 = (int)pcVar14 - (int)(pcVar2 + 1);
      pcVar3 = pcVar2 + 1;
      if ((int)uVar8 < 1) goto LAB_0c826ad6;
    } while( true );
  }
  iVar9 = *param_1;
  pcVar11 = *(code **)(iVar9 + 0x24);
  goto LAB_0c826ae4;
LAB_0c826c2a:
  if (uVar1 <= uVar6) {
    uVar6 = uVar1;
  }
  if (uVar6 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar6 << 1));
    iVar9 = (int)&uStack_34 + 1;
    if (uVar6 != 0) goto LAB_0c826cf6;
                    /* WARNING: Ignoring partial resolution of indirect */
    uStack_34._1_1_ = 0;
  }
  else {
    uVar1 = uVar6 + 0x10 & 0xfffffff0;
    iVar9 = FUN_0c689664(uVar1);
    uStack_34 = uVar1 | 1;
    uVar10 = uStack_40 & 1;
    uStack_2c = (undefined1)iVar9;
    uStack_2b = (undefined2)((uint)iVar9 >> 8);
    uStack_29 = (undefined1)((uint)iVar9 >> 0x18);
    uStack_30 = uVar6;
LAB_0c826cf6:
    iVar9 = func_0x0c4c7d80(iVar9,pcVar15,uVar6);
    *(undefined1 *)(iVar9 + uVar6) = 0;
  }
  if (uVar10 != 0) {
    FUN_0c688864(pcStack_38,uStack_40 & 0xfffffffe);
  }
  pcStack_38 = (char *)CONCAT13(uStack_29,CONCAT21(uStack_2b,uStack_2c));
  uStack_3c = uStack_30;
  uStack_40 = uStack_34;
  iVar9 = *param_1;
  pcVar11 = *(code **)(iVar9 + 0x24);
  if ((uStack_34 & 1) == 0) goto LAB_0c826c70;
LAB_0c826ae4:
  pcVar14 = pcStack_38;
  if (pcVar11 == (code *)0xc8e5729) {
    if (pcStack_38 == (char *)0x0) goto LAB_0c826d4e;
LAB_0c826af4:
    iVar13 = param_1[1];
    iVar9 = iVar13 + 0x15c;
    fusion_center_page_control_next(iVar9);
    piVar12 = *(int **)(iVar13 + 0x1cc);
    if (*(int **)(iVar13 + 0x1d0) == piVar12) {
      FUN_0c21cdc4(iVar9);
      iVar9 = *param_1;
      goto LAB_0c826d4e;
    }
    do {
      piVar16 = piVar12 + 1;
      piVar4 = (int *)*piVar12;
      if (*(code **)(*piVar4 + 0x40) == (code *)0xc895529) {
        if ((int)((uint)*(byte *)(piVar4 + 0xd) << 0x1f) < 0) {
          iVar5 = piVar4[0xf];
          goto LAB_0c826b2a;
        }
        iVar5 = (int)piVar4 + 0x35;
LAB_0c826c08:
        iVar5 = func_0x0c4c9518(iVar5,pcVar14);
        if (iVar5 == 0) {
          piVar12 = (int *)*piVar12;
          goto LAB_0c826b38;
        }
      }
      else {
        iVar5 = (**(code **)(*piVar4 + 0x40))();
LAB_0c826b2a:
        if (iVar5 != 0) goto LAB_0c826c08;
      }
      piVar12 = piVar16;
    } while (*(int **)(iVar13 + 0x1d0) != piVar16);
    piVar12 = (int *)0x0;
LAB_0c826b38:
    FUN_0c21cdc4(iVar9);
  }
  else {
LAB_0c826c78:
    piVar12 = (int *)(*pcVar11)(param_1,pcVar14);
  }
  if (piVar12 == (int *)0x0) goto LAB_0c826e5c;
  do {
    (**(code **)(*piVar12 + 0x5c))(piVar12,param_3,*(undefined4 *)(param_1[1] + 8));
    param_2 = FUN_0c21ce98(param_1[1] + 0x18c,0);
    if (param_2 == 0) {
      FUN_0c85475c(1,0x2cc9fd30,0x2cc9fc9c,0x144);
      *(undefined1 *)(*(int *)(param_1[1] + 0x198) + 0x24) = 0;
      *(int **)(param_1[1] + 0x19c) = piVar12;
      FUN_0c129854(&uStack_34);
      uStack_2c = 0;
      uStack_2b = 0x200;
      uStack_29 = 0;
      uStack_34 = CONCAT31(uStack_34._1_3_,100);
      piVar4 = (int *)FUN_0c824c74(param_1);
      if (*(code **)(*piVar4 + 0x4c) == (code *)0xc8d71d5) {
        piVar4 = piVar4 + 0x17;
      }
      else {
        piVar4 = (int *)(**(code **)(*piVar4 + 0x4c))();
      }
      iVar9 = FUN_0c129a10(piVar4,&uStack_34,0xc8e5799,piVar12);
      if (iVar9 == 0) {
        FUN_0c85475c(2,0x2cc9fd98,0x2cc9fc9c,0x15c,param_1[1] + 0x18c);
        cHdI(param_1[1] + 0x18c);
        FUN_0c85475c(2,0x2cc9fdc4,0x2cc9fc9c,0x15e);
        FUN_0c21ceb4(param_1[1] + 0x18c);
        if ((int)(uStack_40 << 0x1f) < 0) {
          FUN_0c688864(pcStack_38,uStack_40 & 0xfffffffe);
          return piVar12;
        }
        return piVar12;
      }
    }
    else {
      FUN_0c85475c(3,0x2cc960e0,0x2cc9fc9c,0x142,0x2cc9fcf0,0x2cc9fca8,0x2cb343d8,0x2cc9f504);
      FUN_0c124180(0x2cc9fa88,0x142,0);
    }
    param_1 = (int *)0x2cc9fca8;
    FUN_0c85475c(3,0x2cc960e0,0x2cc9fc9c,0x15a,0x2cc9fd58,0x2cc9fca8,0x2cb343d8,0x2cc9f574);
    FUN_0c124180(0x2cc9fa88,0x15a,0);
LAB_0c826e5c:
    iVar9 = *param_1;
LAB_0c826d4e:
    pcVar11 = *(code **)(iVar9 + 0x20);
    uStack_34._1_3_ = (undefined3)uRam2cc9c644;
    uStack_34 = CONCAT31(uStack_34._1_3_,0x14);
    uStack_30._1_3_ = (undefined3)uRam2cc9c648;
    uStack_30 = CONCAT31(uStack_30._1_3_,(char)((uint)uRam2cc9c644 >> 0x18));
    uStack_2c = (undefined1)((uint)uRam2cc9c648 >> 0x18);
    uStack_29 = 0;
    uStack_2b = uRam2cc9c64c;
    pbVar7 = (byte *)FUN_0c15dc40(&uStack_34,param_2);
    if ((int)((uint)*pbVar7 << 0x1f) < 0) {
      pbVar7 = *(byte **)(pbVar7 + 8);
    }
    else {
      pbVar7 = pbVar7 + 1;
    }
    piVar12 = (int *)(*pcVar11)(param_1,pbVar7);
    if ((int)(uStack_34 << 0x1f) < 0) {
      FUN_0c688864(CONCAT13(uStack_29,CONCAT21(uStack_2b,uStack_2c)),uStack_34 & 0xfffffffe);
    }
  } while( true );
LAB_0c826ad6:
  iVar9 = *param_1;
  pcVar11 = *(code **)(iVar9 + 0x24);
  if (uVar10 != 0) goto LAB_0c826ae4;
LAB_0c826c70:
  pcVar14 = (char *)((int)&uStack_40 + 1);
  if (pcVar11 != (code *)0xc8e5729) goto LAB_0c826c78;
  goto LAB_0c826af4;
}


