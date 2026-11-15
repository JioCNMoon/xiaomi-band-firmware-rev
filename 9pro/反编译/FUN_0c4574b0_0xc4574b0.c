//  @ 0xc4574b0  (thumb)

int FUN_0c4574b0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined2 auStack_48 [4];
  undefined4 uStack_40;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar1 = func_0x0c071170(0x7c);
  if (iVar1 == 0) {
    iVar2 = 0xc;
    goto LAB_0c457556;
  }
  iVar2 = func_0x0c434c78(0x2c65c306);
  if (iVar2 == 0) {
    iVar2 = func_0x0c049c80(&uStack_50,0x400);
    if (iVar2 < 0) goto LAB_0c4574f4;
    uVar8 = 1;
    iVar3 = 0;
    uVar4 = uStack_50;
    uVar6 = uStack_4c;
    uVar7 = 0;
LAB_0c45751a:
    iVar2 = func_0x0c064e74(uVar4,0x2c65c306);
    *(int *)(iVar1 + 0x74) = iVar2;
    if (iVar2 == 0) {
      piVar5 = (int *)func_0x0c064120();
      iVar2 = *piVar5;
    }
    else {
      iVar2 = func_0x0c064d28(auStack_48);
      if (iVar2 == 0) {
        uStack_40 = 0x1000;
        auStack_48[0] = 0x6404;
        iStack_54 = iVar2;
        iVar2 = func_0x0c06a57c(&iStack_54,uVar6,uVar8);
        if ((iVar2 == 0) &&
           ((iVar3 == 0 || (iVar2 = func_0x0c06a57c(&iStack_54,uVar7,iVar3), iVar2 == 0)))) {
          uStack_34 = 0x2c5e8d7e;
          uStack_2c = 0;
          uStack_30 = param_1;
          iVar2 = func_0x0c45b88e(0x2c64c846,&UNK_0c1014ed,&iStack_54,auStack_48,&uStack_34,0);
          *(int *)(iVar1 + 0x78) = iVar2;
          if (-1 < iVar2) {
            func_0x0c2fdba4(uVar6);
            if (iVar3 != 0) {
              func_0x0c2fdba4(uVar7);
            }
            func_0x0c47dd80(&iStack_54);
            func_0x0c4349f0(iVar1,*(undefined4 *)(iVar1 + 0x74),0x74);
            return iVar1;
          }
          iVar2 = -iVar2;
        }
        func_0x0c47dd80(&iStack_54);
      }
      func_0x0c06a1e0(*(undefined4 *)(iVar1 + 0x74));
    }
LAB_0c457572:
    func_0x0c2fdba4(uStack_50);
    func_0x0c2fdba4(uStack_4c);
  }
  else {
    iVar2 = 0;
LAB_0c4574f4:
    iVar3 = func_0x0c434c78(0x2c65c306,0x2c65c350);
    if ((iVar3 == 0) && (iVar2 = func_0x0c049c80(&uStack_50,0x400), -1 < iVar2)) {
      uVar8 = 0;
      iVar3 = 0;
      uVar4 = uStack_4c;
      uVar6 = uStack_50;
      uVar7 = 0;
      goto LAB_0c45751a;
    }
    iVar3 = func_0x0c434c78(0x2c65c306,0x2c77de56);
    if ((iVar3 != 0) && (iVar3 = func_0x0c434c78(0x2c65c306,0x2c5e4338), iVar3 != 0)) {
      if (iVar2 != 0) goto LAB_0c45754a;
      iVar2 = 0x16;
      goto LAB_0c457572;
    }
    iVar2 = FUN_0c454968(1,0x80001,0,&uStack_50);
    if (-1 < iVar2) {
      iVar3 = 1;
      uVar8 = 0;
      uVar4 = uStack_4c;
      uVar6 = uStack_50;
      uVar7 = uStack_50;
      goto LAB_0c45751a;
    }
LAB_0c45754a:
    piVar5 = (int *)func_0x0c064120();
    iVar2 = *piVar5;
  }
  func_0x0c070790(iVar1);
LAB_0c457556:
  piVar5 = (int *)func_0x0c064120();
  *piVar5 = iVar2;
  return 0;
}


