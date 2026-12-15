// FUN_0c806a44 @ 0xc806a44  (thumb)

void FUN_0c806a44(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 uVar6;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  undefined4 uStackY_1c;
  undefined4 *puVar7;
  
  iVar1 = func_0x0c596998();
  if ((((puRam2011415c == (undefined4 *)0x0) || (iVar2 = FUN_0c8a1664(*puRam2011415c), iVar2 == 0))
      || (iVar2 = FUN_0c8a1664(puRam2011415c[1]), iVar2 == 0)) ||
     (iVar2 = FUN_0c8a1664(puRam2011415c[2]), iVar2 == 0)) {
    return;
  }
  FUN_0c8a1664(*puRam2011415c);
  iVar2 = FUN_0ca4803c();
  FUN_0c8a1664(puRam2011415c[1]);
  iVar3 = FUN_0ca4803c();
  FUN_0c8a1664(puRam2011415c[2]);
  iVar4 = FUN_0ca4803c();
  if ((iVar2 == 0 && iVar3 == 0) && iVar4 == 0) {
    if (iVar1 == 0xd) {
      func_0x0c5964b8(puRam2011415c[6],2);
    }
    func_0x0c5964d0(puRam2011415c[6],0x141414,0);
    iVar1 = 0x2ccaaf20;
  }
  else {
    if (iVar1 == 0xd) {
      func_0x0c596cf0(puRam2011415c[6],2);
    }
    uStackY_1c = CONCAT13(uStackY_1c._3_1_,0x140000);
    uStackY_1c = CONCAT22(uStackY_1c._2_2_,0x1414);
    func_0x0c5964d0(puRam2011415c[6],uStackY_1c,0);
    func_0x0c596f60(puRam2011415c[6],0xff,0);
    func_0x0c596f60(puRam2011415c[6],0xe5,0x20);
    iVar1 = 0x2ccaaf48;
  }
  iVar2 = puRam2011415c[6];
  iVar3 = *(int *)(iVar2 + 0x38);
  if (iVar1 == 0) {
    if (iVar3 != 0) {
      func_0x0c597748(iVar3);
      *(undefined4 *)(iVar2 + 0x38) = 0;
    }
    return;
  }
  puVar7 = puRam2011415c;
  if (iVar3 == 0) {
    uVar6 = func_0x0c5965a8();
    *(undefined4 *)(iVar2 + 0x38) = uVar6;
    func_0x0c5964b8(uVar6,2);
    func_0x0c5964b8(*(undefined4 *)(iVar2 + 0x38),0x10);
    func_0x0c597290(*(undefined4 *)(iVar2 + 0x38),9,0,0);
    iVar3 = *(int *)(iVar2 + 0x38);
  }
  func_0x0c5963e8(iVar3,iVar1);
  bVar5 = *(byte *)(iVar2 + 0x60);
  if ((bVar5 & 8) == 0) {
    uVar6 = 0xfffffffc;
  }
  else {
    uVar6 = 4;
  }
  if (*(int *)(iVar2 + 0x34) == 0) {
    iVar1 = *(int *)(iVar2 + 0x38);
    if (iVar1 == 0) {
      return;
    }
    if (*(char *)(iVar2 + 0x40) != '\x01') {
      uVar6 = 0;
      goto SUB_0c596300;
    }
  }
  else {
    if (*(char *)(iVar2 + 0x40) != '\x01') {
      func_0x0c596ca0(*(int *)(iVar2 + 0x34),3);
      func_0x0c597290(*(undefined4 *)(iVar2 + 0x34),9,0,0,puVar7,unaff_r4,unaff_r5,unaff_r6,unaff_r7
                      ,in_lr);
      iVar1 = *(int *)(iVar2 + 0x38);
      if (iVar1 == 0) {
        return;
      }
      uVar6 = 0;
      goto SUB_0c596300;
    }
    func_0x0c596ca0();
    func_0x0c597290(*(undefined4 *)(iVar2 + 0x34),9,0,uVar6,puVar7,unaff_r4,unaff_r5,unaff_r6,
                    unaff_r7,in_lr);
    iVar1 = *(int *)(iVar2 + 0x38);
    if (iVar1 == 0) {
      return;
    }
    bVar5 = *(byte *)(iVar2 + 0x60);
  }
  if ((bVar5 & 0x18) == 0x18) {
    uVar6 = 0x708;
  }
  else {
    uVar6 = 0;
  }
SUB_0c596300:
  (*(code *)0x1c0733f5)(iVar1,uVar6);
  return;
}


