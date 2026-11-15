//  @ 0xc3652b0  (thumb)

int FUN_0c3652b0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined1 auStack_150 [4];
  undefined1 uStack_14c;
  undefined1 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  int iStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  uint uStack_e0;
  undefined4 uStack_98;
  int iStack_94;
  int iStack_90;
  undefined4 uStack_84;
  uint uStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_60 [24];
  int iStack_48;
  
  uVar1 = func_0x0c071170(0x100);
  uVar2 = func_0x0c071170(0x100);
  func_0x0c068350(uVar1,0x100,0x2c70ab86,param_2,*param_1);
  func_0x0c068350(uVar2,0x100,0x2c70ab86,param_3,*param_1);
  if (*(char *)(param_1 + 1) == '\x01') {
    iVar6 = 0;
    func_0x0c454fd0(0,auStack_150,uVar1);
    func_0x0c09986c(auStack_150);
    iVar3 = func_0x0c09d664(0,auStack_150,uVar1,1,0,0);
    func_0x0c09986c(auStack_150);
    if (iVar3 < 0) {
      FUN_0c35e5e0(3,0x2c711d9a,0x2c711d89,0x448,0x2c711d89,uVar1);
    }
    else {
      iVar4 = func_0x0c09d664(0,auStack_150,uVar2,0x26,0x1a4,0);
      func_0x0c09986c(auStack_150);
      if (iVar4 < 0) {
        func_0x0c09d600(0,auStack_150,iVar3,0);
        uVar5 = func_0x0c090b8c(iVar4);
        FUN_0c35e5e0(3,0x2c711dc7,0x2c711d89,0x452,0x2c711d89,uVar1,iVar4,uVar5);
      }
      else {
        uVar7 = 0;
        do {
          iStack_48 = uStack_e0 - uVar7;
          uStack_14c = 6;
          uStack_130 = 5;
          iStack_124 = 0;
          uStack_120 = 0;
          uStack_7c = 0;
          uStack_12c = 0;
          uStack_11c = 0;
          uStack_98 = 0;
          uStack_84 = 0;
          uStack_128 = 0;
          iStack_94 = iVar4;
          iStack_90 = iVar3;
          uStack_80 = uVar7;
          func_0x0c09cea0(auStack_60);
          iVar6 = iStack_124;
          func_0x0c09986c(auStack_150);
          if (iVar6 == -1) {
            iVar6 = 0;
            goto LAB_0c365412;
          }
          uVar7 = uVar7 + iVar6;
        } while (uVar7 < uStack_e0);
        iVar6 = 1;
LAB_0c365412:
        func_0x0c09d600(0,auStack_150,iVar3);
        func_0x0c09986c(auStack_150);
        func_0x0c09d600(0,auStack_150,iVar4);
        func_0x0c09986c(auStack_150);
        if (iVar6 == 0) {
          uVar5 = func_0x0c090b8c(iVar4);
          FUN_0c35e5e0(3,0x2c711dfb,0x2c711d89,0x468,0x2c711d89,iVar4,uVar5);
        }
      }
    }
LAB_0c365350:
    func_0x0c070790(uVar1);
    func_0x0c070790(uVar2);
  }
  else {
    if (*(char *)(param_1 + 1) == '\x02') {
      iVar6 = func_0x0c455010(0,auStack_150,uVar2,0x1ff);
      func_0x0c09986c(auStack_150);
      if (iVar6 == 0) {
        iVar6 = FUN_0c3650c4(param_4,uVar1,uVar2,&UNK_0c3e54f1);
        goto LAB_0c365350;
      }
      uVar5 = func_0x0c090b8c(iVar6);
      FUN_0c35e5e0(3,0x2c711e2e,0x2c711d89,0x476,0x2c711d89,iVar6,uVar5);
    }
    else {
      FUN_0c35e5e0(3,0x2c711e5e,0x2c711d89,0x481,0x2c711d89);
    }
    func_0x0c070790(uVar1);
    func_0x0c070790(uVar2);
    iVar6 = 0;
  }
  return iVar6;
}


