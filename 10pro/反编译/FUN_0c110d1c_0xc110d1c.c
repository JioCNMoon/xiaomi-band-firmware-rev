// FUN_0c110d1c @ 0xc110d1c  (thumb)

uint FUN_0c110d1c(int *param_1,uint param_2,int param_3,undefined1 param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint unaff_r5;
  uint uVar8;
  int *unaff_r6;
  uint uVar9;
  int *piVar10;
  char cVar11;
  undefined8 uVar12;
  undefined1 auStack_50 [4];
  int *piStack_4c;
  int iStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  uint uStack_38;
  undefined1 auStack_34 [16];
  
  iStack_48 = param_3;
  piStack_44 = param_1;
  if (param_2 == 0) {
    FUN_0c12a25c(auStack_34,0,0);
    goto LAB_0c110d3c;
  }
  cVar11 = '\0';
  if (param_1 != (int *)0x0) {
    uVar9 = 0;
    FUN_0c12a25c(auStack_34,0);
    uVar8 = 0;
    piVar6 = param_1;
    do {
      while( true ) {
        piVar6[3] = (int)auStack_34;
        piVar6[4] = (int)&UNK_0c1d0b15;
        piVar6[2] = 0;
        piVar6[5] = 0;
        if (-1 < *piVar6) break;
LAB_0c110e80:
        uVar8 = uVar8 + 1;
        piVar6 = piVar6 + 6;
        if (param_2 == uVar8) goto LAB_0c110ece;
      }
      iVar4 = FUN_0c0f9700(*piVar6,&uStack_40);
      if (iVar4 < 0) {
LAB_0c110f60:
        if (uVar8 != 0) {
          iVar4 = 0;
          piVar10 = piStack_44 + uVar8 * 6;
          piStack_4c = piVar6;
          goto LAB_0c110f86;
        }
        uVar9 = 1;
        piVar6[2] = piVar6[2] | 8;
        piVar6[3] = 0;
        piVar6[4] = 0;
        goto LAB_0c110f2a;
      }
      iVar4 = FUN_0c110ba4(uStack_40,piVar6,1);
      if (iVar4 < 0) {
        FUN_0c0f979c(uStack_40);
        goto LAB_0c110f60;
      }
      if (piVar6[2] == 0) goto LAB_0c110e80;
      uVar8 = uVar8 + 1;
      uVar9 = uVar9 + 1;
      piVar6 = piVar6 + 6;
    } while (param_2 != uVar8);
LAB_0c110ece:
    if (0 < (int)uVar9) {
      uVar9 = 0;
      piVar6 = piStack_44 + param_2 * 6;
      do {
        while (-1 < *param_1) {
          iVar4 = FUN_0c0f9700(*param_1,&piStack_3c);
          if (-1 < iVar4) {
            iVar4 = FUN_0c110ba4(piStack_3c,param_1,0);
            FUN_0c0f979c(piStack_3c);
            FUN_0c0f979c(piStack_3c);
            if (-1 < iVar4) break;
          }
          param_1[2] = param_1[2] | 8;
LAB_0c110f14:
          param_1[3] = 0;
          param_1[4] = 0;
          param_1 = param_1 + 6;
          uVar9 = uVar9 + 1;
          if (piVar6 == param_1) goto LAB_0c110f22;
        }
        if (param_1[2] != 0) goto LAB_0c110f14;
        param_1[3] = 0;
        param_1[4] = 0;
        param_1 = param_1 + 6;
      } while (piVar6 != param_1);
    }
    goto LAB_0c110f22;
  }
  piVar6 = (int *)FUN_0c124180(0x2cb27160,0x1ab,0);
  uVar12 = CONCAT44(unaff_r5 >> 0x12,piVar6);
  if (cVar11 == '\0') goto LAB_0c111050;
  uRam00000002 = param_4;
  *(char *)(((uint)auStack_50 >> 8) + 5) = (char)piVar6;
  goto LAB_0c11104c;
LAB_0c110f86:
  do {
    if (-1 < *param_1) {
      iVar5 = FUN_0c0f9700(*param_1,&piStack_3c);
      if (-1 < iVar5) {
        iVar5 = FUN_0c110ba4(piStack_3c,param_1,0);
        FUN_0c0f979c(piStack_3c);
        FUN_0c0f979c(piStack_3c);
        if (-1 < iVar5) goto LAB_0c110f78;
      }
      param_1[2] = param_1[2] | 8;
LAB_0c110fa0:
      param_1[3] = 0;
      param_1[4] = 0;
      param_1 = param_1 + 6;
      iVar4 = iVar4 + 1;
      if (piVar10 == param_1) break;
      goto LAB_0c110f86;
    }
LAB_0c110f78:
    if (param_1[2] != 0) goto LAB_0c110fa0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1 = param_1 + 6;
  } while (piVar10 != param_1);
  uVar9 = iVar4 + 1;
  piStack_4c[3] = 0;
  piStack_4c[4] = 0;
  piStack_4c[2] = piStack_4c[2] | 8;
LAB_0c110f22:
  if (uVar9 != 0) {
LAB_0c110f2a:
    FUN_0c14690c(auStack_34);
    return uVar9;
  }
LAB_0c110d3c:
  piStack_3c = piStack_44;
  uStack_38 = param_2;
  uVar3 = FUN_0c135444();
  FUN_0c1355c4(uVar3,&UNK_0c1d0ca9,&piStack_3c);
  uVar9 = param_2;
  if (iStack_48 < 1) {
    if (iStack_48 == 0) {
LAB_0c110d5a:
      unaff_r6 = (int *)0x0;
      if (param_2 == 0) {
        uVar3 = FUN_0c135444();
        ExU(uVar3,0);
        FUN_0c14690c(auStack_34);
        return 0;
      }
    }
    else {
      unaff_r6 = (int *)FUN_0c146944(auStack_34);
      if (param_2 == 0) goto LAB_0c110db2;
    }
LAB_0c110d64:
    uVar9 = 0;
    uVar8 = 0;
    piVar6 = piStack_44;
    piStack_44 = unaff_r6;
    do {
      while (-1 < *piVar6) {
        iVar4 = FUN_0c0f9700(*piVar6,&uStack_40);
        if (-1 < iVar4) {
          iVar4 = FUN_0c110ba4(uStack_40,piVar6,0);
          FUN_0c0f979c(uStack_40);
          FUN_0c0f979c(uStack_40);
          if (-1 < iVar4) break;
        }
        piVar6[2] = piVar6[2] | 8;
LAB_0c110d9e:
        uVar8 = uVar8 + 1;
        piVar6[3] = 0;
        piVar6[4] = 0;
        uVar9 = uVar9 + 1;
        piVar6 = piVar6 + 6;
        unaff_r6 = piStack_44;
        if (param_2 <= uVar8) goto LAB_0c110db2;
      }
      if (piVar6[2] != 0) goto LAB_0c110d9e;
      uVar8 = uVar8 + 1;
      piVar6[3] = 0;
      piVar6[4] = 0;
      piVar6 = piVar6 + 6;
      unaff_r6 = piStack_44;
    } while (uVar8 < param_2);
  }
  else {
    uVar1 = (longlong)iStack_48 * 1000 + 99;
    uVar7 = (uint)(uVar1 >> 0x20);
    lVar2 = (uVar1 & 0xffffffff) * 0x70a3d70a;
    uVar8 = (int)((ulonglong)lVar2 >> 0x20) + (uint)(0x8f5c28f5 < (uint)lVar2) + 0xa3d70a3d;
    lVar2 = (ulonglong)uVar7 * 0x70a3d70a + (ulonglong)CONCAT14(uVar8 < 0xa3d70a3d,uVar8);
    uVar8 = (uint)(lVar2 + (uVar1 & 0xffffffff) * 0xa3d70a3d >> 0x20);
    lVar2 = (ulonglong)uVar7 * 0xa3d70a3d +
            (ulonglong)CONCAT14(uVar8 < (uint)((ulonglong)lVar2 >> 0x20),uVar8);
    unaff_r6 = (int *)FUN_0c146ca8(auStack_34,
                                   (uint)lVar2 >> 6 | (int)((ulonglong)lVar2 >> 0x20) * 0x4000000);
    if (unaff_r6 == (int *)0xffffff92) goto LAB_0c110d5a;
    if (param_2 != 0) goto LAB_0c110d64;
  }
LAB_0c110db2:
  uVar3 = FUN_0c135444();
  ExU(uVar3,0);
  uVar12 = FUN_0c14690c(auStack_34);
  if (-1 < (int)unaff_r6) {
    return uVar9;
  }
LAB_0c11104c:
  piVar6 = (int *)FUN_0c1245bc((int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
LAB_0c111050:
  *piVar6 = -(int)unaff_r6;
  return 0xffffffff;
}


