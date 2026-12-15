// hysteresis @ 0xc716251  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hysteresis(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined1 *puStack_22c;
  undefined1 auStack_228 [256];
  undefined1 auStack_128 [260];
  
  piVar9 = *(int **)(param_1 + 8);
  if ((piVar9 == (int *)0x0) || (*piVar9 == 0)) {
    func_0x0ca4ef40(3,0,_DAT_0c716550,_DAT_0c71653c,_DAT_0c716538);
    return;
  }
  func_0x0c596e18(auStack_228,0,0x100);
  func_0x0ca46938(auStack_228,0x100,_DAT_0c716518,*piVar9);
  iVar1 = func_0x0c8fd2c8(auStack_228);
  if (iVar1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c71655c,_DAT_0c71653c,_DAT_0c716538);
    piVar9[1] = -1;
    return;
  }
  iVar2 = func_0x0c1ff578();
  func_0x0ca57f88(iVar1);
  if (iVar2 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c716554,_DAT_0c71653c,_DAT_0c716538);
    piVar9[1] = -1;
  }
  else {
    iVar1 = func_0x0c1ff808(iVar2,_DAT_0c71651c);
    iVar3 = func_0x0c1ff808(iVar2,_DAT_0c716520);
    iVar4 = func_0x0c1ff808(iVar2,_DAT_0c716524);
    iVar5 = func_0x0c1ff808(iVar2,_DAT_0c716528);
    if ((((iVar1 == 0) || (iVar3 == 0)) || (iVar4 == 0)) || (iVar5 == 0)) {
      func_0x0ca4ef40(3,0,_DAT_0c71654c,_DAT_0c71653c,_DAT_0c716538);
      func_0x0c1feff0(iVar2);
      piVar9[1] = -1;
    }
    else {
      func_0x0c596e18(auStack_128,0,0x100);
      func_0x0ca46938(auStack_128,0x100,_DAT_0c71652c,*piVar9,*(undefined4 *)(iVar1 + 0x10));
      uVar6 = func_0x0c2000e8();
      uVar7 = func_0x0c20010c();
      func_0x0c1ffbe0(uVar7,_DAT_0c71651c,*(undefined4 *)(iVar1 + 0x10));
      func_0x0c1ffbe0(uVar7,_DAT_0c716530,auStack_228);
      func_0x0c1ffbe0(uVar7,_DAT_0c716520,*(undefined4 *)(iVar3 + 0x10));
      func_0x0c1ffbe0(uVar7,_DAT_0c716524,*(undefined4 *)(iVar4 + 0x10));
      uVar8 = func_0x0ca9d3b0(*(undefined4 *)(iVar5 + 0x18),*(undefined4 *)(iVar5 + 0x1c));
      func_0x0c1ffaf8(uVar8,uVar7,_DAT_0c716528);
      func_0x0c1ff860(uVar6,uVar7);
      iVar1 = func_0x0ca53f70(_DAT_0c716534,0);
      uVar7 = _DAT_0c716538;
      if (iVar1 == 0) {
        iVar1 = func_0x0c715f4c(uVar6);
      }
      else {
        func_0x0ca4ef40(3,0,_DAT_0c716540,_DAT_0c71653c,_DAT_0c716538);
        iVar1 = func_0x0ca53f70(_DAT_0c716544,0);
        if ((iVar1 != 0) && (iVar1 = func_0x0c9136f0(_DAT_0c716544), iVar1 == 0)) {
          func_0x0ca4ef40(3,0,_DAT_0c716548,_DAT_0c71653c,uVar7);
          func_0x0c1feff0(uVar6);
          func_0x0c1feff0(iVar2);
          return;
        }
        uVar7 = func_0x0c20010c();
        func_0x0c1ff898(uVar7,_DAT_0c716558,uVar6);
        iVar1 = func_0x0c1ff65c(uVar7);
        func_0x0c1feff0(uVar7);
        uVar6 = 0;
      }
      if (iVar1 == 0) {
        func_0x0ca4ef40(3,0,_DAT_0c716564,_DAT_0c71653c,_DAT_0c716538);
        func_0x0c1feff0(uVar6);
        func_0x0c1feff0(iVar2);
        piVar9[1] = -1;
      }
      else {
        uVar7 = func_0x0c5975d8(iVar1);
        iVar5 = func_0x0c8fd1e0(_DAT_0c716534,0x20,iVar1,uVar7);
        iVar4 = _DAT_0c716568;
        if (iVar5 < 0) {
          func_0x0ca4ef40(3,0,_DAT_0c716560,_DAT_0c71653c,_DAT_0c716538);
          func_0x0c1feff0(uVar6);
          func_0x0ca57f88(iVar1);
          func_0x0c1feff0(iVar2);
          piVar9[1] = -1;
        }
        else {
          func_0x0c718af0(iVar1);
          iVar5 = (**(code **)(*(int *)(iVar4 + 0x1c) + 0x10))(*(undefined4 *)(iVar3 + 0x10));
          if (iVar5 == 0) {
            puStack_22c = auStack_128;
            iVar4 = func_0x0c714010(&puStack_22c,1,0);
            if (iVar4 < 0) {
              piVar9[1] = -1;
            }
            else {
              piVar9[1] = 0;
              func_0x0c7180d0(*(undefined4 *)(iVar3 + 0x10),0);
            }
          }
          else {
            (**(code **)(iVar4 + 0x28))();
          }
          func_0x0c1feff0(uVar6);
          func_0x0ca57f88(iVar1);
          func_0x0c1feff0(iVar2);
        }
      }
    }
  }
  return;
}


