// FUN_0c613624 @ 0xc613624  (thumb)

void FUN_0c613624(undefined4 param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 uStack_48;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (param_2 == 0) {
    uStack_20 = 0x2cdc658c;
    FUN_0ca4ef40(4,0,0x2cc493e0,0x2cc49d08);
    return;
  }
  if (param_4 != 0) {
    if (*(int *)(param_4 + 0x24) <= param_3) {
      return;
    }
    if ((-1 < param_3) && (iVar7 = *(int *)(param_4 + 0x28) + param_3 * 0x1c, iVar7 != 0)) {
      FUN_0c612df8(param_2,param_3,iVar7);
      *(undefined1 *)(param_4 + 0x2f) = 1;
      FUN_0c5f7a48(param_2,*(undefined1 *)(iVar7 + 8));
      *(undefined1 *)(param_4 + 0x2f) = 0;
    }
  }
  iVar7 = FUN_0c5f77ac();
  if (iVar7 == 0) {
    iVar4 = FUN_0c5f78a4(param_2);
    if (iVar4 == 0) {
      return;
    }
    if (param_4 == 0) {
      FUN_0c909364(iVar4,0x20119f5c,0xff,0);
    }
    else {
      piVar5 = *(int **)(param_4 + 0x30);
      if (piVar5 != (int *)0x0) {
LAB_0c612f1e:
        if ((-1 < param_3) && (param_3 < *piVar5)) {
          iVar2 = piVar5[param_3 * 10 + 5];
          if (iVar2 == 0) {
            uVar3 = 0x2cc49208;
          }
          else if (iVar2 == 0x7f) {
            uVar3 = 0x2cc49218;
          }
          else if (iVar2 == 0x100) {
            uVar3 = 0x2cc49270;
          }
          else {
            if (iVar2 != 0x200) {
              iVar9 = param_4 + 0x35;
              func_0x0c595e00(iVar9,0,0xd2);
              uVar8 = 0;
              iVar2 = iVar9;
              uVar3 = uStack_48;
              do {
                uStack_48 = uVar3;
                iVar6 = piVar5[param_3 * 10 + 5] >> (uVar8 & 0xff);
                uVar3 = uStack_48;
                while (uStack_48._3_1_ = (undefined1)((uint)uVar3 >> 0x18), iVar6 << 0x1f < 0) {
                  if (uVar8 == 6) {
                    uVar3 = FUN_0ca41974(uRam2cdc3fd0);
                    FUN_0ca46938(param_4 + 0xe9,0x1e,0x2cbe8de4,uVar3);
                    goto LAB_0c612fb6;
                  }
                  uStack_48 = uVar3;
                  uVar3 = FUN_0ca41974(*(undefined4 *)(uVar8 * 4 + 0x2cdc3fd4));
                  FUN_0ca46938(iVar2,0x1e,0x2cbe8de4,uVar3);
                  uVar8 = uVar8 + 1;
                  iVar2 = iVar2 + 0x1e;
                  uVar3 = uStack_48;
                  iVar6 = piVar5[param_3 * 10 + 5] >> (uVar8 & 0xff);
                }
                uVar8 = uVar8 + 1;
                iVar2 = iVar2 + 0x1e;
              } while (uVar8 != 7);
LAB_0c612fb6:
              func_0x0c5973b8(iVar4,0x2cbeaa94,iVar9,param_4 + 0x53,param_4 + 0x71,param_4 + 0x8f,
                              param_4 + 0xad,param_4 + 0xcb,param_4 + 0xe9);
              goto LAB_0c612fde;
            }
            uVar3 = 0x2cc49280;
          }
          uVar3 = FUN_0ca41974(uVar3);
          func_0x0c5973b8(iVar4,0x2cbe8de4,uVar3);
        }
LAB_0c612fde:
        FUN_0c909364(iVar4,0x20119f5c,0xff,0);
        uStack_48 = CONCAT13(uStack_48._3_1_,0x990000);
        uStack_48 = CONCAT22(uStack_48._2_2_,0x9999);
        func_0x0c5966a0(iVar4,uStack_48,0);
        func_0x0c596ca0(iVar4,3);
        func_0x0c5964c0(iVar4,0xd8);
        if (iVar7 == 0) goto code_r0x0c89d674;
        goto LAB_0c613010;
      }
      FUN_0c909364(iVar4,0x20119f5c,0xff);
    }
    uStack_48 = CONCAT13(uStack_48._3_1_,0x999999);
    func_0x0c5966a0(iVar4,uStack_48,0);
    func_0x0c596ca0(iVar4,3);
    func_0x0c5964c0(iVar4,0xd8);
  }
  else {
    iVar4 = iVar7;
    if (param_4 == 0) {
      FUN_0c909364(iVar7,0x20119f80,0xff,0);
      func_0x0c596ca0(iVar7,3);
      func_0x0c5964c0(iVar7,0xd8);
      func_0x0c595b38(iVar7,1,0);
      iVar2 = FUN_0c5f78a4(param_2);
      if (iVar2 == 0) goto code_r0x0c89d674;
      FUN_0c909364(iVar2,0x20119f5c,0xff,0);
    }
    else {
      piVar5 = *(int **)(param_4 + 0x30);
      if (((piVar5 != (int *)0x0) && (-1 < param_3)) && (param_3 < *piVar5)) {
        if (*(char *)(param_4 + 0x34) == '\x01') {
          func_0x0c596e18(&uStack_48,0,0x20);
          iVar2 = piVar5[param_3 * 10 + 3];
          if (iVar2 < 0xc) {
            if (iVar2 == 0) {
              iVar2 = 0xc;
            }
            uVar3 = FUN_0ca41974(0x2cc49374);
            FUN_0ca46938(&uStack_48,0x20,uVar3,iVar2,piVar5[param_3 * 10 + 2]);
          }
          else {
            if (iVar2 != 0xc) {
              iVar2 = iVar2 + -0xc;
            }
            uVar3 = FUN_0ca41974(0x2cc49364);
            FUN_0ca46938(&uStack_48,0x20,uVar3,iVar2,piVar5[param_3 * 10 + 2]);
          }
          func_0x0c595c20(iVar7,&uStack_48);
        }
        else {
          func_0x0c5973b8(iVar7,0x2cc651a8,piVar5[param_3 * 10 + 3],piVar5[param_3 * 10 + 2]);
        }
      }
      FUN_0c909364(iVar7,0x20119f80,0xff,0);
      func_0x0c596ca0(iVar7,3);
      func_0x0c5964c0(iVar7,0xd8);
      func_0x0c595b38(iVar7,1,0);
      iVar2 = FUN_0c5f78a4(param_2);
      if (iVar2 == 0) goto code_r0x0c89d674;
      piVar5 = *(int **)(param_4 + 0x30);
      iVar4 = iVar2;
      if (piVar5 != (int *)0x0) goto LAB_0c612f1e;
      FUN_0c909364(iVar2,0x20119f5c,0xff);
    }
    uStack_48 = CONCAT13(uStack_48._3_1_,0x999999);
    func_0x0c5966a0(iVar2,uStack_48,0);
    func_0x0c596ca0(iVar2,3);
    func_0x0c5964c0(iVar2,0xd8);
    iVar4 = iVar2;
LAB_0c613010:
    FUN_0c89d674(iVar7);
  }
code_r0x0c89d674:
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_30 = 0;
  iStack_2c = iVar4;
  func_0x0c596120(uRam20116bd0,&uStack_30,0);
  func_0x0c5974f0(iVar4);
  iStack_3c = 0;
  uVar3 = func_0x0c596100(iVar4,0,0x5a);
  iVar7 = *(int *)(iVar4 + 0x34);
  cVar1 = *(char *)(iVar7 + iStack_3c);
  uStack_30 = uVar3;
  while( true ) {
    if (cVar1 == '\0') {
      *(byte *)(iVar4 + 0x70) = *(byte *)(iVar4 + 0x70) | 1;
      iVar7 = FUN_0c89d134(iVar4);
      if (iVar7 != 0) {
        func_0x0c597698(uRam20116bd0,iVar7,0);
      }
      return;
    }
    func_0x0c596090(iVar7,&uStack_38,&uStack_34,&iStack_3c);
    func_0x0c596f18(uVar3,&uStack_30,uStack_38,uStack_34);
    if ((uStack_24._2_1_ != '\0') && (uStack_24._2_1_ != '\n')) break;
    iVar7 = *(int *)(iVar4 + 0x34);
    cVar1 = *(char *)(iVar7 + iStack_3c);
  }
  uStack_48 = 0x2ccc2cdc;
  func_0x0c596c78(2,0x2ccc2c48,0x36c,0x2cdfae14);
  *(byte *)(iVar4 + 0x70) = *(byte *)(iVar4 + 0x70) & 0xfe;
  return;
}


