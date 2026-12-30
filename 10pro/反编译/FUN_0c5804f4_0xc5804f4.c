// FUN_0c5804f4 @ 0xc5804f4  (thumb)

void FUN_0c5804f4(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  
  iVar5 = 0;
  cRam2011d63c = '\0';
  uRam2011d638 = 0;
  uVar4 = FUN_0c125c38(0x2cbdefa8);
  FUN_0c9a7260(param_1,uVar4,0,0,0);
  puVar7 = puRam2011d628;
  if (puRam2011d628 == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2cbdefc0,0x2cbde740,0x2cd3b110);
  }
  else {
    uVar4 = func_0x0c4c8f30(param_1);
    puVar1 = puRam2011d628;
    *puVar7 = uVar4;
    uVar6 = *puVar1;
    uVar4 = Keyboard(0x2010cf28);
    func_0x0c4c8e78(uVar6,uVar4,0);
    func_0x0c4c8a70(*puRam2011d628,0xffffff,0);
    func_0x0c4c8bf8(*puRam2011d628,0);
    func_0x0c4c8420(*puRam2011d628,0x144);
    uVar6 = *puRam2011d628;
    uVar4 = FUN_0c125c38(uRam200db288);
    func_0x0c4c9490(uVar6,uVar4);
    func_0x0c4c8830(*puRam2011d628,2,0);
    func_0x0c4c8ef0(*puRam2011d628,param_1,2,0,0x38);
    uRam2011d62c = FUN_0c99f480();
    puVar7 = (undefined4 *)0x200db260;
    do {
      while( true ) {
        puVar1 = puRam2011d628;
        uVar4 = FUN_0c408514(param_1);
        puVar3 = puRam2011d628;
        puVar1[iVar5 + 1] = uVar4;
        uVar6 = puVar3[iVar5 + 1];
        uVar4 = FUN_0c125c38(*puVar7);
        FUN_0c408560(uVar6,0,uVar4,0,0,0,6);
        uVar4 = FUN_0c408c60(puRam2011d628[iVar5 + 1]);
        FUN_0c99f4cc(uRam2011d62c,uVar4);
        func_0x0c4c83f0(uVar4,&UNK_0c6407e5,7,0);
        func_0x0c4c91b0(uVar4,4);
        if (iVar5 != 0) break;
        func_0x0c4c8ef0(puRam2011d628[1],*puRam2011d628,0xe,0,8);
        iVar5 = 1;
        puVar7 = puVar7 + 1;
      }
      puVar1 = puRam2011d628 + iVar5;
      iVar2 = iVar5 + 1;
      iVar5 = iVar5 + 1;
      func_0x0c4c8ef0(puRam2011d628[iVar2],*puVar1,0xe,0,8);
      puVar7 = puVar7 + 1;
    } while (iVar5 != 5);
  }
  puVar7 = puRam2011d628;
  uVar4 = FUN_0c988474(param_1);
  puVar1 = puRam2011d628;
  puVar7[6] = uVar4;
  func_0x0c4c8628(puVar1[6],0xa0,0x58);
  func_0x0c4c8500(puRam2011d628[6],100,0);
  func_0x0c4c8cb8(puRam2011d628[6],0x222222,0);
  iVar5 = puRam2011d628[6];
  if (iVar5 == 0) goto LAB_0c58068e;
  if (cRam2011d63c == '\0') {
    if ((char)uRam2011d638 != '\0') goto LAB_0c58067a;
LAB_0c5806de:
    func_0x0c4c91b0(iVar5,2);
    uVar4 = 0x2cbdf000;
  }
  else {
    if ((cRam2011d63c != '\x01') || (uRam2011d638._1_1_ == '\0')) goto LAB_0c5806de;
LAB_0c58067a:
    func_0x0c4c8960(iVar5,2);
    uVar4 = 0x2cbdefdc;
  }
  FUN_0c9884ec(puRam2011d628[6],uVar4);
  iVar5 = puRam2011d628[6];
LAB_0c58068e:
  func_0x0c4c83f0(iVar5,&UNK_0c640a81,7,0);
  func_0x0c4c8ef0(puRam2011d628[6],puRam2011d628[5],0xe,0,0x18);
  func_0x0c4c93c0(param_1,4,0);
  return;
}


