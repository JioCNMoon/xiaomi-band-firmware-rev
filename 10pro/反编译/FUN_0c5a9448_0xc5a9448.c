// FUN_0c5a9448 @ 0xc5a9448  (thumb)

void FUN_0c5a9448(undefined4 param_1,char *param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uStack_468;
  undefined4 uStack_464;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  char acStack_454 [8];
  undefined1 auStack_44c [4];
  undefined4 uStack_448;
  int iStack_444;
  undefined1 auStack_420 [1024];
  
  uVar2 = func_0x0c4c8f30();
  func_0x0c4c8420(uVar2,0x148);
  uVar3 = Keyboard(0x2010d06c);
  func_0x0c4c8e78(uVar2,uVar3,0);
  func_0x0c4c8830(uVar2,2,0);
  func_0x0c4c9188(uVar2,2,0);
  FUN_0c130d20(6,0x2cbe6d04,0x2cb8d474,0x2cd3e180,*param_2);
  if (*param_2 == '\x03') {
    uVar3 = FUN_0c125c38(0x2cbe6d24);
    func_0x0c4c9490(uVar2,uVar3);
  }
  else if (*param_2 == '\x04') {
    uVar3 = FUN_0c125c38(0x2cbe6d34);
    func_0x0c4c9490(uVar2,uVar3);
  }
  uVar3 = func_0x0c4c8f30(param_1);
  func_0x0c4c8420(uVar3,0x144);
  func_0x0c4c8bf8(uVar3,0);
  uVar4 = Keyboard(0x2010d090);
  func_0x0c4c8e78(uVar3,uVar4,0);
  uStack_468 = CONCAT13(uStack_468._3_1_,0xff0000);
  uStack_468 = CONCAT22(uStack_468._2_2_,0x2750);
  func_0x0c4c8a70(uVar3,uStack_468,0);
  cVar1 = param_2[0x11];
  uVar4 = FUN_0c125c54(0x2cbddb0c,0x2cbddaf8,cVar1);
  func_0x0c4c8d60(uVar3,0x2cb39a24,cVar1,uVar4);
  func_0x0c4c8830(uVar3,2,0);
  func_0x0c4c8ef0(uVar3,uVar2,0xe,0,8);
  uVar2 = func_0x0c4c8f30(param_1);
  func_0x0c4c8bf8(uVar2,0);
  func_0x0c4c8420(uVar2,0x144);
  uStack_464 = CONCAT13(uStack_464._3_1_,0xff0000);
  uStack_464 = CONCAT22(uStack_464._2_2_,0xffff);
  func_0x0c4c8a70(uVar2,uStack_464,0);
  uVar4 = Keyboard(0x2010ce2c);
  func_0x0c4c8e78(uVar2,uVar4,0);
  uStack_460 = *(undefined4 *)(param_2 + 8);
  uStack_45c = *(undefined4 *)(param_2 + 0xc);
  FUN_0c1349ac(&uStack_460,auStack_44c);
  func_0x0c4c8980(auStack_420,0,0x400);
  readjust_scroll(acStack_454,10);
  if (*param_2 == '\x03') {
    if (acStack_454[0] == '\x01') {
      if (iStack_444 == 0) {
        uVar5 = 0x2cbe6d44;
        uVar4 = 0x2cbe6d60;
        goto LAB_0c5a963c;
      }
      if (iStack_444 < 0xc) {
        uVar5 = 0x2cbe6d44;
        uVar4 = 0x2cbe6d60;
      }
      else {
        iVar6 = iStack_444;
        if (iStack_444 != 0xc) {
          iVar6 = iStack_444 + -0xc;
        }
        uVar5 = 0x2cbe6d7c;
        uVar4 = 0x2cbe6d98;
        if (iStack_444 != 0xc) {
          iStack_444 = iVar6;
        }
      }
    }
    else {
      uVar5 = 0x2cbe6db4;
      uVar4 = 0x2cbe6dd0;
    }
  }
  else if (acStack_454[0] == '\x01') {
    if (iStack_444 == 0) {
      uVar5 = 0x2cbe6de8;
      uVar4 = 0x2cbe6e04;
LAB_0c5a963c:
      uVar4 = FUN_0c125c54(uVar4,uVar5,param_2[0x10]);
      FUN_0c12a8bc(auStack_420,0x400,uVar4,0xc,uStack_448,param_2[0x10]);
      goto LAB_0c5a95cc;
    }
    if (iStack_444 < 0xc) {
      uVar5 = 0x2cbe6de8;
      uVar4 = 0x2cbe6e04;
    }
    else {
      iVar6 = iStack_444;
      if (iStack_444 != 0xc) {
        iVar6 = iStack_444 + -0xc;
      }
      uVar5 = 0x2cbe6e20;
      uVar4 = 0x2cbe6e3c;
      if (iStack_444 != 0xc) {
        iStack_444 = iVar6;
      }
    }
  }
  else {
    uVar5 = 0x2cbe6e58;
    uVar4 = 0x2cbe6e74;
  }
  uVar4 = FUN_0c125c54(uVar4,uVar5,param_2[0x10]);
  FUN_0c12a8bc(auStack_420,0x400,uVar4,iStack_444,uStack_448,param_2[0x10]);
LAB_0c5a95cc:
  func_0x0c4c9490(uVar2,auStack_420);
  func_0x0c4c8ef0(uVar2,uVar3,0xe,0,8);
  return;
}


