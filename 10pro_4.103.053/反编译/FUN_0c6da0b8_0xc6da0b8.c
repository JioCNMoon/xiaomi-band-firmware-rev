// FUN_0c6da0b8 @ 0xc6da0b8  (thumb)

void FUN_0c6da0b8(undefined4 *param_1)

{
  char cVar1;
  bool bVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int iVar14;
  int iVar15;
  int iStack_5c;
  undefined1 uStack_51;
  undefined4 uStack_50;
  undefined2 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 uStack_3c;
  undefined2 uStack_3b;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined3 uStack_2c;
  
  uVar11 = *param_1;
  iVar4 = ps_record_2(1,0x487);
  param_1[5] = iVar4;
  if (iVar4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc6f708,0x2cc6f468,0x2cdd2dd8);
  }
  else {
    *(undefined1 *)(iVar4 + 7) = 2;
    *(undefined1 *)(iVar4 + 0x4f) = 2;
    *(undefined1 *)(iVar4 + 0x97) = 2;
    *(undefined1 *)(iVar4 + 0xdf) = 2;
    *(undefined1 *)(iVar4 + 0x127) = 2;
    *(undefined1 *)(iVar4 + 0x16f) = 2;
    *(undefined1 *)(iVar4 + 0x1b7) = 2;
    *(undefined1 *)(iVar4 + 0x1ff) = 2;
    *(undefined1 *)(iVar4 + 0x247) = 2;
    *(undefined1 *)(iVar4 + 0x28f) = 2;
    *(undefined1 *)(iVar4 + 0x2d7) = 2;
    *(undefined1 *)(iVar4 + 799) = 2;
    *(undefined1 *)(iVar4 + 0x367) = 2;
    *(undefined1 *)(iVar4 + 0x3af) = 2;
    *(undefined1 *)(iVar4 + 0x3f7) = 2;
    *(undefined1 *)(iVar4 + 0x43f) = 2;
    FUN_0c6e2dfc(uVar11,0);
    uStack_51 = 0x80;
    FUN_0c6e2e40(uVar11,6,&uStack_51,1);
    uStack_48 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_3b = 0;
    uStack_44 = 0;
    FUN_0ca4ef40(6,0,0x2cc6f72c,0x2cc6f468,0x2cdd2dd8);
    iVar4 = FUN_0c6e2f5c(uVar11,5,10000,&uStack_48);
    if (iVar4 == 0) {
      FUN_0ca4ef40(6,0,0x2cc6f76c,0x2cc6f468,0x2cdd2dd8,uStack_40 >> 0x18);
      if (uStack_40._3_1_ == -0x80) {
        iVar4 = param_1[1];
        if ((iVar4 != 0) && (piVar5 = (int *)ps_record_2(1,8), piVar5 != (int *)0x0)) {
          iVar10 = param_1[3];
          *piVar5 = iVar4;
          piVar5[1] = iVar10;
          FUN_0c6e32bc(0xc6da09d,piVar5);
        }
        uVar8 = uStack_48 & 0xff;
        if (3 < uVar8) {
          uVar8 = 4;
        }
        func_0x0c595e30(param_1[5],(int)&uStack_48 + 1,uVar8);
        iVar4 = 0;
        iStack_5c = 7;
        *(undefined2 *)(param_1[5] + 4) = uStack_3b;
        *(undefined1 *)(param_1[5] + 6) = uStack_3c;
LAB_0c6da2ee:
        FUN_0ca4ef40(6,0,0x2cc6f788,0x2cc6f468,0x2cdd2dd8,iVar4);
        iVar14 = param_1[5];
        iVar10 = iVar14 + iVar4 * 0x48;
        *(undefined1 *)(iVar10 + 7) = 2;
        bVar2 = false;
        iStack_38 = 0;
        iStack_34 = 0;
        uStack_30 = 0;
        uStack_2c = 0;
        uVar8 = iVar4 << 2 & 0xff;
        uStack_50 = uRam2cbd51bc;
        uStack_4c = (undefined2)uRam2cbd51c0;
        while (iVar6 = FUN_0c6e2f5c(uVar11,5,1000,&iStack_38), iVar6 == 0) {
          iVar7 = FUN_0c6e2ea8(uVar11,uVar8,&uStack_50,1);
          iVar15 = iVar7;
          FUN_0ca4ef40(6,0,0x2cc6f7c4,0x2cc6f468,0x2cdd2dcc,iVar4 << 2,iVar7);
          if (iVar7 == 0) {
            *(undefined1 *)(iVar10 + 8) = 1;
            *(undefined4 *)(iStack_5c + iVar14 + 2) = uStack_50;
            *(undefined2 *)(iStack_5c + iVar14 + 6) = uStack_4c;
            *(undefined1 *)(iVar10 + 7) = 0;
            puVar12 = (undefined4 *)(iStack_5c + 8 + iVar14);
            puVar3 = puVar12;
            goto LAB_0c6da490;
          }
          if (bVar2) {
            FUN_0ca4ef40(4,0,0x2cc6f804,0x2cc6f468,0x2cdd2dcc,iVar4,iVar15);
            *(undefined1 *)(iVar10 + 7) = 3;
            goto LAB_0c6da3c8;
          }
          bVar2 = true;
          uStack_30 = 0;
          uStack_2c = 0;
          iStack_38 = iVar6;
          iStack_34 = iVar6;
          FUN_0ca4ef40(6,0,0x2cc6f7e4,0x2cc6f468,0x2cdd2dcc,1,iVar15);
        }
        FUN_0ca4ef40(4,0,0x2cc6f7a4,0x2cc6f468,0x2cdd2dcc,iVar4);
        *(undefined1 *)(iVar10 + 7) = 1;
        goto LAB_0c6da3c8;
      }
      *(undefined1 *)(param_1[5] + 7) = 3;
      *(undefined1 *)(param_1[5] + 8) = 1;
      *(undefined1 *)(param_1[5] + 0x4f) = 3;
      *(undefined1 *)(param_1[5] + 0x50) = 1;
      *(undefined1 *)(param_1[5] + 0x97) = 3;
      *(undefined1 *)(param_1[5] + 0x98) = 1;
      *(undefined1 *)(param_1[5] + 0xdf) = 3;
      *(undefined1 *)(param_1[5] + 0xe0) = 1;
      *(undefined1 *)(param_1[5] + 0x127) = 3;
      *(undefined1 *)(param_1[5] + 0x128) = 1;
      *(undefined1 *)(param_1[5] + 0x16f) = 3;
      *(undefined1 *)(param_1[5] + 0x170) = 1;
      *(undefined1 *)(param_1[5] + 0x1b7) = 3;
      *(undefined1 *)(param_1[5] + 0x1b8) = 1;
      *(undefined1 *)(param_1[5] + 0x1ff) = 3;
      *(undefined1 *)(param_1[5] + 0x200) = 1;
      *(undefined1 *)(param_1[5] + 0x247) = 3;
      *(undefined1 *)(param_1[5] + 0x248) = 1;
      *(undefined1 *)(param_1[5] + 0x28f) = 3;
      *(undefined1 *)(param_1[5] + 0x290) = 1;
      *(undefined1 *)(param_1[5] + 0x2d7) = 3;
      *(undefined1 *)(param_1[5] + 0x2d8) = 1;
      *(undefined1 *)(param_1[5] + 799) = 3;
      *(undefined1 *)(param_1[5] + 800) = 1;
      *(undefined1 *)(param_1[5] + 0x367) = 3;
      *(undefined1 *)(param_1[5] + 0x368) = 1;
      *(undefined1 *)(param_1[5] + 0x3af) = 3;
      *(undefined1 *)(param_1[5] + 0x3b0) = 1;
      *(undefined1 *)(param_1[5] + 0x3f7) = 3;
      *(undefined1 *)(param_1[5] + 0x3f8) = 1;
      *(undefined1 *)(param_1[5] + 0x43f) = 3;
      *(undefined1 *)(param_1[5] + 0x440) = 1;
LAB_0c6da288:
      uVar9 = 0;
      goto LAB_0c6da28a;
    }
    FUN_0ca4ef40(3,0,0x2cc6f74c,0x2cc6f468,0x2cdd2dd8);
  }
  uVar9 = 0xffffffff;
LAB_0c6da28a:
  param_1[4] = uVar9;
  FUN_0c6e2dfc(uVar11,1);
  return;
  while (puVar3 = puVar13 + 4, puVar12 + 0x10 != puVar13 + 4) {
LAB_0c6da490:
    puVar13 = puVar3;
    iVar14 = FUN_0c6e2f10(uVar11,uVar8,puVar13);
    uVar8 = uVar8 + 1 & 0xff;
    if (iVar14 != 0) {
      FUN_0ca4ef40(4,0,0x2cc6f824,0x2cc6f468,0x2cdd2dcc,iVar4,iVar15);
      *(undefined1 *)(iVar10 + 7) = 2;
      goto LAB_0c6da3c8;
    }
  }
  *puVar13 = uStack_50;
  *(undefined2 *)(puVar13 + 1) = uStack_4c;
LAB_0c6da3c8:
  cVar1 = *(char *)(param_1[5] + iVar4 * 0x48 + 7);
  if ((cVar1 != '\0') && (cVar1 != '\x03')) goto LAB_0c6da288;
  iVar4 = iVar4 + 1;
  iStack_5c = iStack_5c + 0x48;
  if (iVar4 == 0x10) goto LAB_0c6da288;
  goto LAB_0c6da2ee;
}


