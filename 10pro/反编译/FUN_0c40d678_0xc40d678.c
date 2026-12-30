// FUN_0c40d678 @ 0xc40d678  (thumb)

uint FUN_0c40d678(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined *puVar8;
  undefined1 uVar9;
  int unaff_r4;
  int unaff_r5;
  short *psVar10;
  uint unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  bool bVar11;
  
  FUN_0c98aad8();
  func_0x0c4c8500();
  func_0x0c4c8ff0();
  FUN_0c98a9fc();
  FUN_0c98ad0c();
  FUN_0c98abcc();
  if (unaff_r6 < 4) {
    FUN_0c40d434();
    FUN_0c98abcc();
    FUN_0c40d434();
    FUN_0c98abcc();
    FUN_0c98ae7c();
    unaff_r7[0x11] = unaff_r10;
    unaff_r7[0x12] = unaff_r10;
    unaff_r7[0x13] = unaff_r10;
    iVar2 = Keyboard(0x2010ce38);
    *(undefined1 *)(unaff_r7 + 0x13) = 2;
    unaff_r7[0x11] = iVar2;
    unaff_r7[0x12] = -0x99999a;
    uVar5 = FUN_0c98e574();
    iVar2 = unaff_r6 - 1;
    bVar11 = iVar2 == 2;
    puVar8 = &UNK_0c40dd60;
    switch(iVar2) {
    case 0:
      return uVar5;
    case 1:
      if (0x11 < uVar5) {
        return (uint)(uVar5 == 0xd0);
      }
      if (uVar5 != 0) {
        uVar5 = 0x2867eU >> (uVar5 & 0xff) & 1;
      }
      return uVar5;
    case 2:
      while( true ) {
        if (bVar11) {
          FUN_0c130d20(3,0x2cbb5554,0x2cb7aa24,0x2cd2830c);
          return 0;
        }
        piVar1 = (int *)(puVar8 + 8);
        puVar8 = puVar8 + 0x10;
        if (unaff_r4 == *piVar1) break;
        iVar2 = iVar2 + 1;
        bVar11 = iVar2 == 0xa3;
      }
      if (*(int *)(unaff_r5 + iVar2 * 0x10) == 0) {
        return 0;
      }
      FUN_0c12a8bc(0x20114918,0x40,0x2cbb55f0,0x50);
      return 0x20114918;
    default:
      func_0x0c4c83f8();
      *(undefined2 *)(unaff_r7 + 0xf) = 0x813f;
      *(undefined1 *)((int)unaff_r7 + 0x3e) = 0xf6;
      func_0x0c4c8cb8();
      *(undefined2 *)(unaff_r7 + 0xe) = 0x813f;
      *(undefined1 *)((int)unaff_r7 + 0x3a) = 0xf6;
      FUN_0c98e00c();
      *(undefined2 *)(unaff_r7 + 2) = 0x2224;
      *(undefined1 *)((int)unaff_r7 + 10) = 0x22;
      func_0x0c4c8cb8();
      func_0x0c4c83f8();
      func_0x0c4c8770();
      func_0x0c4c8628();
      *(undefined2 *)(unaff_r7 + 3) = 0;
      *(undefined1 *)((int)unaff_r7 + 0xe) = 0;
      func_0x0c4c8cb8();
      func_0x0c4c7fa0(unaff_r7[1],0x2cb8cc18);
      *(undefined2 *)(unaff_r7 + 4) = 0xffff;
      *(undefined1 *)((int)unaff_r7 + 0x12) = 0xff;
      func_0x0c4c8a70();
      FUN_0c3ff898(*unaff_r7,0x2010cfe8,0x99,0);
      FUN_0c3ff898();
      FUN_0c3ff898();
      FUN_0c3ff898();
      func_0x0c4c9188();
      uVar3 = func_0x0c4c81e0();
      func_0x0c4c8628(uVar3,0x148,0x1c);
      func_0x0c4c8770(uVar3,0,0);
      func_0x0c4c8500(uVar3,0,0);
      func_0x0c4c83f8(uVar3,0xff,0);
      *(undefined2 *)(unaff_r7 + 0x11) = 0;
      *(undefined1 *)((int)unaff_r7 + 0x46) = 0;
      func_0x0c4c8cb8(uVar3,unaff_r7[0x11],0);
      func_0x0c4c9188(uVar3,2,0,0x82);
      func_0x0c4c91b0(uVar3,0x10);
      uVar6 = 0x1b;
      uVar7 = 0x2f;
      uVar9 = 0x6b;
    }
  }
  else {
    FUN_0c98abcc();
    FUN_0c98abcc();
    FUN_0c98ae7c();
    unaff_r7[0x11] = unaff_r10;
    unaff_r7[0x12] = unaff_r10;
    unaff_r7[0x13] = unaff_r10;
    iVar2 = Keyboard(0x2010ce38);
    *(undefined1 *)(unaff_r7 + 0x13) = 2;
    unaff_r7[0x11] = iVar2;
    unaff_r7[0x12] = -0x99999a;
    FUN_0c98e574();
    *(undefined2 *)(unaff_r7 + 2) = 0x2224;
    *(undefined1 *)((int)unaff_r7 + 10) = 0x22;
    func_0x0c4c8cb8();
    func_0x0c4c83f8();
    func_0x0c4c8770();
    func_0x0c4c8628();
    *(short *)(unaff_r7 + 3) = (short)unaff_r10;
    *(char *)((int)unaff_r7 + 0xe) = (char)unaff_r10;
    func_0x0c4c8cb8();
    func_0x0c4c7fa0(unaff_r7[1],0x2cb8ccbc);
    *(undefined2 *)(unaff_r7 + 7) = 0xffff;
    *(undefined1 *)((int)unaff_r7 + 0x1e) = 0xff;
    func_0x0c4c8a70();
    FUN_0c3ff898(*unaff_r7,0x2010cfe8,0x99,0);
    FUN_0c3ff898();
    FUN_0c3ff898();
    FUN_0c3ff898();
    func_0x0c4c9188();
    uVar3 = func_0x0c4c81e0();
    func_0x0c4c8628(uVar3,0x148,0x1c);
    func_0x0c4c8770(uVar3,0);
    func_0x0c4c8500(uVar3,0);
    func_0x0c4c83f8(uVar3,0xff,0);
    *(undefined2 *)(unaff_r7 + 0x11) = 0;
    *(undefined1 *)((int)unaff_r7 + 0x46) = 0;
    func_0x0c4c8cb8(uVar3,unaff_r7[0x11],0);
    func_0x0c4c9188(uVar3,2,0,0x82);
    func_0x0c4c91b0(uVar3,0x10);
    uVar6 = 0x24;
    uVar7 = 0x4e;
    uVar9 = 0x5b;
  }
  *(undefined1 *)(unaff_r7 + 0x10) = uVar6;
  *(undefined1 *)((int)unaff_r7 + 0x41) = uVar7;
  *(undefined1 *)((int)unaff_r7 + 0x42) = uVar9;
  uVar4 = func_0x0c4c8f30(uVar3);
  FUN_0c3ff898(uVar4,0x2010cfe8,0xff,0);
  func_0x0c4c8a70(uVar4,unaff_r7[0x10],0);
  func_0x0c4c8830(uVar4,1,0);
  func_0x0c4c9490(uVar4,0x2cb8c080);
  func_0x0c4c9188(uVar4,7,0xffffffee,0);
  uVar4 = func_0x0c4c8f30(uVar3);
  FUN_0c3ff898(uVar4,0x2010cfe8,0xff,0);
  func_0x0c4c8a70(uVar4,unaff_r7[0x10],0);
  func_0x0c4c8830(uVar4,2,0);
  func_0x0c4c9490(uVar4,0x2cb8ccf0);
  func_0x0c4c9160(uVar4,0);
  func_0x0c4c9188(uVar4,9,0);
  uVar3 = func_0x0c4c8f30(uVar3);
  FUN_0c3ff898(uVar3,0x2010cfe8,0xff,0);
  func_0x0c4c8a70(uVar3,unaff_r7[0x10],0);
  func_0x0c4c8830(uVar3,3,0);
  func_0x0c4c9490(uVar3,0x2cb8c088);
  func_0x0c4c9160(uVar3,0);
  uVar5 = func_0x0c4c9188(uVar3,8,0x12,0);
  if (unaff_r11 == 0) {
    if (*unaff_r7 == 0) {
joined_r0x0c40da16:
      if (unaff_r9 != 0) {
LAB_0c40da18:
        if (*(int *)(unaff_r6 * 0x68 + 0x200ceda8) == 0) {
          uVar5 = func_0x0c4c9490();
        }
        else {
          uVar5 = func_0x0c4c8d60();
        }
        if (unaff_r7[1] != 0) {
          uVar5 = func_0x0c4c9188();
        }
      }
      if (unaff_r8 == 0) goto LAB_0c40d94e;
      switch(unaff_r6) {
      case 0:
        FUN_0c125c54(0x2cb8cd10,0x2cb8ccf8,uRam200ceda8);
        func_0x0c4c9490();
        if (unaff_r9 == 0) goto LAB_0c40d93c;
        goto code_r0x0c40da7a;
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
code_r0x0c40da7a:
        func_0x0c4c8ef0();
      }
LAB_0c40d93c:
      uVar5 = func_0x0c4c8ef0(unaff_r7[1]);
      goto LAB_0c40d94e;
    }
    if (unaff_r6 < 4) {
      uVar3 = FUN_0c125c38(0x2cb8cd94);
      uVar5 = func_0x0c4c9490(*unaff_r7,uVar3);
      goto joined_r0x0c40da16;
    }
LAB_0c40d900:
    if (unaff_r9 != 0) goto LAB_0c40da18;
    if (unaff_r8 != 0) goto LAB_0c40d93c;
    if (unaff_r4 == 0) {
      return uVar5;
    }
    FUN_0c98e208();
LAB_0c40d968:
    FUN_0c98abcc();
    if (*(int *)(unaff_r6 * 0x68 + 0x200ceda8) == 0) {
      iVar2 = 0;
      if (unaff_r6 == 2) {
        do {
          iVar2 = iVar2 + 1;
          FUN_0c98e370();
        } while (iVar2 != 0x18);
        goto LAB_0c40d9a6;
      }
LAB_0c40dc40:
      iVar2 = 0;
      do {
        iVar2 = iVar2 + 1;
        FUN_0c98e370();
      } while (iVar2 != 0x30);
      goto LAB_0c40d9a6;
    }
    if (unaff_r6 == 2) {
      psVar10 = (short *)0x200cee7a;
      do {
        psVar10 = psVar10 + 1;
        if (*psVar10 == 0) {
          FUN_0c98e370();
        }
        else {
          FUN_0c98e370();
        }
      } while (psVar10 != (short *)0x200ceeaa);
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
      uVar5 = func_0x0c4c9188();
      if (*unaff_r7 != 0) {
        uVar3 = FUN_0c125c38(0x2cb8cd94);
        iVar2 = *unaff_r7;
        func_0x0c4c9490(iVar2,uVar3);
        uVar5 = func_0x0c4c8ef0(iVar2);
      }
      goto joined_r0x0c40da16;
    }
    uVar5 = func_0x0c4c9188();
    if (*unaff_r7 != 0) goto LAB_0c40d900;
    if (unaff_r9 != 0) goto LAB_0c40da18;
    if (unaff_r8 != 0) goto LAB_0c40d93c;
LAB_0c40d94e:
    if (unaff_r4 == 0) {
      return uVar5;
    }
    FUN_0c98e208();
    if (unaff_r6 < 4) {
      FUN_0c40d434();
      goto LAB_0c40d968;
    }
    FUN_0c98abcc();
    if (*(int *)(unaff_r6 * 0x68 + 0x200ceda8) == 0) goto LAB_0c40dc40;
  }
  iVar2 = 0;
  do {
    iVar2 = iVar2 + 1;
    FUN_0c98e370();
  } while (iVar2 != 0x30);
LAB_0c40d9a6:
  uVar5 = link_timeout();
  return uVar5;
}


