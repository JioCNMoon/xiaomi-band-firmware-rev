// FUN_0c6106f8 @ 0xc6106f8  (thumb)

/* WARNING: Possible PIC construction at 0x0c6108c6: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6108ca) */

void FUN_0c6106f8(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint uStack_54;
  char acStack_50 [8];
  uint auStack_48 [9];
  
  iVar1 = FUN_0c5f77ac();
  if ((((iVar1 != 0) && (piVar6 = *(int **)(param_3 + 0x24), piVar6 != (int *)0x0)) &&
      (-1 < param_2)) && (param_2 < *piVar6)) {
    FUN_0c9005fc(acStack_50,10);
    iVar3 = FUN_0c90820c();
    if (iVar3 == 0) {
      func_0x0c597700(iVar1,0,0);
      func_0x0c595b38(iVar1,1,0);
    }
    else {
      func_0x0c597700(iVar1,1,0);
      func_0x0c595b38(iVar1,3,0);
    }
    if (acStack_50[0] == '\x01') {
      func_0x0c596e18(auStack_48,0,0x20);
      iVar3 = piVar6[param_2 * 10 + 3];
      if (iVar3 < 0xc) {
        if (iVar3 == 0) {
          iVar3 = 0xc;
        }
        uVar2 = FUN_0ca41974(0x2cc49374);
        FUN_0ca46938(auStack_48,0x20,uVar2,iVar3);
      }
      else {
        if (iVar3 != 0xc) {
          iVar3 = iVar3 + -0xc;
        }
        uVar2 = FUN_0ca41974(0x2cc49364);
        FUN_0ca46938(auStack_48,0x20,uVar2,iVar3);
      }
      func_0x0c595c20(iVar1,auStack_48);
    }
    else {
      func_0x0c5973b8(iVar1,0x2cc651a8,piVar6[param_2 * 10 + 3],piVar6[param_2 * 10 + 2]);
    }
    uStack_54 = uStack_54 & 0xff000000;
    func_0x0c5966a0(iVar1,uStack_54,0);
    FUN_0c909364(iVar1,0x2011a0c4,0xff,0);
    goto SUB_0c596ca0;
  }
  iVar1 = FUN_0c5f78a4(param_1);
  if (iVar1 == 0) {
    return;
  }
  uVar5 = 0;
  auStack_48[0] = auStack_48[0] & 0xff000000;
  func_0x0c5966a0(iVar1,auStack_48[0],0);
  piVar6 = *(int **)(param_3 + 0x24);
  if (((piVar6 != (int *)0x0) && (-1 < param_2)) && (param_2 < *piVar6)) {
    iVar3 = piVar6[param_2 * 10 + 5];
    if (iVar3 == 0) {
      uVar2 = 0x2cc49208;
    }
    else if (iVar3 == 0x7f) {
      uVar2 = 0x2cc49218;
    }
    else if (iVar3 == 0x100) {
      uVar2 = 0x2cc49270;
    }
    else {
      if (iVar3 != 0x200) {
        iVar7 = param_3 + 0x130;
        func_0x0c595e00(iVar7,0,0xd2);
        iVar3 = iVar7;
        do {
          iVar4 = piVar6[param_2 * 10 + 5] >> (uVar5 & 0xff);
          while (iVar4 << 0x1f < 0) {
            if (uVar5 == 6) {
              uVar2 = FUN_0ca41974(uRam2cdc3fd0);
              FUN_0ca46938(param_3 + 0x1e4,0x1e,0x2cbe8de4,uVar2);
              goto LAB_0c6107cc;
            }
            uVar2 = FUN_0ca41974(*(undefined4 *)(uVar5 * 4 + 0x2cdc3fd4));
            FUN_0ca46938(iVar3,0x1e,0x2cbe8de4,uVar2);
            uVar5 = uVar5 + 1;
            iVar3 = iVar3 + 0x1e;
            iVar4 = piVar6[param_2 * 10 + 5] >> (uVar5 & 0xff);
          }
          uVar5 = uVar5 + 1;
          iVar3 = iVar3 + 0x1e;
        } while (uVar5 != 7);
LAB_0c6107cc:
        func_0x0c5973b8(iVar1,0x2cbeaa94,iVar7,param_3 + 0x14e);
        goto LAB_0c6107f4;
      }
      uVar2 = 0x2cc49280;
    }
    uVar2 = FUN_0ca41974(uVar2);
    func_0x0c5973b8(iVar1,0x2cbe8de4,uVar2);
  }
LAB_0c6107f4:
  FUN_0c909364(iVar1,0x20119f68,0x66,0);
SUB_0c596ca0:
  (*(code *)0x1c075755)(iVar1,3);
  return;
}


