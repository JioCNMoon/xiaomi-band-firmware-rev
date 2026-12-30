// FUN_0c165ba4 @ 0xc165ba4  (thumb)

undefined4 FUN_0c165ba4(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auStack_30 [2];
  ushort uStack_2e;
  ushort uStack_2c;
  
  if (cRam200fe15c == '\0') goto LAB_0c165dd0;
  if (param_3 == 0) {
    return 0;
  }
  uRam200c8c35 = 1;
  do {
    wN3h();
    iRam200c8d70 = 0x3c085000;
    if (param_1 != 0) {
      iRam200c8d70 = param_1;
    }
    iRam200c8d90 = iRam200c8d70;
    iRam200fe160 = iRam200c8d70;
    if ((puRam200c8e58 == (undefined4 *)0x0) || ((code *)*puRam200c8e58 == (code *)0x0)) {
      uVar6 = 0x1e0;
      uVar5 = 0x150;
    }
    else {
      (*(code *)*puRam200c8e58)(puRam200c8e58,auStack_30);
      uVar5 = (uint)uStack_2e;
      uVar6 = (uint)uStack_2c;
    }
    FUN_0c171e1c(0x20,0x20,0);
    FUN_0c171e44(0x1e,0x1f);
    K0h(10,0xc);
    FUN_0c171ed8(10);
    FUN_0c171e88(uVar5 + 0x1f,uVar6 + 0x15);
    FUN_0c171f4c(0,0x150,0x1e0);
    FUN_0c171f4c(1,0x150,0x1e0);
    FUN_0c171e5c(0,0);
    FUN_0c171e5c(1,0);
    FUN_0c171f84(5,1);
    FUN_0c171f00(5,0x14f,0x1df);
    FUN_0c17237c(0);
    FUN_0c172224(1);
    FUN_0c172258(1);
    FUN_0c172180(1);
    FUN_0c172198(1);
    if (cRam200c8d7b == '\x10') {
      uVar1 = 5;
    }
    else {
      uVar1 = 3;
    }
    FUN_0c1721d8(uVar1);
    FUN_0c172160(0,1);
    FUN_0c17233c(5);
    FUN_0c172350(0);
    FUN_0c172310(1);
    FUN_0c1721b0(0);
    FUN_0c1723c4(0xf);
    FUN_0c1721c4(8);
    iRam200c8e7c = FUN_0c171de4();
    FUN_0c172208();
    FUN_0c12a25c(0x200fe180,0,1);
    FUN_0c12a25c(0x200fe14c,0,1);
    if (param_3 == 0) {
      FUN_0c12a25c(uRam200c8e84,0,2);
    }
    iVar4 = iRam200c8e7c;
    iVar2 = func_0x0c4c8080();
    if (iVar2 == 1) {
      *(undefined **)(iRame000ed08 + ((char)iVar4 + 0x10) * 4) = &UNK_0c225645;
      DataSynchronizationBarrier(0xf);
    }
    else {
      u0F((int)(char)iVar4,&UNK_0c220325);
    }
    uVar6 = (iRam200c8e7c + 0x10U & 0xff) - 0x10;
    if ((int)(uVar6 * 0x1000000) < 0) {
      *(undefined1 *)((iRam200c8e7c + 0x10U & 0xf) + 0xe000ed14) = 0xa0;
    }
    else {
      *(undefined1 *)((uVar6 & 0xff) + 0xe000e400) = 0xa0;
      iVar2 = ((uVar6 & 0xff) >> 5) * 4;
      iVar4 = 1 << (uVar6 & 0x1f);
      *(int *)(iVar2 + -0x1fff1d80) = iVar4;
      *(int *)(iVar2 + -0x1fff1f00) = iVar4;
    }
    FUN_0c12a25c(uRam200c8e74,0);
    FUN_0c172734(&UNK_0c225657);
    FUN_0c172740();
    FUN_0c164e98();
    FUN_0c171fdc(1);
    FUN_0c171ff4(0,1,5,6,5);
    FUN_0c171fa4(5,0);
    FUN_0c172394(0x1c);
    FUN_0c1723b0(5);
    FUN_0c171de8(1);
    FUN_0c165ab8(0);
    if ((int)uRam200c8d8c < 1) {
      uVar6 = uRam200c8d8c & 0xff;
      FUN_0c171dec(uVar6,*(undefined4 *)(uVar6 * 4 + 0x200fe160));
      FUN_0c171f00(uVar6,0x150,0x1e0);
      FUN_0c171dfc(uVar6,0x3f0);
      if ((int)uRam200c8d8c < 1) {
        FUN_0c172044(uRam200c8d8c,*(undefined1 *)((uRam200c8d8c & 0xff) * 4 + 0x2ccd4714));
        if ((int)uRam200c8d8c < 1) {
          FUN_0c171fa4(5,0);
          FUN_0c1659d4(uRam200c8dc0,uRam200c8dc1);
          FUN_0c165ab8(1);
          if (param_3 == 0) {
            iRam200c8e60 = param_3;
            iRam200c8e64 = param_3;
            func_0x0c4c9540(0);
            FUN_0c0e80c8(0,0x200c8ca0);
            FUN_0c31d2ac(0x200c8c38);
            uRam200c8e38 = 0;
            iRam200c8e2c = iRam200c8d70;
            uRam200c8e4c = 0;
          }
          FUN_0c172224(1);
          FUN_0c172258(1);
          FUN_0c172324(1);
          if (param_3 == 0) {
            FUN_0c165188();
            func_0x0c4c8d98(0,&UNK_0c22594d);
            uRam200fe18c = param_2;
            iRam200fe190 = param_1;
            if (param_1 == 0) {
              iRam200fe190 = 0x3c085000;
            }
          }
          cRam200fe15c = 1;
          return 0;
        }
        func_0x0c4c83c0(0x11,0x2ccd294c,0x2ccd457c);
        uVar3 = 0x7d6;
        uVar1 = 0x2ccd4569;
      }
      else {
        func_0x0c4c83c0(0x11,0x2ccd294c,0x2ccd45a1);
        uVar3 = 0xac5;
        uVar1 = 0x2ccd458f;
      }
    }
    else {
      func_0x0c4c83c0(0x11,0x2ccd294c,0x2ccd45c5);
      uVar3 = 0xad8;
      uVar1 = 0x2ccd45b3;
    }
    FUN_0c124180(uVar1,uVar3,0x2cccd7a2);
LAB_0c165dd0:
    uRam200c8c35 = 1;
    if (param_3 == 0) {
      puRam200c8e58 = (undefined4 *)FUN_0c31d248(0);
    }
  } while( true );
}


