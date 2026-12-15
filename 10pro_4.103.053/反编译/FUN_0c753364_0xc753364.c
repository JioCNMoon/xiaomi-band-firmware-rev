// FUN_0c753364 @ 0xc753364  (thumb)

void FUN_0c753364(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_1c;
  
  if (puRam2010d36c == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda7d4,0x2cc885c0,0x2cc52434);
    return;
  }
  func_0x0c595ea0(puRam2010d36c[0xc]);
  if (*(byte *)(puRam2010d36c + 0xd) < 6) {
    return;
  }
  iVar7 = 0;
  do {
    if (puRam2010d36c[iVar7 + 3] != 0) {
      func_0x0c596cf0(puRam2010d36c[iVar7 + 3],1);
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 != 6);
  iVar7 = FUN_0c901054();
  if (*(char *)(iVar7 + 0x120) == '\0') {
    uVar5 = 0x2cc886b0;
  }
  else {
    uVar5 = 0x2cc886a8;
  }
  uVar3 = func_0x0c597140(0x2010d364,uVar5);
  puVar6 = puRam2010d36c;
  if (uVar3 != 0) {
    uStack_2c = 0x2cbf83b4;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_28 = 0;
    FUN_0c8fb0e8(&uStack_38);
    puVar6 = puRam2010d36c;
    if (puRam2010d36c == (undefined4 *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda830,0x2cc885c0,0x2cc52434);
      puVar6 = puRam2010d36c;
    }
    else {
      uRam2010d364 = 0;
      *(undefined1 *)(puRam2010d36c + 0xd) = 0;
      uRam2010d364 = uRam2010d364 & 0xffffff;
      uRam2010d368 = 0;
    }
    func_0x0c5964b8(puVar6[10],1);
    uVar5 = uRam2cdc3d74;
    if (puRam2010d36c == (undefined4 *)0x0) {
      uStack_28 = 0x2cc52434;
      uStack_30 = 0x2cdda808;
      uStack_2c = 0x2cc885c0;
      FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc);
      return;
    }
    uVar8 = puRam2010d36c[10];
    uRam2010d360 = uRam2cdc3d74;
    uVar2 = FUN_0ca41974();
    func_0x0c595c20(uVar8,uVar2);
    uStack_1c = CONCAT13(uStack_1c._3_1_,0xaaaaaa);
    iVar7 = func_0x0c597140(uVar5,uRam2cdc3d74);
    if (iVar7 == 0) {
      uStack_1c = CONCAT13(uStack_1c._3_1_,0xf22424);
    }
    (*(code *)0x2c5bb5)(puRam2010d36c[10],uStack_1c,0);
    return;
  }
  if (puRam2010d36c == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda830,0x2cc885c0,0x2cc52434);
    puVar6 = puRam2010d36c;
    if (puRam2010d36c == (undefined4 *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda780,0x2cc885c0,0x2cc52434);
      goto LAB_0c753506;
    }
  }
  else {
    uRam2010d364 = uVar3;
    *(undefined1 *)(puRam2010d36c + 0xd) = 0;
    uRam2010d364 = uRam2010d364 & 0xffffff;
    uRam2010d368 = 0;
  }
  if (puVar6[2] != 0) {
    func_0x0c597748();
    puVar1 = puRam2010d36c;
    uVar5 = FUN_0c89e6c8(*puRam2010d36c);
    puVar6 = puRam2010d36c;
    puVar1[2] = uVar5;
  }
  func_0x0c596cf0(puVar6[1],1);
  func_0x0c5964b8(puRam2010d36c[2],1);
  iVar7 = FUN_0c5f91d0(puRam2010d36c[2],0x200e1900);
  if (iVar7 != 0) {
    func_0x0c596e18(&uStack_38,0,0x20);
    uStack_24 = 0xc753101;
    uStack_34 = 0xc7531ad;
    iVar4 = FUN_0c901054();
    if (*(char *)(iVar4 + 0x120) == '\0') {
      uVar5 = FUN_0ca41974(0x2cc886d0);
    }
    else {
      uVar5 = FUN_0ca41974(0x2cc886b8);
    }
    uVar2 = FUN_0c909348(0x20119f8c);
    func_0x0c595d58(iVar7,uVar2,0x90000);
    FUN_0c5f9294(iVar7,1,0,uVar5,0,&uStack_38,2);
    return;
  }
LAB_0c753506:
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda7bc,0x2cc885c0,0x2cc44ef8);
  return;
}


