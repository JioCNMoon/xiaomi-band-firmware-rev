// FUN_0c585450 @ 0xc585450  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c585450(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  
  FUN_0c130d20(6,0x2cbe02e0,0x2cbde740,0x2cd3b618);
  if (*(int *)(param_1 + 4) != 0x2121) {
    FUN_0c130d20(4,0x2cbe02c0,0x2cbde740,0x2cd3b618,*(int *)(param_1 + 4));
    return;
  }
  FUN_0c130d20(4,0x2cbe01f4,0x2cbde740,_FUN_0c58579c,param_2);
  func_0x0c4c9570(param_2,&UNK_0c6457e5);
  func_0x0c4c9570(param_2,&UNK_0c64583d);
  func_0x0c4c9570(param_2,&UNK_0c644985);
  iVar2 = func_0x0c4c81d8(param_2);
  if ((iVar2 != 0) && (iVar2 = func_0x0c4c81d8(param_2), iVar2 != 6)) {
    FUN_0c130d20(4,0x2cbe0210,0x2cbde740,_FUN_0c58579c);
    func_0x0c4c8a30(param_2);
    FUN_0c9882bc(param_2);
  }
  iVar2 = func_0x0c4c81d8(param_2);
  if (iVar2 == 0) {
    FUN_0c130d20(4,0x2cbe024c,0x2cbde740,_FUN_0c58579c);
    iVar2 = 0;
    do {
      if (iVar2 == 2) {
LAB_0c58576a:
        func_0x0c4c81e0(param_2,0);
LAB_0c585772:
        FUN_0c5872c0(param_2);
        iVar2 = 4;
      }
      else {
        if (iVar2 == 3) goto LAB_0c585772;
        if (iVar2 == 1) {
          func_0x0c4c94c0(param_2);
          goto LAB_0c58576a;
        }
      }
      iVar2 = iVar2 + 1;
      func_0x0c4c8f30(param_2);
    } while (iVar2 != 6);
  }
  uVar3 = func_0x0c4c86e0(param_2,0);
  uVar4 = func_0x0c4c86e0(param_2,1);
  uVar5 = func_0x0c4c86e0(param_2,2);
  uVar6 = func_0x0c4c86e0(param_2,3);
  uVar7 = func_0x0c4c86e0(param_2,4);
  uVar8 = func_0x0c4c86e0(param_2,5);
  cVar1 = func_0x0c4c9448(param_2,0,0x27);
  if (cVar1 == '\x01') {
    uVar11 = 0xffffffec;
  }
  else {
    uVar11 = 0x14;
  }
  cVar1 = func_0x0c4c9448(param_2,0,0x27);
  if (cVar1 == '\x01') {
    func_0x0c4c8720(param_2,0x2cbe026c,0);
  }
  else {
    func_0x0c4c8720(param_2,0x2cbe029c,0);
  }
  iVar2 = FUN_0c57a5fc();
  iVar13 = *(int *)(iVar2 + 4) + -1;
  if (-1 < iVar13) {
    do {
      iVar12 = iVar13 * 0x4a8 + *(int *)(iVar2 + 8);
      if ((iVar12 != 0) && (iVar9 = FUN_0c5fb604(iVar12), iVar9 != 0)) {
        iVar2 = FUN_0c57a614(*(undefined4 *)(iVar12 + 8),0,*(undefined4 *)(iVar12 + 0xc));
        if (iVar2 != 0) goto LAB_0c58559e;
        goto LAB_0c585578;
      }
      bVar14 = iVar13 != 0;
      iVar13 = iVar13 + -1;
    } while (bVar14);
  }
  FUN_0c130d20(4,0x2cbe0304,0x2cbde740,_FUN_0c5857b4);
LAB_0c585578:
  FUN_0c130d20(4,0x2cbe031c,0x2cbde740,_FUN_0c58579c);
  iVar2 = 0;
  iVar12 = 0x2011e104;
LAB_0c58559e:
  uVar10 = FUN_0c125c38(0x2cbdee8c);
  func_0x0c4c9490(uVar3,uVar10);
  uVar10 = Keyboard(0x2010ced4);
  func_0x0c4c8e78(uVar3,uVar10,0);
  func_0x0c4c8a70(uVar3,0x8277e5,0);
  func_0x0c4c9188(uVar3,0,uVar11,0x10);
  FUN_0c5849e0(uVar4,extraout_r1,*(undefined4 *)(iVar12 + 4),0);
  func_0x0c4c9188(uVar4,0,uVar11,0x2c);
  func_0x0c4c9570(param_2,&UNK_0c6457e5);
  func_0x0c4c9570(param_2,&UNK_0c64583d);
  func_0x0c4c9570(param_2,&UNK_0c644985);
  if (*(int *)(iVar12 + 4) == 0) {
    FUN_0c130d20(6,0x2cbe0354,0x2cbde740,_FUN_0c58579c);
    uRam2011e5b0 = 0;
    func_0x0c4c8960(uVar6,1);
    func_0x0c4c8960(uVar7,1);
    func_0x0c4c8960(uVar8,1);
    func_0x0c4c91b0(uVar5,1);
    FUN_0c584dd0(uVar5);
    return;
  }
  FUN_0c130d20(6,0x2cbe0374,0x2cbde740,_FUN_0c58579c);
  uRam2011e5b0 = 1;
  func_0x0c4c8960(uVar5,1);
  func_0x0c4c91b0(uVar6,1);
  func_0x0c4c91b0(uVar7,1);
  func_0x0c4c91b0(uVar8,1);
  func_0x0c4c8628(uVar6,0x11e,0x40);
  func_0x0c4c9160(uVar6,0,0);
  func_0x0c4c89c0(uVar6,0,0);
  func_0x0c4c7c60(uVar6,0,0);
  func_0x0c4c80a0(uVar6,0,0);
  func_0x0c4c93c0(uVar6,0,0);
  func_0x0c4c8248(uVar6,10,0);
  func_0x0c4c9188(uVar6,2,0,0x65);
  FUN_0c5872dc(uVar6,iVar2);
  FUN_0c584cac(uVar7,extraout_r1_00,*(undefined4 *)(iVar12 + 8),0,(int)*(char *)(iVar12 + 0x13),1);
  FUN_0c584cac(uVar8,(int)*(char *)(iVar12 + 0x13),*(undefined4 *)(iVar12 + 0xc),0,
               (int)*(char *)(iVar12 + 0x13),0);
  return;
}


