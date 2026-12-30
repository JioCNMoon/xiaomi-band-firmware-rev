// FUN_0c40deec @ 0xc40deec  (thumb)

void FUN_0c40deec(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  int iVar3;
  short *psVar4;
  uint unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r11;
  
  func_0x0c4c8cb8(param_1,unaff_r7[2],0);
  func_0x0c4c83f8();
  func_0x0c4c8770();
  func_0x0c4c8628();
  *(undefined2 *)(unaff_r7 + 3) = 0;
  *(undefined1 *)((int)unaff_r7 + 0xe) = 0;
  func_0x0c4c8cb8();
  func_0x0c4c7fa0(unaff_r7[1],0x2cb8cc50);
  *(undefined2 *)(unaff_r7 + 5) = 0xffff;
  *(undefined1 *)((int)unaff_r7 + 0x16) = 0xff;
  func_0x0c4c8a70();
  FUN_0c3ff898(*unaff_r7,0x2010cfe8,0x99,0);
  FUN_0c3ff898();
  FUN_0c3ff898();
  FUN_0c3ff898();
  func_0x0c4c9188();
  uVar2 = func_0x0c4c81e0();
  func_0x0c4c8628(uVar2,0x148,0x1c);
  func_0x0c4c8770(uVar2,0,0);
  func_0x0c4c8500(uVar2,0,0);
  func_0x0c4c83f8(uVar2,0xff,0);
  *(undefined2 *)(unaff_r7 + 0x11) = 0;
  *(undefined1 *)((int)unaff_r7 + 0x46) = 0;
  func_0x0c4c8cb8(uVar2,unaff_r7[0x11],0);
  func_0x0c4c9188(uVar2,2,0,0x82);
  func_0x0c4c91b0(uVar2,0x10);
  *(undefined1 *)(unaff_r7 + 0x10) = 0x24;
  *(undefined1 *)((int)unaff_r7 + 0x41) = 0x4e;
  *(undefined1 *)((int)unaff_r7 + 0x42) = 0x5b;
  uVar1 = func_0x0c4c8f30(uVar2);
  FUN_0c3ff898(uVar1,0x2010cfe8,0xff,0);
  func_0x0c4c8a70(uVar1,unaff_r7[0x10],0);
  func_0x0c4c8830(uVar1,1,0);
  func_0x0c4c9490(uVar1,0x2cb8c080);
  func_0x0c4c9188(uVar1,7,0xffffffee,0);
  uVar1 = func_0x0c4c8f30(uVar2);
  FUN_0c3ff898(uVar1,0x2010cfe8,0xff,0);
  func_0x0c4c8a70(uVar1,unaff_r7[0x10],0);
  func_0x0c4c8830(uVar1,2,0);
  func_0x0c4c9490(uVar1,0x2cb8ccf0);
  func_0x0c4c9160(uVar1,0);
  func_0x0c4c9188(uVar1,9,0);
  uVar1 = func_0x0c4c8f30(uVar2);
  FUN_0c3ff898(uVar1,0x2010cfe8,0xff,0);
  func_0x0c4c8a70(uVar1,unaff_r7[0x10],0);
  func_0x0c4c8830(uVar1,3,0);
  func_0x0c4c9490(uVar1,0x2cb8c088);
  func_0x0c4c9160(uVar1,0);
  func_0x0c4c9188(uVar1,8,0x12,0);
  if (unaff_r11 == 0) {
    if (*unaff_r7 == 0) {
joined_r0x0c40da16:
      if (unaff_r9 != 0) {
LAB_0c40da18:
        if (*(int *)(unaff_r6 * 0x68 + 0x200ceda8) == 0) {
          func_0x0c4c9490();
        }
        else {
          func_0x0c4c8d60();
        }
        if (unaff_r7[1] != 0) {
          func_0x0c4c9188();
        }
      }
      if (unaff_r8 == 0) goto LAB_0c40d94e;
      switch(unaff_r6) {
      case 0:
        FUN_0c125c54(0x2cb8cd10,0x2cb8ccf8,uRam200ceda8);
        func_0x0c4c9490();
        if (unaff_r9 == 0) goto LAB_0c40d93c;
        goto LAB_0c40da7a;
      case 1:
        FUN_0c125c54(0x2cb8cd3c,0x2cb8cd28,uRam200cee10);
        func_0x0c4c9490();
        break;
      case 2:
        FUN_0c125c54(0x2cb8cd80,0x2cb8cd68,uRam200cee78);
        func_0x0c4c9490();
        break;
      case 3:
        FUN_0c125c54(0x2cb8cd50,0x2cb8cd50,uRam200cee78);
        func_0x0c4c9490();
      default:
      }
      if (unaff_r9 != 0) {
LAB_0c40da7a:
        func_0x0c4c8ef0();
      }
LAB_0c40d93c:
      func_0x0c4c8ef0(unaff_r7[1]);
      goto LAB_0c40d94e;
    }
    if (unaff_r6 < 4) {
      uVar1 = FUN_0c125c38(0x2cb8cd94);
      func_0x0c4c9490(*unaff_r7,uVar1);
      goto joined_r0x0c40da16;
    }
LAB_0c40d900:
    if (unaff_r9 != 0) goto LAB_0c40da18;
    if (unaff_r8 != 0) goto LAB_0c40d93c;
    if (unaff_r4 == 0) {
      return;
    }
    FUN_0c98e208();
LAB_0c40d968:
    FUN_0c98abcc();
    if (*(int *)(unaff_r6 * 0x68 + 0x200ceda8) == 0) {
      iVar3 = 0;
      if (unaff_r6 == 2) {
        do {
          iVar3 = iVar3 + 1;
          FUN_0c98e370();
        } while (iVar3 != 0x18);
        goto LAB_0c40d9a6;
      }
LAB_0c40dc40:
      iVar3 = 0;
      do {
        iVar3 = iVar3 + 1;
        FUN_0c98e370();
      } while (iVar3 != 0x30);
      goto LAB_0c40d9a6;
    }
    if (unaff_r6 == 2) {
      psVar4 = (short *)0x200cee7a;
      do {
        psVar4 = psVar4 + 1;
        if (*psVar4 == 0) {
          FUN_0c98e370();
        }
        else {
          FUN_0c98e370();
        }
      } while (psVar4 != (short *)0x200ceeaa);
      goto LAB_0c40d9a6;
    }
  }
  else {
    if (unaff_r6 < 4) {
      if (unaff_r6 == 2) {
        EPSILON();
      }
      else if (unaff_r6 == 3) {
        POSITIVE_INFINITY();
      }
      else if (unaff_r6 == 1) {
        MIN_VALUE();
      }
      else {
        MAX_VALUE();
      }
      func_0x0c4c8d60();
      func_0x0c4c9188();
      if (*unaff_r7 != 0) {
        uVar1 = FUN_0c125c38(0x2cb8cd94);
        iVar3 = *unaff_r7;
        func_0x0c4c9490(iVar3,uVar1);
        func_0x0c4c8ef0(iVar3);
      }
      goto joined_r0x0c40da16;
    }
    func_0x0c4c9188();
    if (*unaff_r7 != 0) goto LAB_0c40d900;
    if (unaff_r9 != 0) goto LAB_0c40da18;
    if (unaff_r8 != 0) goto LAB_0c40d93c;
LAB_0c40d94e:
    if (unaff_r4 == 0) {
      return;
    }
    FUN_0c98e208();
    if (unaff_r6 < 4) {
      FUN_0c40d434();
      goto LAB_0c40d968;
    }
    FUN_0c98abcc();
    if (*(int *)(unaff_r6 * 0x68 + 0x200ceda8) == 0) goto LAB_0c40dc40;
  }
  iVar3 = 0;
  do {
    iVar3 = iVar3 + 1;
    FUN_0c98e370();
  } while (iVar3 != 0x30);
LAB_0c40d9a6:
  link_timeout();
  return;
}


