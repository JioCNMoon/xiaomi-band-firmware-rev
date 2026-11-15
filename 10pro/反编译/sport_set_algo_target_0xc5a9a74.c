// sport_set_algo_target @ 0xc5a9a74  (FUN_0c3a2658)

void sport_set_algo_target(undefined4 param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  int iVar4;
  ulonglong uVar5;
  undefined4 uStack_4e8;
  undefined4 uStack_4e4;
  char acStack_4dc [8];
  undefined1 auStack_4d4 [4];
  undefined4 uStack_4d0;
  int iStack_4cc;
  undefined1 auStack_4a8 [64];
  undefined1 auStack_468 [88];
  undefined1 auStack_410 [1024];
  
  pcVar1 = (char *)func_0x0c4c7a40(0x20);
  if (pcVar1 == (char *)0x0) {
    func_0x0c130d20(3,0x2cbe6f40,0x2cbe6f2c,0x2cd3e210);
    return;
  }
  func_0x0c4c89d0(pcVar1,param_1,0x20);
  func_0x0c4c8980(auStack_410,0,0x400);
  func_0x0c4c8980(auStack_468,0,0x58);
  func_0x0c4c8980(auStack_4a8,0,0x40);
  uStack_4e8 = *(undefined4 *)(pcVar1 + 8);
  uStack_4e4 = *(undefined4 *)(pcVar1 + 0xc);
  func_0x0c1349ac(&uStack_4e8,auStack_4d4);
  uVar2 = func_0x0c125c54(0x2cbe4e08,0x2cbe4df0,pcVar1[0x11]);
  func_0x0c12a8bc(auStack_4a8,0x40,uVar2,pcVar1[0x11]);
  func_0x0c3fed68(acStack_4dc,10);
  if (*pcVar1 == '\x03') {
    if (acStack_4dc[0] == '\x01') {
      if (iStack_4cc == 0) {
        uVar3 = 0x2cbe6d44;
        uVar2 = 0x2cbe6d60;
        goto LAB_0c5a9c6e;
      }
      if (iStack_4cc < 0xc) {
        uVar3 = 0x2cbe6d44;
        uVar2 = 0x2cbe6d60;
      }
      else {
        iVar4 = iStack_4cc;
        if (iStack_4cc != 0xc) {
          iVar4 = iStack_4cc + -0xc;
        }
        uVar3 = 0x2cbe6d7c;
        uVar2 = 0x2cbe6d98;
        if (iStack_4cc != 0xc) {
          iStack_4cc = iVar4;
        }
      }
    }
    else {
      uVar3 = 0x2cbe6db4;
      uVar2 = 0x2cbe6dd0;
    }
LAB_0c5a9b22:
    uVar2 = func_0x0c125c54(uVar2,uVar3,pcVar1[0x10]);
    func_0x0c12a8bc(auStack_410,0x400,uVar2,iStack_4cc,uStack_4d0,pcVar1[0x10]);
  }
  else {
    if (acStack_4dc[0] != '\x01') {
      uVar3 = 0x2cbe6e58;
      uVar2 = 0x2cbe6e74;
      goto LAB_0c5a9b22;
    }
    if (iStack_4cc != 0) {
      if (iStack_4cc < 0xc) {
        uVar3 = 0x2cbe6de8;
        uVar2 = 0x2cbe6e04;
      }
      else {
        iVar4 = iStack_4cc;
        if (iStack_4cc != 0xc) {
          iVar4 = iStack_4cc + -0xc;
        }
        uVar3 = 0x2cbe6e20;
        uVar2 = 0x2cbe6e3c;
        if (iStack_4cc != 0xc) {
          iStack_4cc = iVar4;
        }
      }
      goto LAB_0c5a9b22;
    }
    uVar3 = 0x2cbe6de8;
    uVar2 = 0x2cbe6e04;
LAB_0c5a9c6e:
    uVar2 = func_0x0c125c54(uVar2,uVar3,pcVar1[0x10]);
    func_0x0c12a8bc(auStack_410,0x400,uVar2,0xc,uStack_4d0,pcVar1[0x10]);
  }
  func_0x0c4c9520(auStack_468,0,0x58);
  if (*pcVar1 == '\x03') {
    uRam2011fa18 = func_0x0c125c38(0x2cbe6d24);
    uVar5 = func_0x0c9da774(5,0);
    uVar2 = (undefined4)(uVar5 >> 0x20);
  }
  else {
    if (*pcVar1 == '\x04') {
      uRam2011fa18 = func_0x0c125c38(0x2cbe6d34);
    }
    else {
      func_0x0c130d20(3,0x2cbe6f18,0x2cb8d474,0x2cd3e16c);
    }
    if (*pcVar1 == '\x03') {
      uVar5 = func_0x0c125c38(0x2cbe6d24);
    }
    else {
      if (*pcVar1 == '\x04') {
        uRam2011fa18 = func_0x0c125c38(0x2cbe6d34);
        uVar5 = func_0x0c9da774(5,1,0);
        uVar2 = (undefined4)(uVar5 >> 0x20);
        goto LAB_0c5a9b82;
      }
      func_0x0c130d20(3,0x2cbe6f18,0x2cb8d474,0x2cd3e16c);
      uVar5 = CONCAT44(extraout_r1,uRam2011fa18);
    }
    uRam2011fa18 = (undefined4)uVar5;
    uVar5 = uVar5 & 0xffffffff00000000;
    uVar2 = 0;
  }
LAB_0c5a9b82:
  func_0x0c9da790(auStack_468,(int)(uVar5 >> 0x20),(int)uVar5,uVar2);
  func_0x0c9da7c0(auStack_468,auStack_4a8);
  func_0x0c9da7d0(auStack_468,auStack_410);
  func_0x0c9da7e0(auStack_468,0x2cbd995c);
  func_0x0c9da7f0(auStack_468,0x2cbe6f5c);
  func_0x0c9da7b0(auStack_468,uRam2011fa18);
  func_0x0c9da840(auStack_468,0xfc3645);
  func_0x0c9da878(auStack_468,&UNK_0c6696c5);
  func_0x0c9da888(auStack_468,&UNK_0c669331);
  func_0x0c9da810(auStack_468,&UNK_0c669359);
  func_0x0c9da820(auStack_468,1);
  func_0x0c9da858(auStack_468,pcVar1);
  func_0x0c9da898(auStack_468);
  func_0x0c9b323c(0x2cbe6f88,8);
  return;
}


