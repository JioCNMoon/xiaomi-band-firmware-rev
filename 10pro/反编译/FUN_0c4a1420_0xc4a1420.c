// FUN_0c4a1420 @ 0xc4a1420  (thumb)

void FUN_0c4a1420(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  undefined4 uStack_2c;
  
  FUN_0c130d20(6,0x2cb88160,0x2cba5818,0x2cd254d4);
  if (iRam20112d7c == 0) {
    iRam20112d7c = func_0x0c4c8f30(uRam20112d90);
    FUN_0c3ff898(iRam20112d7c,0x2010cf04,0xff,0);
    func_0x0c4c8a70(iRam20112d7c,0x666666,0);
  }
  iVar1 = func_0x0c4c81c0(iRam20112d7c,1);
  if (iVar1 != 0) {
    func_0x0c4c91b0(iRam20112d7c,1);
  }
  func_0x0c4c8628(iRam20112d7c,0x172,0x2a);
  iVar1 = iRam20112d7c;
  uVar2 = FUN_0c125c38(0x2cbac51c);
  func_0x0c4c9490(iVar1,uVar2);
  func_0x0c4c8830(iRam20112d7c,2,0);
  func_0x0c4c8bf8(iRam20112d7c,0);
  func_0x0c4c9188(iRam20112d7c,2,0,param_1);
  if (iRam200d33ac != 0x200d33a8) {
    iVar4 = 0;
    iVar1 = iRam200d33ac;
    iVar5 = *(int *)(iRam200d33ac + 4);
    do {
      if (*(char *)(iVar1 + 0x51) == '\0') {
        uVar2 = FUN_0c2e8f98(iVar1 + 9);
        FUN_0c130d20(6,0x2cbac534,0x2cba5818,0x2cd254d4,uVar2,iVar1 + 0xf,
                     *(undefined1 *)(iVar1 + 0x50));
        if ((*(int *)(iVar1 + 0x54) != 0) &&
           (func_0x0c4c8960(*(int *)(iVar1 + 0x54),1), *(int *)(iVar1 + 0x54) != 0)) {
          func_0x0c4c8de8();
          *(undefined4 *)(iVar1 + 0x58) = 0;
          *(undefined4 *)(iVar1 + 0x5c) = 0;
          *(undefined4 *)(iVar1 + 0x54) = 0;
        }
        uVar2 = FUN_0c408514(uRam20112d90);
        *(undefined4 *)(iVar1 + 0x54) = uVar2;
        func_0x0c4c8628(uVar2,0x1a2,0x78);
        FUN_0c3ff898(*(undefined4 *)(iVar1 + 0x54),0x2010cf28,0xff,0x90000);
        FUN_0c408560(*(undefined4 *)(iVar1 + 0x54),0x2cba5b2c,iVar1 + 0xf,0,0,0,0);
        func_0x0c4c83f0(*(undefined4 *)(iVar1 + 0x54),&UNK_0c564339,7,iVar1);
        FUN_0c48c188(*(undefined4 *)(iVar1 + 0x54),0xeb);
        if (*(int *)(iVar1 + 0x58) == 0) {
          uVar2 = FUN_0c988474(*(undefined4 *)(iVar1 + 0x54));
          *(undefined4 *)(iVar1 + 0x58) = uVar2;
          func_0x0c4c83f8(uVar2,0,0);
          FUN_0c9884ec(*(undefined4 *)(iVar1 + 0x58),0x2cbac560);
          func_0x0c4c8628(*(undefined4 *)(iVar1 + 0x58),0x30);
          func_0x0c4c83f0(*(undefined4 *)(iVar1 + 0x58),&UNK_0c564339,7,iVar1);
        }
        iVar3 = *(int *)(iVar1 + 0x5c);
        if (*(char *)(iVar1 + 0x50) == '\x01') {
          if (iVar3 == 0) {
            uVar2 = lineNumber(*(undefined4 *)(iVar1 + 0x54));
            *(undefined4 *)(iVar1 + 0x5c) = uVar2;
          }
          func_0x0c4c8960(*(undefined4 *)(iVar1 + 0x58),1);
          func_0x0c4c91b0(*(undefined4 *)(iVar1 + 0x5c),1);
          hasOwnProperty(*(undefined4 *)(iVar1 + 0x5c));
          func_0x0c4c7d08(*(undefined4 *)(iVar1 + 0x5c),0x99,0);
          iVar3 = *(int *)(iVar1 + 0x5c);
          if (*(int *)(iVar3 + 0x44) != 0) {
            func_0x0c4c81b8(iVar3,0x2400 / *(int *)(iVar3 + 0x44));
            iVar3 = *(int *)(iVar1 + 0x5c);
          }
          func_0x0c4c8ef0(iVar3,*(undefined4 *)(iVar1 + 0x54),1,0x15a,0x1c);
          func_0x0c4c91b0(*(undefined4 *)(iVar1 + 0x54),1);
          if (iVar4 != 0) goto LAB_0c4a1508;
LAB_0c4a1612:
          func_0x0c4c8ef0(*(undefined4 *)(iVar1 + 0x54),iRam20112d7c,0xe,iVar4,10);
        }
        else {
          if (iVar3 != 0) {
            func_0x0c4c8960(iVar3,1);
            isPrototypeOf(*(undefined4 *)(iVar1 + 0x5c));
          }
          if (*(int *)(iVar1 + 0x58) != 0) {
            func_0x0c4c91b0(*(int *)(iVar1 + 0x58),1);
          }
          uVar2 = *(undefined4 *)(iVar1 + 0x54);
          uStack_2c = CONCAT13(uStack_2c._3_1_,0x220000);
          uStack_2c = CONCAT22(uStack_2c._2_2_,0x2222);
          func_0x0c4c8cb8(uVar2,uStack_2c,0);
          func_0x0c4c83f8(uVar2,0xff,0);
          func_0x0c4c8ef0(*(undefined4 *)(iVar1 + 0x58),*(undefined4 *)(iVar1 + 0x54),1,0x15a,0x24);
          func_0x0c4c91b0(*(undefined4 *)(iVar1 + 0x54),1);
          if (iVar4 == 0) goto LAB_0c4a1612;
LAB_0c4a1508:
          func_0x0c4c8ef0(*(undefined4 *)(iVar1 + 0x54),iVar4,0xe,0,8);
        }
        iVar4 = *(int *)(iVar1 + 0x54);
      }
      bVar6 = iVar5 != 0x200d33a8;
      iVar1 = iVar5;
      iVar5 = *(int *)(iVar5 + 4);
    } while (bVar6);
  }
  return;
}


