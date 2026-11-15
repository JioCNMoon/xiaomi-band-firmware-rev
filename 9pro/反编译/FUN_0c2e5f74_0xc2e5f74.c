//  @ 0xc2e5f74  (thumb)

void FUN_0c2e5f74(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined *puStack_60;
  undefined *puStack_5c;
  undefined1 auStack_58 [12];
  int iStack_4c;
  undefined *puStack_40;
  undefined *puStack_3c;
  undefined *puStack_38;
  undefined *puStack_34;
  
  if (param_1 == 0) {
    uVar6 = 0x2c6d85bb;
    goto LAB_0c2e5f84;
  }
  if (param_2 == 0) {
    uVar6 = 0x2c77eb99;
    goto LAB_0c2e5f84;
  }
  func_0x0c06b0e8(6,0x2c6c680d,0x2c6e6c59,0x2c6e88e2);
  piRam200d0bc0 = (int *)func_0x0c071170(0x24);
  if (piRam200d0bc0 == (int *)0x0) {
    uVar6 = 0x2c69545e;
    goto LAB_0c2e5f84;
  }
  func_0x0c066740(piRam200d0bc0,0x24);
  iRam200d0bb4 = func_0x0c071170(0x14);
  if (iRam200d0bb4 == 0) {
    uVar6 = 0x2c6d3cc5;
    goto LAB_0c2e5f84;
  }
  func_0x0c066740(iRam200d0bb4,0x14);
  piRam200d0904 = (int *)func_0x0c071170(0xc);
  if (piRam200d0904 == (int *)0x0) {
    uVar6 = 0x2c6e6cc8;
    goto LAB_0c2e5f84;
  }
  func_0x0c066740(piRam200d0904,0xc);
  piVar7 = piRam200d0904;
  iVar2 = func_0x0c071170(2);
  piVar1 = piRam200d0904;
  *piVar7 = iVar2;
  if (*piVar1 == 0) {
    uVar6 = 0x2c6e7c20;
    goto LAB_0c2e5f84;
  }
  func_0x0c066740(*piVar1,2);
  piVar7 = piRam200d0904;
  iVar2 = func_0x0c071170(0x18);
  piVar1 = piRam200d0904;
  piVar7[1] = iVar2;
  if (piVar1[1] == 0) {
    uVar6 = 0x2c6e7c31;
    goto LAB_0c2e5f84;
  }
  func_0x0c066740(piVar1[1],0x18);
  piVar7 = piRam200d0904;
  iVar2 = func_0x0c071170(0x20);
  piVar1 = piRam200d0904;
  piVar7[2] = iVar2;
  if (piVar1[2] == 0) {
    uVar6 = 0x2c6e7c3f;
    goto LAB_0c2e5f84;
  }
  func_0x0c066740(piVar1[2],0x20);
  piVar7 = piRam200d0bc0;
  *piRam200d0bc0 = param_1;
  piVar7[1] = param_2;
  iVar2 = func_0x0c2e7300(0x2c6e7c50,*piRam200d0904,2);
  if (iVar2 == 0) {
    func_0x0c06b0e8(6,0x2c6e7c6a,0x2c6e6c59,0x2c6e88e2);
    if (0x37 < *(byte *)*piRam200d0904 - 5) {
      func_0x0c06b0e8(3,0x2c6e7c8f,0x2c6e6c59,0x2c6e88e2);
      *(undefined1 *)*piRam200d0904 = 0x19;
    }
    if (0x37 < *(byte *)(*piRam200d0904 + 1) - 5) {
      func_0x0c06b0e8(3,0x2c6e7cb2,0x2c6e6c59,0x2c6e88e2);
      piVar7 = piRam200d0904;
      goto LAB_0c2e60ae;
    }
  }
  else {
    func_0x0c06b0e8(4,0x2c6e7cd4,0x2c6e6c59,0x2c6e88e2);
    piVar7 = piRam200d0904;
    *(undefined1 *)*piRam200d0904 = 0x19;
LAB_0c2e60ae:
    *(undefined1 *)(*piVar7 + 1) = 5;
  }
  puVar3 = (undefined *)func_0x0c2e7300(0x2c6e772f,piRam200d0904[1],0x18);
  if (puVar3 == (undefined *)0x0) {
    puStack_40 = puVar3;
    puStack_3c = puVar3;
    puStack_38 = puVar3;
    puStack_34 = puVar3;
    FUN_0c2e514c(&puStack_40);
    func_0x0c06b0e8(6,0x2c6e7d09,0x2c6e6c59,0x2c6e88e2,piRam200d0904[1] + 8);
    iVar2 = func_0x0c434c78(piRam200d0904[1] + 8,&puStack_40);
    piVar7 = piRam200d0904;
    if (iVar2 != 0) {
      *(undefined4 *)piRam200d0904[1] = 0;
      *(undefined4 *)(piVar7[1] + 4) = 0;
      func_0x0c4600c8();
      uVar6 = 6;
      uVar5 = 0x2c6e7d24;
      goto LAB_0c2e6110;
    }
  }
  else {
    uVar6 = 4;
    uVar5 = 0x2c6e7d43;
LAB_0c2e6110:
    func_0x0c06b0e8(uVar6,uVar5,0x2c6e6c59,0x2c6e88e2);
  }
  iVar2 = func_0x0c3be8b4(param_2);
  if (iVar2 == 0) {
    uVar6 = 0x2c69546b;
  }
  else {
    *(undefined1 *)(iVar2 + 0x5b) = 0;
    func_0x0c3bea8c(iVar2,1);
    func_0x0c4349c0(&puStack_38,0,0x18);
    puStack_40 = &UNK_0c363815;
    puStack_3c = &UNK_0c363665;
    func_0x0c4349c0(auStack_58,0,0x18);
    puStack_60 = &UNK_0c363c25;
    puStack_5c = &UNK_0c363685;
    iStack_4c = iRam200d0bb4;
    func_0x0c3be8d0(iVar2,&puStack_40);
    func_0x0c3be8d0(iVar2,&puStack_60);
    func_0x0c3bf400(iVar2);
    piRam200d0bc0[2] = iVar2;
    iVar4 = func_0x0c3be964(iVar2);
    if (iVar4 != 0) {
      func_0x0c3c857e(iVar4,1);
      func_0x0c1bafe2(iVar4,3,0xfffffffb,0xc9);
      func_0x0c3be9f4(iVar2);
      piRam200d0bc0[3] = iVar4;
      return;
    }
    uVar6 = 0x2c6e7d68;
  }
LAB_0c2e5f84:
  func_0x0c06b0e8(3,0x2c63b1de,0x2c6e6c59,0x2c6e88e2,uVar6);
  return;
}


