// FUN_0c48e12c @ 0xc48e12c  (thumb)

undefined4 FUN_0c48e12c(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uStack_224;
  undefined1 auStack_220 [512];
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cba9154,0x2cba8be0,0x2cd24574);
  }
  else {
    if (param_2 < 3) {
      uVar2 = FUN_0c408514();
      uVar3 = FUN_0c125c38(*(undefined4 *)(param_2 * 4 + 0x2cd245b8));
      FUN_0c408560(uVar2,0,uVar3,0,0,0,6);
      parenleftinferior(uVar2);
      uVar3 = FUN_0c408c60(uVar2);
      FUN_0c99f4cc(uRam20111c8c,uVar3);
      func_0x0c4c8980(auStack_220,0,0x20);
      iVar4 = FUN_0c31b204(0x2cb95c6c,auStack_220,0x20);
      if (iVar4 != 0) {
        cVar1 = FUN_0c12bcd8(auStack_220);
        iVar4 = (int)cVar1;
      }
      FUN_0c130d20(6,0x2cba9320,0x2cba930c,0x2cd24550,iVar4);
      if (iVar4 == param_2) {
        FUN_0c99f54c(uVar3,1);
        uRam20111c88 = FUN_0c125c38(0x2cba9340);
        uVar5 = FUN_0c125c38(*(undefined4 *)(param_2 * 4 + 0x2cd245ac));
        func_0x0c4c8980(auStack_220,0,0x200);
        FUN_0c12a8bc(auStack_220,0x200,uRam20111c88,uVar5);
        uVar5 = func_0x0c4c8f30(param_1);
        PanelPmState(uVar5,0);
        func_0x0c4c8420(uVar5,0x130);
        func_0x0c4c9490(uVar5,auStack_220);
        func_0x0c4c80e8(uVar5,0x200007d1);
        func_0x0c4c8bf8(uVar5,0);
        uVar6 = Keyboard(0x2010cef8);
        func_0x0c4c8e78(uVar5,uVar6,0);
        uStack_224 = CONCAT13(uStack_224._3_1_,0x990000);
        uStack_224 = CONCAT22(uStack_224._2_2_,0x9999);
        func_0x0c4c8a70(uVar5,uStack_224,0);
        func_0x0c4c8ef0(uVar5,uVar2,0xe,0,0x10);
      }
      func_0x0c4c83f0(uVar3,&UNK_0c54e375,7,param_2);
      func_0x0c4c91b0(uVar3,4);
      return uVar2;
    }
    FUN_0c130d20(3,0x2cba916c,0x2cba8be0,0x2cd24574);
  }
  return 0;
}


