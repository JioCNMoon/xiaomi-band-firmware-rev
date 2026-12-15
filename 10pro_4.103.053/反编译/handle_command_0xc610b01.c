// handle_command @ 0xc610b01  (thumb)

/* WARNING: Possible PIC construction at 0x0c6108c6: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6108ca) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void handle_command(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uStack_54;
  char acStack_50 [8];
  uint auStack_48 [8];
  undefined4 uStack_28;
  uint uStack_24;
  
  if (param_2 == 0) {
    uStack_28 = _DAT_0c610b68;
    func_0x0ca4ef40(4,0,_DAT_0c610b70,_DAT_0c610b6c);
    return;
  }
  iVar7 = *(int *)(param_4 + 0x14);
  iVar4 = iVar7 + param_3 * 0x1c;
  if (iVar4 != 0) {
    func_0x0c6105d4(param_2,param_3,iVar4);
    uStack_24 = (uint)*(byte *)(iVar4 + 8);
    uStack_28 = 0;
    func_0x0c5f7534(param_2,0,*(undefined4 *)(iVar7 + param_3 * 0x1c),*(undefined4 *)(iVar4 + 4));
  }
  iVar4 = func_0x0c5f77ac();
  if ((((iVar4 != 0) && (piVar6 = *(int **)(param_4 + 0x24), piVar6 != (int *)0x0)) &&
      (-1 < param_3)) && (param_3 < *piVar6)) {
    func_0x0c9005fc(acStack_50,10);
    iVar7 = func_0x0c90820c();
    if (iVar7 == 0) {
      func_0x0c597700(iVar4,0,0);
      func_0x0c595b38(iVar4,1,0);
    }
    else {
      func_0x0c597700(iVar4,1,0);
      func_0x0c595b38(iVar4,3,0);
    }
    if (acStack_50[0] == '\x01') {
      func_0x0c596e18(auStack_48,0,0x20);
      iVar7 = piVar6[param_3 * 10 + 3];
      if (iVar7 < 0xc) {
        if (iVar7 == 0) {
          iVar7 = 0xc;
        }
        uVar2 = func_0x0ca41974(_DAT_0c610980);
        func_0x0ca46938(auStack_48,0x20,uVar2,iVar7);
      }
      else {
        if (iVar7 != 0xc) {
          iVar7 = iVar7 + -0xc;
        }
        uVar2 = func_0x0ca41974(_DAT_0c610964);
        func_0x0ca46938(auStack_48,0x20,uVar2,iVar7);
      }
      func_0x0c595c20(iVar4,auStack_48);
    }
    else {
      func_0x0c5973b8(iVar4,_DAT_0c610974,piVar6[param_3 * 10 + 3],piVar6[param_3 * 10 + 2]);
    }
    uStack_54 = uStack_54 & 0xff000000;
    func_0x0c5966a0(iVar4,uStack_54,0);
    func_0x0c909364(iVar4,_DAT_0c610968,0xff,0);
    goto SUB_0c596ca0;
  }
  iVar4 = func_0x0c5f78a4(param_2);
  if (iVar4 == 0) {
    return;
  }
  uVar5 = 0;
  auStack_48[0] = auStack_48[0] & 0xff000000;
  func_0x0c5966a0(iVar4,auStack_48[0],0);
  piVar6 = *(int **)(param_4 + 0x24);
  if (((piVar6 != (int *)0x0) && (-1 < param_3)) && (param_3 < *piVar6)) {
    iVar7 = piVar6[param_3 * 10 + 5];
    if (iVar7 == 0) {
      uVar2 = _DAT_0c61096c;
    }
    else if (iVar7 == 0x7f) {
      uVar2 = _DAT_0c61097c;
    }
    else if (iVar7 == 0x100) {
      uVar2 = _DAT_0c610984;
    }
    else {
      if (iVar7 != 0x200) {
        iVar8 = param_4 + 0x130;
        func_0x0c595e00(iVar8,0,0xd2);
        iVar1 = _DAT_0c610988;
        iVar7 = iVar8;
        do {
          iVar3 = piVar6[param_3 * 10 + 5] >> (uVar5 & 0xff);
          while (iVar3 << 0x1f < 0) {
            if (uVar5 == 6) {
              uVar2 = func_0x0ca41974(*_DAT_0c610970);
              func_0x0ca46938(param_4 + 0x1e4,0x1e,_DAT_0c610958,uVar2);
              goto LAB_0c6107cc;
            }
            uVar2 = func_0x0ca41974(*(undefined4 *)(iVar1 + uVar5 * 4));
            func_0x0ca46938(iVar7,0x1e,_DAT_0c610958,uVar2);
            uVar5 = uVar5 + 1;
            iVar7 = iVar7 + 0x1e;
            iVar3 = piVar6[param_3 * 10 + 5] >> (uVar5 & 0xff);
          }
          uVar5 = uVar5 + 1;
          iVar7 = iVar7 + 0x1e;
        } while (uVar5 != 7);
LAB_0c6107cc:
        func_0x0c5973b8(iVar4,_DAT_0c61095c,iVar8,param_4 + 0x14e);
        goto LAB_0c6107f4;
      }
      uVar2 = _DAT_0c610978;
    }
    uVar2 = func_0x0ca41974(uVar2);
    func_0x0c5973b8(iVar4,_DAT_0c610958,uVar2);
  }
LAB_0c6107f4:
  func_0x0c909364(iVar4,_DAT_0c610960,0x66,0);
SUB_0c596ca0:
                    /* WARNING: Could not recover jumptable at 0x0c596ca0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c596ca4)(iVar4,3);
  return;
}


