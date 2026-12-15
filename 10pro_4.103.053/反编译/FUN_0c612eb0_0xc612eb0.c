// FUN_0c612eb0 @ 0xc612eb0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c89d6d2) */
/* WARNING: Removing unreachable block (ram,0x0c89d704) */

void FUN_0c612eb0(undefined4 param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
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
  
  iVar2 = FUN_0c5f77ac();
  if (iVar2 == 0) {
    iVar5 = FUN_0c5f78a4(param_1);
    if (iVar5 == 0) {
      return;
    }
    if (param_3 == 0) {
      FUN_0c909364(iVar5,0x20119f5c,0xff,0);
    }
    else {
      piVar6 = *(int **)(param_3 + 0x30);
      if (piVar6 != (int *)0x0) {
LAB_0c612f1e:
        if ((-1 < param_2) && (param_2 < *piVar6)) {
          iVar3 = piVar6[param_2 * 10 + 5];
          if (iVar3 == 0) {
            uVar4 = 0x2cc49208;
          }
          else if (iVar3 == 0x7f) {
            uVar4 = 0x2cc49218;
          }
          else if (iVar3 == 0x100) {
            uVar4 = 0x2cc49270;
          }
          else {
            if (iVar3 != 0x200) {
              iVar9 = param_3 + 0x35;
              func_0x0c595e00(iVar9,0,0xd2);
              uVar8 = 0;
              iVar3 = iVar9;
              uVar4 = uStack_48;
              do {
                uStack_48 = uVar4;
                iVar7 = piVar6[param_2 * 10 + 5] >> (uVar8 & 0xff);
                uVar4 = uStack_48;
                while (uStack_48._3_1_ = (undefined1)((uint)uVar4 >> 0x18), iVar7 << 0x1f < 0) {
                  if (uVar8 == 6) {
                    uVar4 = FUN_0ca41974(uRam2cdc3fd0);
                    FUN_0ca46938(param_3 + 0xe9,0x1e,0x2cbe8de4,uVar4);
                    goto LAB_0c612fb6;
                  }
                  uStack_48 = uVar4;
                  uVar4 = FUN_0ca41974(*(undefined4 *)(uVar8 * 4 + 0x2cdc3fd4));
                  FUN_0ca46938(iVar3,0x1e,0x2cbe8de4,uVar4);
                  uVar8 = uVar8 + 1;
                  iVar3 = iVar3 + 0x1e;
                  uVar4 = uStack_48;
                  iVar7 = piVar6[param_2 * 10 + 5] >> (uVar8 & 0xff);
                }
                uVar8 = uVar8 + 1;
                iVar3 = iVar3 + 0x1e;
              } while (uVar8 != 7);
LAB_0c612fb6:
              func_0x0c5973b8(iVar5,0x2cbeaa94,iVar9,param_3 + 0x53,param_3 + 0x71,param_3 + 0x8f,
                              param_3 + 0xad,param_3 + 0xcb,param_3 + 0xe9);
              goto LAB_0c612fde;
            }
            uVar4 = 0x2cc49280;
          }
          uVar4 = FUN_0ca41974(uVar4);
          func_0x0c5973b8(iVar5,0x2cbe8de4,uVar4);
        }
LAB_0c612fde:
        FUN_0c909364(iVar5,0x20119f5c,0xff,0);
        uStack_48 = CONCAT13(uStack_48._3_1_,0x990000);
        uStack_48 = CONCAT22(uStack_48._2_2_,0x9999);
        func_0x0c5966a0(iVar5,uStack_48,0);
        func_0x0c596ca0(iVar5,3);
        func_0x0c5964c0(iVar5,0xd8);
        if (iVar2 == 0) goto code_r0x0c89d674;
        goto LAB_0c613010;
      }
      FUN_0c909364(iVar5,0x20119f5c,0xff);
    }
    uStack_48 = CONCAT13(uStack_48._3_1_,0x999999);
    func_0x0c5966a0(iVar5,uStack_48,0);
    func_0x0c596ca0(iVar5,3);
    func_0x0c5964c0(iVar5,0xd8);
  }
  else {
    iVar5 = iVar2;
    if (param_3 == 0) {
      FUN_0c909364(iVar2,0x20119f80,0xff,0);
      func_0x0c596ca0(iVar2,3);
      func_0x0c5964c0(iVar2,0xd8);
      func_0x0c595b38(iVar2,1,0);
      iVar3 = FUN_0c5f78a4(param_1);
      if (iVar3 == 0) goto code_r0x0c89d674;
      FUN_0c909364(iVar3,0x20119f5c,0xff,0);
    }
    else {
      piVar6 = *(int **)(param_3 + 0x30);
      if (((piVar6 != (int *)0x0) && (-1 < param_2)) && (param_2 < *piVar6)) {
        if (*(char *)(param_3 + 0x34) == '\x01') {
          func_0x0c596e18(&uStack_48,0,0x20);
          iVar3 = piVar6[param_2 * 10 + 3];
          if (iVar3 < 0xc) {
            if (iVar3 == 0) {
              iVar3 = 0xc;
            }
            uVar4 = FUN_0ca41974(0x2cc49374);
            FUN_0ca46938(&uStack_48,0x20,uVar4,iVar3,piVar6[param_2 * 10 + 2]);
          }
          else {
            if (iVar3 != 0xc) {
              iVar3 = iVar3 + -0xc;
            }
            uVar4 = FUN_0ca41974(0x2cc49364);
            FUN_0ca46938(&uStack_48,0x20,uVar4,iVar3,piVar6[param_2 * 10 + 2]);
          }
          func_0x0c595c20(iVar2,&uStack_48);
        }
        else {
          func_0x0c5973b8(iVar2,0x2cc651a8,piVar6[param_2 * 10 + 3],piVar6[param_2 * 10 + 2]);
        }
      }
      FUN_0c909364(iVar2,0x20119f80,0xff,0);
      func_0x0c596ca0(iVar2,3);
      func_0x0c5964c0(iVar2,0xd8);
      func_0x0c595b38(iVar2,1,0);
      iVar3 = FUN_0c5f78a4(param_1);
      if (iVar3 == 0) goto code_r0x0c89d674;
      piVar6 = *(int **)(param_3 + 0x30);
      iVar5 = iVar3;
      if (piVar6 != (int *)0x0) goto LAB_0c612f1e;
      FUN_0c909364(iVar3,0x20119f5c,0xff);
    }
    uStack_48 = CONCAT13(uStack_48._3_1_,0x999999);
    func_0x0c5966a0(iVar3,uStack_48,0);
    func_0x0c596ca0(iVar3,3);
    func_0x0c5964c0(iVar3,0xd8);
    iVar5 = iVar3;
LAB_0c613010:
    FUN_0c89d674(iVar2);
  }
code_r0x0c89d674:
  uStack_28 = 0;
  uStack_30 = 0;
  iStack_2c = iVar5;
  func_0x0c596120(uRam20116bd0,&uStack_30,0);
  func_0x0c5974f0(iVar5);
  iStack_3c = 0;
  uVar4 = func_0x0c596100(iVar5,0,0x5a);
  iVar2 = *(int *)(iVar5 + 0x34);
  cVar1 = *(char *)(iVar2 + iStack_3c);
  uStack_30 = uVar4;
  while (cVar1 != '\0') {
    func_0x0c596090(iVar2,&uStack_38,&uStack_34,&iStack_3c);
    func_0x0c596f18(uVar4,&uStack_30,uStack_38,uStack_34);
    iVar2 = *(int *)(iVar5 + 0x34);
    cVar1 = *(char *)(iVar2 + iStack_3c);
  }
  *(byte *)(iVar5 + 0x70) = *(byte *)(iVar5 + 0x70) | 1;
  iVar2 = FUN_0c89d134(iVar5);
  if (iVar2 != 0) {
    func_0x0c597698(uRam20116bd0,iVar2,0);
  }
  return;
}


