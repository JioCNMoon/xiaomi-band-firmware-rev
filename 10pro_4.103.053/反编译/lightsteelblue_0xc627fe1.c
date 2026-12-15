// lightsteelblue @ 0xc627fe1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int lightsteelblue(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_24;
  
  puVar1 = _DAT_0c628428;
  if (param_1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c62843c,_DAT_0c628414,_DAT_0c628438,_DAT_0c628434);
    return 0;
  }
  if (param_2 == 0) {
    iVar2 = func_0x0c627f40(param_1,param_3);
    _DAT_0c628428[4] = iVar2;
    return iVar2;
  }
  if ((undefined4 *)_DAT_0c628428[0xc] == (undefined4 *)0x0) {
    return 0;
  }
  iVar2 = func_0x0c595db0(*(undefined4 *)_DAT_0c628428[0xc]);
  if (iVar2 == 0) {
    return 0;
  }
  func_0x0c626d64(*puVar1);
  iVar6 = *(int *)(iVar2 + param_3 * 4);
  if (param_2 == iVar6 + 1) {
    iVar2 = func_0x0c626974(param_1);
    if ((((undefined4 *)puVar1[0xc] != (undefined4 *)0x0) &&
        (iVar6 = func_0x0c595db0(*(undefined4 *)puVar1[0xc]), iVar6 != 0)) && (0 < 6 - param_3)) {
      iVar5 = 1;
      do {
        iVar7 = param_3 + iVar5;
        iVar5 = iVar5 + 1;
        if (0 < *(int *)(iVar6 + (iVar7 + (((int)((ulonglong)
                                                  ((longlong)_DAT_0c628440 * (longlong)iVar7) >>
                                                 0x20) + iVar7 >> 2) - (iVar7 >> 0x1f)) * -7) * 4))
        {
          func_0x0ca4ef40(6,0,_DAT_0c628418,_DAT_0c628414,_DAT_0c628410);
          func_0x0c909258(iVar2);
          func_0x0c5964b8(iVar2,0x10);
          func_0x0c596248(iVar2,0x148,0x6c);
          uVar4 = func_0x0c89d658(iVar2);
          *(undefined4 *)(iVar2 + 0x44) = uVar4;
          func_0x0c596248(uVar4,0x144,0x58);
          func_0x0c596ca0(*(undefined4 *)(iVar2 + 0x44),3);
          func_0x0c597238(*(undefined4 *)(iVar2 + 0x44),100,0);
          uStack_24 = CONCAT13(uStack_24._3_1_,0x220000);
          uStack_24 = CONCAT22(uStack_24._2_2_,0x2222);
          func_0x0c5964d0(*(undefined4 *)(iVar2 + 0x44),uStack_24,0);
          func_0x0c596f60(*(undefined4 *)(iVar2 + 0x44),0xff,0);
          func_0x0c597290(*(undefined4 *)(iVar2 + 0x44),2,0,0x10);
          uVar8 = *(undefined4 *)(iVar2 + 0x44);
          uVar4 = func_0x0ca41974(_DAT_0c62841c);
          func_0x0c595c20(uVar8,uVar4);
          func_0x0c5966a0(*(undefined4 *)(iVar2 + 0x44),0xffffff,0);
          func_0x0c909364(*(undefined4 *)(iVar2 + 0x44),_DAT_0c628420,0xff,0);
          func_0x0c596568(*(undefined4 *)(iVar2 + 0x44),0x15,0);
          func_0x0c595b38(*(undefined4 *)(iVar2 + 0x44),2,0);
          func_0x0c595e50(*(undefined4 *)(iVar2 + 0x44),_DAT_0c628424,7,0);
          func_0x0c596cf0(*(undefined4 *)(iVar2 + 0x44),2);
          func_0x0c90cda8(*(undefined4 *)(iVar2 + 0x44));
          func_0x0c89d674(*(undefined4 *)(iVar2 + 0x44));
          if (param_3 == 0) {
            return iVar2;
          }
          func_0x0c596248(iVar2,0x148,0xc0);
          goto LAB_0c6282d2;
        }
      } while (iVar5 <= 6 - param_3);
    }
    func_0x0ca4ef40(6,0,_DAT_0c628418,_DAT_0c628414,_DAT_0c628410);
    func_0x0c909258(iVar2);
    func_0x0c5964b8(iVar2,0x10);
    if (param_3 == 0) {
      func_0x0c596248(iVar2,0x148,0);
      return iVar2;
    }
    func_0x0c596248(iVar2,0x148,0x54);
LAB_0c6282d2:
    uVar4 = func_0x0c89d658(iVar2);
    func_0x0c596248(uVar4,0xac,0x40);
    func_0x0c597238(uVar4,0x24,0);
    uStack_2c = CONCAT13(uStack_2c._3_1_,0x220000);
    uStack_2c = CONCAT22(uStack_2c._2_2_,0x2222);
    func_0x0c5964d0(uVar4,uStack_2c,0);
    func_0x0c596f60(uVar4,0xff,0);
    if (*(int *)(iVar2 + 0x44) == 0) {
      func_0x0c597290(uVar4,2,0,0x10);
    }
    else {
      func_0x0c596ac8(uVar4,*(int *)(iVar2 + 0x44),0xe,0,0x18);
    }
    uVar8 = func_0x0ca41974(*_DAT_0c62842c);
    func_0x0c595c20(uVar4,uVar8);
    uStack_30 = CONCAT13(uStack_30._3_1_,0x470000);
    uStack_30 = CONCAT22(uStack_30._2_2_,0x88ff);
    func_0x0c5966a0(uVar4,uStack_30,0);
    func_0x0c909364(uVar4,_DAT_0c628420,0xff,0);
    func_0x0c596568(uVar4,0xc,0);
    func_0x0c596ca0(uVar4,3);
    func_0x0c595b38(uVar4,2,0);
    func_0x0c595e50(uVar4,_DAT_0c628430,7,0);
    func_0x0c596cf0(uVar4,2);
    func_0x0c90cda8(uVar4);
    func_0x0c89d674(uVar4);
    return iVar2;
  }
  param_2 = param_2 + -1;
  if (((param_3 == 0) && (puVar1[8] != 0)) && (param_2 < (int)puVar1[9])) {
    param_2 = *(int *)(puVar1[8] + param_2 * 4);
  }
  if (iVar6 <= param_2) {
    return 0;
  }
  piVar9 = *(int **)(iVar2 + (param_2 + param_3 * 0x14) * 4 + 0x1c);
  if (piVar9 == (int *)0x0) {
    return 0;
  }
  piVar3 = (int *)func_0x0c596910(0x24);
  if (piVar3 == (int *)0x0) {
    return 0;
  }
  iVar6 = piVar9[1];
  iVar5 = piVar9[2];
  iVar7 = piVar9[3];
  *piVar3 = *piVar9;
  piVar3[1] = iVar6;
  piVar3[2] = iVar5;
  piVar3[3] = iVar7;
  iVar6 = piVar9[5];
  iVar5 = piVar9[6];
  iVar7 = piVar9[7];
  piVar3[4] = piVar9[4];
  piVar3[5] = iVar6;
  piVar3[6] = iVar5;
  piVar3[7] = iVar7;
  piVar3[8] = piVar9[8];
  if (*piVar9 == 0) {
LAB_0c628098:
    if (piVar9[1] == 0) {
LAB_0c6280be:
      if (piVar9[2] == 0) {
LAB_0c6280e4:
        if (*(int *)(iVar2 + param_3 * 4) == 1) {
          iVar2 = func_0x0c626974(param_1);
          func_0x0c626d1c(iVar2,piVar3,param_3);
        }
        else {
          iVar2 = func_0x0c626974(param_1);
          func_0x0c626d78(iVar2,piVar3,param_3);
          func_0x0c595e50(iVar2,_DAT_0c628408,7,piVar3);
        }
        func_0x0c595e50(iVar2,_DAT_0c62840c,0x27,piVar3);
        return iVar2;
      }
      iVar6 = func_0x0c5975d8();
      iVar5 = func_0x0c596910(iVar6 + 1);
      piVar3[2] = iVar5;
      if (iVar5 != 0) {
        func_0x0c595e30(iVar5,piVar9[2],iVar6 + 1);
        goto LAB_0c6280e4;
      }
      iVar2 = *piVar3;
      if (iVar2 == 0) goto LAB_0c6283c4;
    }
    else {
      iVar6 = func_0x0c5975d8();
      iVar5 = func_0x0c596910(iVar6 + 1);
      piVar3[1] = iVar5;
      if (iVar5 != 0) {
        func_0x0c595e30(iVar5,piVar9[1],iVar6 + 1);
        goto LAB_0c6280be;
      }
      iVar2 = *piVar3;
      if (iVar2 == 0) goto LAB_0c6283d6;
    }
    if (iVar2 != *piVar9) {
      func_0x0c596b38();
    }
  }
  else {
    iVar6 = func_0x0c5975d8();
    iVar5 = func_0x0c596910(iVar6 + 1);
    *piVar3 = iVar5;
    if (iVar5 != 0) {
      func_0x0c595e30(iVar5,*piVar9,iVar6 + 1);
      goto LAB_0c628098;
    }
  }
LAB_0c6283c4:
  if ((piVar3[1] != 0) && (piVar3[1] != piVar9[1])) {
    func_0x0c596b38();
  }
LAB_0c6283d6:
  if ((piVar3[2] != 0) && (piVar3[2] != piVar9[2])) {
    func_0x0c596b38();
  }
  func_0x0c596b38(piVar3);
  return 0;
}


