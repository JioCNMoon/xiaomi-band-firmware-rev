// handle_command @ 0xc610b00  (thumb)

/* WARNING: Possible PIC construction at 0x0c6108c6: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6108ca) */

void handle_command(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uStack_54;
  char acStack_50 [8];
  uint auStack_48 [8];
  undefined4 uStack_28;
  uint uStack_24;
  
  if (param_2 == 0) {
    uStack_28 = 0x2cdc6338;
    FUN_0ca4ef40(4,0,0x2cc493e0,0x2cc49d08);
    return;
  }
  iVar6 = *(int *)(param_4 + 0x14);
  iVar3 = iVar6 + param_3 * 0x1c;
  if (iVar3 != 0) {
    FUN_0c6105d4(param_2,param_3,iVar3);
    uStack_24 = (uint)*(byte *)(iVar3 + 8);
    uStack_28 = 0;
    FUN_0c5f7534(param_2,0,*(undefined4 *)(iVar6 + param_3 * 0x1c),*(undefined4 *)(iVar3 + 4));
  }
  iVar3 = FUN_0c5f77ac();
  if ((((iVar3 != 0) && (piVar5 = *(int **)(param_4 + 0x24), piVar5 != (int *)0x0)) &&
      (-1 < param_3)) && (param_3 < *piVar5)) {
    FUN_0c9005fc(acStack_50,10);
    iVar6 = FUN_0c90820c();
    if (iVar6 == 0) {
      func_0x0c597700(iVar3,0,0);
      func_0x0c595b38(iVar3,1,0);
    }
    else {
      func_0x0c597700(iVar3,1,0);
      func_0x0c595b38(iVar3,3,0);
    }
    if (acStack_50[0] == '\x01') {
      func_0x0c596e18(auStack_48,0,0x20);
      iVar6 = piVar5[param_3 * 10 + 3];
      if (iVar6 < 0xc) {
        if (iVar6 == 0) {
          iVar6 = 0xc;
        }
        uVar1 = FUN_0ca41974(0x2cc49374);
        FUN_0ca46938(auStack_48,0x20,uVar1,iVar6);
      }
      else {
        if (iVar6 != 0xc) {
          iVar6 = iVar6 + -0xc;
        }
        uVar1 = FUN_0ca41974(0x2cc49364);
        FUN_0ca46938(auStack_48,0x20,uVar1,iVar6);
      }
      func_0x0c595c20(iVar3,auStack_48);
    }
    else {
      func_0x0c5973b8(iVar3,0x2cc651a8,piVar5[param_3 * 10 + 3],piVar5[param_3 * 10 + 2]);
    }
    uStack_54 = uStack_54 & 0xff000000;
    func_0x0c5966a0(iVar3,uStack_54,0);
    FUN_0c909364(iVar3,0x2011a0c4,0xff,0);
    goto SUB_0c596ca0;
  }
  iVar3 = FUN_0c5f78a4(param_2);
  if (iVar3 == 0) {
    return;
  }
  uVar4 = 0;
  auStack_48[0] = auStack_48[0] & 0xff000000;
  func_0x0c5966a0(iVar3,auStack_48[0],0);
  piVar5 = *(int **)(param_4 + 0x24);
  if (((piVar5 != (int *)0x0) && (-1 < param_3)) && (param_3 < *piVar5)) {
    iVar6 = piVar5[param_3 * 10 + 5];
    if (iVar6 == 0) {
      uVar1 = 0x2cc49208;
    }
    else if (iVar6 == 0x7f) {
      uVar1 = 0x2cc49218;
    }
    else if (iVar6 == 0x100) {
      uVar1 = 0x2cc49270;
    }
    else {
      if (iVar6 != 0x200) {
        iVar7 = param_4 + 0x130;
        func_0x0c595e00(iVar7,0,0xd2);
        iVar6 = iVar7;
        do {
          iVar2 = piVar5[param_3 * 10 + 5] >> (uVar4 & 0xff);
          while (iVar2 << 0x1f < 0) {
            if (uVar4 == 6) {
              uVar1 = FUN_0ca41974(uRam2cdc3fd0);
              FUN_0ca46938(param_4 + 0x1e4,0x1e,0x2cbe8de4,uVar1);
              goto LAB_0c6107cc;
            }
            uVar1 = FUN_0ca41974(*(undefined4 *)(uVar4 * 4 + 0x2cdc3fd4));
            FUN_0ca46938(iVar6,0x1e,0x2cbe8de4,uVar1);
            uVar4 = uVar4 + 1;
            iVar6 = iVar6 + 0x1e;
            iVar2 = piVar5[param_3 * 10 + 5] >> (uVar4 & 0xff);
          }
          uVar4 = uVar4 + 1;
          iVar6 = iVar6 + 0x1e;
        } while (uVar4 != 7);
LAB_0c6107cc:
        func_0x0c5973b8(iVar3,0x2cbeaa94,iVar7,param_4 + 0x14e);
        goto LAB_0c6107f4;
      }
      uVar1 = 0x2cc49280;
    }
    uVar1 = FUN_0ca41974(uVar1);
    func_0x0c5973b8(iVar3,0x2cbe8de4,uVar1);
  }
LAB_0c6107f4:
  FUN_0c909364(iVar3,0x20119f68,0x66,0);
SUB_0c596ca0:
  (*(code *)0x1c075755)(iVar3,3);
  return;
}


