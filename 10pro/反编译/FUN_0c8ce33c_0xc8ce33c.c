// FUN_0c8ce33c @ 0xc8ce33c  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c8ce33c(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  int *******pppppppiVar1;
  int *******pppppppiVar2;
  int ******ppppppiVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int ******ppppppiVar7;
  uint uVar8;
  int iVar9;
  int ******ppppppiVar10;
  uint *puVar11;
  int ******ppppppiVar12;
  int *******pppppppiVar13;
  int ******ppppppiVar14;
  int ******ppppppiVar15;
  undefined8 uVar16;
  int ******appppppiStack_c0 [4];
  int *******pppppppiStack_b0;
  int *******pppppppiStack_a8;
  int *******pppppppiStack_a4;
  int *******pppppppiStack_a0;
  int *******pppppppiStack_9c;
  int *******pppppppiStack_98;
  int *******pppppppiStack_94;
  int *******pppppppiStack_90;
  int *******pppppppiStack_8c;
  int *******pppppppiStack_88;
  int *******pppppppiStack_80;
  int *******pppppppiStack_7c;
  int *******pppppppiStack_78;
  int *******pppppppiStack_74;
  int *******pppppppiStack_70;
  int *******pppppppiStack_6c;
  int *******pppppppiStack_68;
  int *******pppppppiStack_64;
  int *******pppppppiStack_60;
  int *******pppppppiStack_58;
  int *******pppppppiStack_54;
  int *******pppppppiStack_50;
  int *******pppppppiStack_4c;
  int *******pppppppiStack_48;
  int *******pppppppiStack_44;
  int *******pppppppiStack_40;
  int *******pppppppiStack_3c;
  int *******pppppppiStack_38;
  
  pppppppiVar13 = (int *******)*param_3;
  puVar11 = (uint *)param_3[1];
  uVar6 = *puVar11;
  uVar5 = puVar11[1];
  uVar8 = param_3[2];
  if ((int)(uint)(uVar6 < 0x21) <= (int)uVar5) {
    if (uVar6 != 0x40 || uVar5 != 0) {
      return 1;
    }
    pppppppiStack_50 = *(int ********)(uVar8 + 8);
    pppppppiStack_4c = (int *******)puVar11[2];
    pppppppiStack_58 = (int *******)0x2cdb393c;
    pppppppiStack_54 = pppppppiVar13;
    pppppppiStack_48 = (int *******)&pppppppiStack_58;
    FUN_0c88eda0(param_2,pppppppiVar13,&pppppppiStack_58);
    pppppppiVar13 = pppppppiStack_48;
    if ((int ********)pppppppiStack_48 == &pppppppiStack_58) {
      (*(code *)pppppppiStack_58[4])();
      return 0;
    }
    goto LAB_0c8ce492;
  }
  if ((int)uVar5 < (int)(uint)(uVar6 < 2)) {
    if (uVar6 != 1 || uVar5 != 0) {
      return 1;
    }
    pppppppiStack_a4 = *(int ********)(uVar8 + 8);
    puVar11 = (uint *)puVar11[2];
    pppppppiStack_a0 = (int *******)*puVar11;
    pppppppiStack_9c = (int *******)puVar11[1];
    pppppppiStack_98 = (int *******)puVar11[2];
    pppppppiStack_94 = (int *******)puVar11[3];
    pppppppiStack_90 = (int *******)puVar11[4];
    pppppppiStack_8c = (int *******)puVar11[5];
    pppppppiStack_88 = (int *******)puVar11[6];
    pppppppiStack_b0 = (int *******)0x0;
    pppppppiStack_a8 = pppppppiVar13;
    pppppppiStack_80 = pppppppiStack_a0;
    pppppppiStack_7c = pppppppiStack_9c;
    pppppppiStack_78 = pppppppiStack_98;
    pppppppiStack_74 = pppppppiStack_94;
    pppppppiStack_70 = pppppppiStack_90;
    pppppppiStack_6c = pppppppiStack_8c;
    pppppppiStack_68 = pppppppiStack_88;
    pppppppiStack_58 = pppppppiVar13;
    pppppppiStack_54 = pppppppiStack_a4;
    pppppppiStack_50 = pppppppiStack_a0;
    pppppppiStack_4c = pppppppiStack_9c;
    pppppppiStack_48 = pppppppiStack_98;
    pppppppiStack_44 = pppppppiStack_94;
    pppppppiStack_40 = pppppppiStack_90;
    pppppppiStack_3c = pppppppiStack_8c;
    pppppppiStack_38 = pppppppiStack_88;
    pppppppiStack_b0 = (int *******)FUN_0c689664(0x28);
    if (pppppppiStack_b0 != (int *******)0x0) {
      ppppppiVar7 = (int ******)0x2cdb38d0;
LAB_0c8ce468:
      *pppppppiStack_b0 = ppppppiVar7;
      pppppppiStack_b0[1] = (int ******)pppppppiStack_58;
      pppppppiStack_b0[2] = (int ******)pppppppiStack_54;
      pppppppiStack_b0[3] = (int ******)pppppppiStack_50;
      pppppppiStack_b0[4] = (int ******)pppppppiStack_4c;
      pppppppiStack_b0[5] = (int ******)pppppppiStack_48;
      pppppppiStack_b0[6] = (int ******)pppppppiStack_44;
      pppppppiStack_b0[7] = (int ******)pppppppiStack_40;
      pppppppiStack_b0[8] = (int ******)pppppppiStack_3c;
      pppppppiStack_b0[9] = (int ******)pppppppiStack_38;
    }
  }
  else {
    pppppppiStack_b0 = (int *******)(1 << (uVar6 - 2 & 0xff) & 0x4045);
    if (pppppppiStack_b0 != (int *******)0x0) {
      pppppppiStack_a0 = (int *******)0x0;
      pppppppiStack_78 = (int *******)0x0;
      pppppppiStack_a8 = (int *******)0x0;
      pppppppiStack_a4 = (int *******)0x0;
      pppppppiStack_80 = (int *******)0x0;
      pppppppiStack_7c = (int *******)0x0;
      FUN_0c8cdfe8(puVar11[2],&pppppppiStack_a8,&pppppppiStack_80);
      pppppppiVar2 = pppppppiStack_a8;
      ppppppiVar7 = *(int *******)(uVar8 + 8);
      iVar9 = (int)pppppppiStack_a4 - (int)pppppppiStack_a8;
      uVar16 = *(undefined8 *)puVar11;
      if (iVar9 == 0) {
        ppppppiVar14 = (int ******)((int)pppppppiStack_7c - (int)pppppppiStack_80);
        ppppppiVar10 = (int ******)0x0;
        ppppppiVar12 = (int ******)0x0;
        pppppppiVar1 = pppppppiStack_80;
      }
      else {
        if (iVar9 < 0) goto LAB_0c8ce616;
        ppppppiVar12 = (int ******)FUN_0c689664(iVar9);
        ppppppiVar10 = (int ******)(iVar9 + (int)ppppppiVar12);
        func_0x0ca01220(ppppppiVar12,pppppppiVar2,iVar9);
        ppppppiVar14 = (int ******)((int)pppppppiStack_7c - (int)pppppppiStack_80);
        pppppppiVar1 = pppppppiStack_80;
      }
      ppppppiVar15 = ppppppiVar14;
      pppppppiStack_80 = pppppppiVar1;
      if (ppppppiVar14 != (int ******)0x0) {
        if ((int)ppppppiVar14 < 0) {
LAB_0c8ce616:
          uVar16 = heapcheck();
          uVar4 = FUN_0c8f85f8((int)uVar16 + 100,(int)((ulonglong)uVar16 >> 0x20) + -0x54);
          return uVar4;
        }
        ppppppiVar3 = (int ******)FUN_0c689664(ppppppiVar14);
        ppppppiVar15 = (int ******)((int)ppppppiVar14 + (int)ppppppiVar3);
        func_0x0ca01220(ppppppiVar3,pppppppiVar1,ppppppiVar14);
        ppppppiVar14 = ppppppiVar3;
      }
      pppppppiStack_48 = (int *******)0x0;
      pppppppiStack_48 = (int *******)FUN_0c689664(0x38);
      if (pppppppiStack_48 != (int *******)0x0) {
        pppppppiStack_48[0xb] = ppppppiVar15;
        pppppppiStack_48[0xc] = ppppppiVar15;
        ppppppiVar15 = (int ******)0x0;
        pppppppiStack_48[8] = ppppppiVar10;
        pppppppiStack_48[9] = ppppppiVar10;
        pppppppiStack_48[7] = ppppppiVar12;
        pppppppiStack_48[10] = ppppppiVar14;
        *(undefined8 *)(pppppppiStack_48 + 4) = uVar16;
        ppppppiVar14 = (int ******)0x0;
        ppppppiVar10 = (int ******)0x0;
        ppppppiVar12 = (int ******)0x0;
        pppppppiStack_48[6] = ppppppiVar7;
        pppppppiStack_48[2] = (int ******)pppppppiVar13;
        *pppppppiStack_48 = (int ******)0x2cdb38f4;
      }
      FUN_0c88eda0(param_2,pppppppiVar13,&pppppppiStack_58);
      if ((int ********)pppppppiStack_48 == &pppppppiStack_58) {
        (*(code *)pppppppiStack_58[4])();
      }
      else if (pppppppiStack_48 != (int *******)0x0) {
        (*(code *)(*pppppppiStack_48)[5])();
      }
      if (ppppppiVar14 != (int ******)0x0) {
        FUN_0c688864(ppppppiVar14,(int)ppppppiVar15 - (int)ppppppiVar14);
      }
      if (ppppppiVar12 != (int ******)0x0) {
        FUN_0c688864(ppppppiVar12,(int)ppppppiVar10 - (int)ppppppiVar12);
      }
      if (pppppppiVar1 != (int *******)0x0) {
        FUN_0c688864(pppppppiVar1,(int)pppppppiStack_78 - (int)pppppppiVar1);
      }
      if (pppppppiVar2 == (int *******)0x0) {
        return 0;
      }
      FUN_0c688864(pppppppiVar2,(int)pppppppiStack_a0 - (int)pppppppiVar2);
      return 0;
    }
    if (uVar6 - 2 != 0x1e) {
      return 1;
    }
    puVar11 = (uint *)puVar11[2];
    pppppppiStack_7c = *(int ********)(uVar8 + 8);
    pppppppiStack_a8 = (int *******)*puVar11;
    pppppppiStack_a4 = (int *******)puVar11[1];
    pppppppiStack_a0 = (int *******)puVar11[2];
    pppppppiStack_9c = (int *******)puVar11[3];
    pppppppiStack_98 = (int *******)puVar11[4];
    pppppppiStack_94 = (int *******)puVar11[5];
    pppppppiStack_90 = (int *******)puVar11[6];
    pppppppiStack_80 = pppppppiVar13;
    pppppppiStack_78 = pppppppiStack_a8;
    pppppppiStack_74 = pppppppiStack_a4;
    pppppppiStack_70 = pppppppiStack_a0;
    pppppppiStack_6c = pppppppiStack_9c;
    pppppppiStack_68 = pppppppiStack_98;
    pppppppiStack_64 = pppppppiStack_94;
    pppppppiStack_60 = pppppppiStack_90;
    pppppppiStack_58 = pppppppiVar13;
    pppppppiStack_54 = pppppppiStack_7c;
    pppppppiStack_50 = pppppppiStack_a8;
    pppppppiStack_4c = pppppppiStack_a4;
    pppppppiStack_48 = pppppppiStack_a0;
    pppppppiStack_44 = pppppppiStack_9c;
    pppppppiStack_40 = pppppppiStack_98;
    pppppppiStack_3c = pppppppiStack_94;
    pppppppiStack_38 = pppppppiStack_90;
    pppppppiStack_b0 = (int *******)FUN_0c689664(0x28);
    if (pppppppiStack_b0 != (int *******)0x0) {
      ppppppiVar7 = (int ******)0x2cdb3918;
      goto LAB_0c8ce468;
    }
  }
  FUN_0c88eda0(param_2,pppppppiVar13,appppppiStack_c0);
  pppppppiVar13 = pppppppiStack_b0;
  if (pppppppiStack_b0 == appppppiStack_c0) {
    (*(code *)appppppiStack_c0[0][4])();
    return 0;
  }
LAB_0c8ce492:
  if (pppppppiVar13 != (int *******)0x0) {
    (*(code *)(*pppppppiVar13)[5])();
  }
  return 0;
}


