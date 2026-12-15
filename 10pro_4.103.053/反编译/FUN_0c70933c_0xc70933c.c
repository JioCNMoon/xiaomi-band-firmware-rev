// FUN_0c70933c @ 0xc70933c  (thumb)

int FUN_0c70933c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_24;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc797a8,0x2cdd583c,0x2cbdead4);
    return 0;
  }
  if (param_2 == 0) {
    iRam20109d50 = FUN_0c70929c(param_1,param_3);
    return iRam20109d50;
  }
  if (puRam20109d70 == (undefined4 *)0x0) {
    return 0;
  }
  iVar1 = func_0x0c595db0(*puRam20109d70);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0c7083b4(uRam20109d40);
  iVar5 = *(int *)(iVar1 + param_3 * 4);
  if (param_2 == iVar5 + 1) {
    iVar1 = FUN_0c708350(param_1);
    if (((puRam20109d70 != (undefined4 *)0x0) &&
        (iVar5 = func_0x0c595db0(*puRam20109d70), iVar5 != 0)) && (0 < 6 - param_3)) {
      iVar4 = 1;
      do {
        iVar6 = param_3 + iVar4;
        iVar4 = iVar4 + 1;
        if (0 < *(int *)(iVar5 + (iVar6 % 7) * 4)) {
          FUN_0ca4ef40(6,0,0x2cc4dcf0,0x2cc797a8,0x2cdd5828);
          FUN_0c909258(iVar1);
          func_0x0c5964b8(iVar1,0x10);
          func_0x0c596248(iVar1,0x148,0x6c);
          uVar3 = FUN_0c89d658(iVar1);
          *(undefined4 *)(iVar1 + 0x44) = uVar3;
          func_0x0c596248(uVar3,0x144,0x58);
          func_0x0c596ca0(*(undefined4 *)(iVar1 + 0x44),3);
          func_0x0c597238(*(undefined4 *)(iVar1 + 0x44),100,0);
          uStack_24 = CONCAT13(uStack_24._3_1_,0x220000);
          uStack_24 = CONCAT22(uStack_24._2_2_,0x2222);
          func_0x0c5964d0(*(undefined4 *)(iVar1 + 0x44),uStack_24,0);
          func_0x0c596f60(*(undefined4 *)(iVar1 + 0x44),0xff,0);
          func_0x0c597290(*(undefined4 *)(iVar1 + 0x44),2,0,0x10);
          uVar7 = *(undefined4 *)(iVar1 + 0x44);
          uVar3 = FUN_0ca41974(0x2cc4dd0c);
          func_0x0c595c20(uVar7,uVar3);
          func_0x0c5966a0(*(undefined4 *)(iVar1 + 0x44),0xffffff,0);
          FUN_0c909364(*(undefined4 *)(iVar1 + 0x44),0x20119f74,0xff,0);
          func_0x0c596568(*(undefined4 *)(iVar1 + 0x44),0x15,0);
          func_0x0c595b38(*(undefined4 *)(iVar1 + 0x44),2,0);
          func_0x0c595e50(*(undefined4 *)(iVar1 + 0x44),0xc708dad,7,0);
          func_0x0c596cf0(*(undefined4 *)(iVar1 + 0x44),2);
          FUN_0c90cda8(*(undefined4 *)(iVar1 + 0x44));
          FUN_0c89d674(*(undefined4 *)(iVar1 + 0x44));
          if (param_3 == 0) {
            return iVar1;
          }
          func_0x0c596248(iVar1,0x148,0xc0);
          goto LAB_0c70963c;
        }
      } while (iVar4 <= 6 - param_3);
    }
    FUN_0ca4ef40(6,0,0x2cc4dcf0,0x2cc797a8,0x2cdd5828);
    FUN_0c909258(iVar1);
    func_0x0c5964b8(iVar1,0x10);
    if (param_3 == 0) {
      func_0x0c596248(iVar1,0x148,0);
      return iVar1;
    }
    func_0x0c596248(iVar1,0x148,0x54);
LAB_0c70963c:
    uVar3 = FUN_0c89d658(iVar1);
    func_0x0c596248(uVar3,0xac,0x40);
    func_0x0c597238(uVar3,0x24,0);
    uStack_2c = CONCAT13(uStack_2c._3_1_,0x220000);
    uStack_2c = CONCAT22(uStack_2c._2_2_,0x2222);
    func_0x0c5964d0(uVar3,uStack_2c,0);
    func_0x0c596f60(uVar3,0xff,0);
    if (*(int *)(iVar1 + 0x44) == 0) {
      func_0x0c597290(uVar3,2,0,0x10);
    }
    else {
      func_0x0c596ac8(uVar3,*(int *)(iVar1 + 0x44),0xe,0,0x18);
    }
    uVar7 = FUN_0ca41974(uRam2cdc3ea8);
    func_0x0c595c20(uVar3,uVar7);
    uStack_30 = CONCAT13(uStack_30._3_1_,0x470000);
    uStack_30 = CONCAT22(uStack_30._2_2_,0x88ff);
    func_0x0c5966a0(uVar3,uStack_30,0);
    FUN_0c909364(uVar3,0x20119f74,0xff,0);
    func_0x0c596568(uVar3,0xc,0);
    func_0x0c596ca0(uVar3,3);
    func_0x0c595b38(uVar3,2,0);
    func_0x0c595e50(uVar3,0xc708d75,7,0);
    func_0x0c596cf0(uVar3,2);
    FUN_0c90cda8(uVar3);
    FUN_0c89d674(uVar3);
    return iVar1;
  }
  param_2 = param_2 + -1;
  if (((param_3 == 0) && (iRam20109d60 != 0)) && (param_2 < iRam20109d64)) {
    param_2 = *(int *)(iRam20109d60 + param_2 * 4);
  }
  if (iVar5 <= param_2) {
    return 0;
  }
  piVar8 = *(int **)(iVar1 + (param_2 + param_3 * 0x14) * 4 + 0x1c);
  if (piVar8 == (int *)0x0) {
    return 0;
  }
  piVar2 = (int *)func_0x0c596910(0x24);
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  iVar5 = piVar8[1];
  iVar4 = piVar8[2];
  iVar6 = piVar8[3];
  *piVar2 = *piVar8;
  piVar2[1] = iVar5;
  piVar2[2] = iVar4;
  piVar2[3] = iVar6;
  iVar5 = piVar8[5];
  iVar4 = piVar8[6];
  iVar6 = piVar8[7];
  piVar2[4] = piVar8[4];
  piVar2[5] = iVar5;
  piVar2[6] = iVar4;
  piVar2[7] = iVar6;
  piVar2[8] = piVar8[8];
  *piVar2 = 0;
  piVar2[1] = 0;
  piVar2[2] = 0;
  if (*piVar8 == 0) {
LAB_0c709402:
    if (piVar8[1] == 0) {
LAB_0c709428:
      if (piVar8[2] == 0) {
LAB_0c70944e:
        if (*(int *)(iVar1 + param_3 * 4) == 1) {
          iVar1 = FUN_0c708350(param_1);
          FUN_0c70836c(iVar1,piVar2,param_3);
        }
        else {
          iVar1 = FUN_0c708350(param_1);
          FUN_0c7083c8(iVar1,piVar2,param_3);
          func_0x0c595e50(iVar1,0xc708de1,7,piVar2);
        }
        func_0x0c595e50(iVar1,0xc708ed5,0x27,piVar2);
        return iVar1;
      }
      iVar5 = func_0x0c5975d8();
      iVar4 = func_0x0c596910(iVar5 + 1);
      piVar2[2] = iVar4;
      if (iVar4 != 0) {
        func_0x0c595e30(iVar4,piVar8[2],iVar5 + 1);
        goto LAB_0c70944e;
      }
      if (*piVar2 == 0) goto LAB_0c70972c;
    }
    else {
      iVar5 = func_0x0c5975d8();
      iVar4 = func_0x0c596910(iVar5 + 1);
      piVar2[1] = iVar4;
      if (iVar4 != 0) {
        func_0x0c595e30(iVar4,piVar8[1],iVar5 + 1);
        goto LAB_0c709428;
      }
      if (*piVar2 == 0) goto LAB_0c70973c;
    }
    func_0x0c596b38();
    *piVar2 = 0;
  }
  else {
    iVar5 = func_0x0c5975d8();
    iVar4 = func_0x0c596910(iVar5 + 1);
    *piVar2 = iVar4;
    if (iVar4 != 0) {
      func_0x0c595e30(iVar4,*piVar8,iVar5 + 1);
      goto LAB_0c709402;
    }
  }
LAB_0c70972c:
  if (piVar2[1] != 0) {
    func_0x0c596b38();
    piVar2[1] = 0;
  }
LAB_0c70973c:
  if (piVar2[2] != 0) {
    func_0x0c596b38();
    piVar2[2] = 0;
  }
  func_0x0c596b38(piVar2);
  return 0;
}


