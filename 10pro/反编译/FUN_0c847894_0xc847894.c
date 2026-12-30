// FUN_0c847894 @ 0xc847894  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c847894(int param_1,undefined2 *param_2,undefined1 param_3)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  undefined2 *puVar5;
  int iVar6;
  undefined2 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iStack_98;
  undefined1 auStack_90 [4];
  undefined4 auStack_8c [3];
  undefined2 uStack_80;
  undefined1 uStack_78;
  undefined1 auStack_70 [16];
  int iStack_60;
  undefined4 auStack_58 [2];
  undefined4 uStack_50;
  undefined1 auStack_48 [16];
  int iStack_38;
  undefined1 uStack_30;
  
  iStack_38 = *(int *)(param_2 + 0x10);
  auStack_70[0] = 0;
  iStack_60 = -1;
  uStack_80 = *param_2;
  uStack_78 = *(undefined1 *)(param_2 + 4);
  if (iStack_38 == -1) {
    auStack_58[0] = CONCAT22(auStack_58[0]._2_2_,*param_2);
    uStack_50 = CONCAT31(uStack_50._1_3_,*(undefined1 *)(param_2 + 4));
    auStack_48[0] = 0;
LAB_0c847b6c:
    auStack_48[0] = 0;
    iVar6 = -1;
  }
  else {
    auStack_58[0] = uRam2cda9258;
    auStack_58[1] = uRam2cda925c;
    uStack_50 = uRam2cda9260;
    (*(code *)auStack_58[iStack_38])(auStack_8c,auStack_70,param_2 + 8);
    iStack_60 = *(int *)(param_2 + 0x10);
    auStack_58[0] = CONCAT22(auStack_58[0]._2_2_,uStack_80);
    auStack_48[0] = 0;
    iStack_38 = -1;
    uStack_50 = CONCAT31(uStack_50._1_3_,uStack_78);
    if (iStack_60 == -1) goto LAB_0c847b6c;
    auStack_8c[0] = uRam2cda9258;
    auStack_8c[1] = uRam2cda925c;
    auStack_8c[2] = uRam2cda9260;
    (*(code *)auStack_8c[iStack_60])(auStack_90,auStack_48,auStack_70);
    iStack_38 = iStack_60;
    iVar6 = iStack_60;
  }
  puVar5 = *(undefined2 **)(param_1 + 8);
  uStack_30 = param_3;
  if (puVar5 < *(undefined2 **)(param_1 + 0xc)) {
    if (puVar5 != (undefined2 *)0x0) {
      *puVar5 = (undefined2)auStack_58[0];
      *(undefined1 *)(puVar5 + 8) = 0;
      *(undefined1 *)(puVar5 + 4) = (undefined1)uStack_50;
      *(undefined4 *)(puVar5 + 0x10) = 0xffffffff;
      if (iStack_38 == -1) {
        *(undefined1 *)(puVar5 + 0x14) = param_3;
        *(undefined2 **)(param_1 + 8) = puVar5 + 0x18;
        goto LAB_0c8479c0;
      }
      auStack_8c[0] = uRam2cda9258;
      auStack_8c[1] = uRam2cda925c;
      auStack_8c[2] = uRam2cda9260;
      (*(code *)auStack_8c[iStack_38])(auStack_90,puVar5 + 8,auStack_48);
      *(int *)(puVar5 + 0x10) = iStack_38;
      *(undefined1 *)(puVar5 + 0x14) = uStack_30;
      iVar6 = iStack_38;
    }
    *(undefined2 **)(param_1 + 8) = puVar5 + 0x18;
  }
  else {
    iVar6 = (int)puVar5 - *(int *)(param_1 + 4);
    uVar4 = (iVar6 >> 4) * -0x55555555 + 1;
    if (0x5555555 < uVar4) {
      heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar3 = (int)*(undefined2 **)(param_1 + 0xc) - *(int *)(param_1 + 4);
    iStack_98 = (int)uVar3 >> 4;
    if (uVar3 < 0x7fffffb1) {
      if ((uint)(iStack_98 * 0x55555556) < uVar4) {
        iStack_98 = iVar6 + 0x30;
        goto LAB_0c847b76;
      }
      if (iStack_98 * 0x55555556 != 0) {
        iStack_98 = iStack_98 * 0x20;
        goto LAB_0c847b76;
      }
      iVar9 = 0;
      iStack_98 = 0;
    }
    else {
      iStack_98 = -0x10;
LAB_0c847b76:
      iVar9 = FUN_0c689664(iStack_98);
      iStack_98 = iVar9 + iStack_98;
    }
    iVar10 = iVar9 + iVar6;
    if (iVar10 != 0) {
      *(undefined2 *)(iVar9 + iVar6) = (undefined2)auStack_58[0];
      *(undefined1 *)(iVar10 + 0x10) = 0;
      *(undefined1 *)(iVar10 + 8) = (undefined1)uStack_50;
      *(undefined4 *)(iVar10 + 0x20) = 0xffffffff;
      if (iStack_38 != -1) {
        auStack_8c[0] = uRam2cda9258;
        auStack_8c[1] = uRam2cda925c;
        auStack_8c[2] = uRam2cda9260;
        (*(code *)auStack_8c[iStack_38])(auStack_90,iVar10 + 0x10,auStack_48);
        *(int *)(iVar10 + 0x20) = iStack_38;
      }
      *(undefined1 *)(iVar10 + 0x28) = uStack_30;
    }
    iVar9 = *(int *)(param_1 + 4);
    if (*(int *)(param_1 + 8) == iVar9) {
      *(int *)(param_1 + 4) = iVar10;
      *(int *)(param_1 + 8) = iVar10 + 0x30;
      iVar10 = *(int *)(param_1 + 0xc);
      *(int *)(param_1 + 0xc) = iStack_98;
LAB_0c847bc0:
      iVar6 = iStack_38;
      if (iVar9 == 0) goto LAB_0c84799a;
    }
    else {
      puVar5 = (undefined2 *)(iVar10 + -0x30);
      iVar6 = *(int *)(param_1 + 8);
      do {
        while( true ) {
          puVar7 = puVar5;
          *puVar7 = *(undefined2 *)(iVar6 + -0x30);
          uVar2 = *(undefined1 *)(iVar6 + -0x28);
          *(undefined1 *)(puVar7 + 8) = 0;
          *(undefined1 *)(puVar7 + 4) = uVar2;
          *(undefined4 *)(puVar7 + 0x10) = 0xffffffff;
          if (*(int *)(iVar6 + -0x10) == -1) break;
          auStack_8c[0] = uRam2cda9258;
          auStack_8c[1] = uRam2cda925c;
          auStack_8c[2] = uRam2cda9260;
          (*(code *)auStack_8c[*(int *)(iVar6 + -0x10)])(auStack_90,puVar7 + 8,iVar6 + -0x20);
          iVar8 = iVar6 + -0x30;
          *(undefined4 *)(puVar7 + 0x10) = *(undefined4 *)(iVar6 + -0x10);
          *(undefined1 *)(puVar7 + 0x14) = *(undefined1 *)(iVar6 + -8);
          puVar5 = puVar7 + -0x18;
          iVar6 = iVar8;
          if (iVar9 == iVar8) goto LAB_0c847b02;
        }
        puVar1 = (undefined1 *)(iVar6 + -8);
        iVar6 = iVar6 + -0x30;
        *(undefined1 *)(puVar7 + 0x14) = *puVar1;
        puVar5 = puVar7 + -0x18;
      } while (iVar9 != iVar6);
LAB_0c847b02:
      iVar9 = *(int *)(param_1 + 4);
      iVar6 = *(int *)(param_1 + 8);
      *(int *)(param_1 + 8) = iVar10 + 0x30;
      iVar10 = *(int *)(param_1 + 0xc);
      *(undefined2 **)(param_1 + 4) = puVar7;
      *(int *)(param_1 + 0xc) = iStack_98;
      if (iVar6 == iVar9) goto LAB_0c847bc0;
      do {
        while( true ) {
          iVar8 = iVar6 + -0x30;
          if (*(int *)(iVar6 + -0x10) == -1) break;
          auStack_8c[0] = uRam2cda9264;
          auStack_8c[1] = uRam2cda9268;
          auStack_8c[2] = uRam2cda926c;
          (*(code *)auStack_8c[*(int *)(iVar6 + -0x10)])(auStack_90,iVar6 + -0x20);
          iVar6 = iVar8;
          if (iVar8 == iVar9) goto LAB_0c847b52;
        }
        iVar6 = iVar8;
      } while (iVar8 != iVar9);
    }
LAB_0c847b52:
    FUN_0c688864(iVar9,iVar10 - iVar9);
    iVar6 = iStack_38;
  }
LAB_0c84799a:
  if (iVar6 != -1) {
    auStack_8c[0] = uRam2cda9264;
    auStack_8c[1] = uRam2cda9268;
    auStack_8c[2] = uRam2cda926c;
    (*(code *)auStack_8c[iVar6])(auStack_90,auStack_48);
  }
LAB_0c8479c0:
  if (iStack_60 != -1) {
    auStack_8c[0] = uRam2cda9264;
    auStack_8c[1] = uRam2cda9268;
    auStack_8c[2] = uRam2cda926c;
    (*(code *)auStack_8c[iStack_60])(auStack_90,auStack_70);
  }
  return;
}


