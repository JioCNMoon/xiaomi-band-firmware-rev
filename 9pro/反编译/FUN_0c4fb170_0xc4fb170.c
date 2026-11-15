//  @ 0xc4fb170  (thumb)

undefined4 FUN_0c4fb170(int param_1,uint *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined1 uStack_75;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [36];
  undefined1 auStack_44 [36];
  
  if (iRam200efed1 == 0) {
    uVar7 = 7;
  }
  else if (iRam200efed5 == 5) {
    uVar7 = 2;
  }
  else if ((param_1 == 0) || (*param_2 < 0x100)) {
    uVar7 = 1;
  }
  else {
    uVar7 = 0;
    uStack_74 = 0x20;
    uStack_70 = 0x20;
    func_0x0c4349c0(auStack_68,0,0x24);
    func_0x0c4349c0(auStack_44,0,0x24);
    uStack_75 = 0;
    uStack_6c = 0;
    uVar3 = func_0x0c1ffcd4();
    iVar4 = func_0x0c201e7c(&uStack_75,auStack_68,&uStack_74,&uStack_6c);
    if ((iVar4 == 0) ||
       (iVar4 = func_0x0c201f48(auStack_44,&uStack_70), uVar2 = uStack_6c, uVar1 = uRam200effdd,
       iVar4 == 0)) {
      uVar7 = 9;
    }
    else {
      uVar6 = *param_2;
      uVar5 = func_0x0c1ffcdc();
      func_0x0c068350(param_1,uVar6,0x2c7c2c60,auStack_68,uVar2,auStack_44,uVar1,uVar3,3,uVar5);
      uVar6 = func_0x0c434888(param_1);
      *param_2 = uVar6;
      func_0x0c201738(0x2c7c2cb4,param_1);
    }
  }
  return uVar7;
}


