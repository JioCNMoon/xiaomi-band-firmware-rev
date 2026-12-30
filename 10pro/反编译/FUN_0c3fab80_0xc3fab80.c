// FUN_0c3fab80 @ 0xc3fab80  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c3fab80(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  uint *unaff_r4;
  undefined2 *puVar5;
  undefined4 unaff_r5;
  undefined2 *unaff_r7;
  int unaff_r8;
  undefined4 *puVar6;
  undefined8 uVar7;
  
  if (param_1 == 0) {
    uVar4 = *unaff_r4;
    if ((uVar4 & 0xff00ffff) == 0x100050c) {
      iVar2 = FUN_0c31ae94(0x2cb8630c,1);
      if (iVar2 != 0) {
        puVar5 = unaff_r7 + 10;
        func_0x0c4c8980(puVar5);
        FUN_0c985608(unaff_r7 + 0x20);
        FUN_0c985608(unaff_r7 + 0x3c);
        *(undefined4 *)(unaff_r7 + 0x38) = 300;
        *(undefined **)(unaff_r7 + 0x14) = &UNK_0ca46249;
        *(undefined4 *)(unaff_r7 + 0x54) = 300;
        unaff_r7[0xd] = 0x2d;
        *(undefined2 **)(unaff_r7 + 0x1c) = unaff_r7 + 0x3c;
        *(undefined **)(unaff_r7 + 0x1a) = &UNK_0ca462d9;
        *(undefined1 *)(unaff_r7 + 0xe) = 4;
        pcVar3 = pcRam200eb6e8;
        *(undefined2 **)(unaff_r7 + 0x16) = unaff_r7 + 0x20;
        (*pcVar3)(puVar5);
        puVar6 = (undefined4 *)(unaff_r7 + 4);
        pcVar3 = *(code **)(iRam200eb688 + 0x2c);
        *(undefined8 *)(unaff_r7 + 4) = 0xf0000000a8;
        (*pcVar3)(0x100000,*puVar6,*(undefined4 *)(unaff_r7 + 6));
        MobileSMS(1);
        func_0x0c4c8980(unaff_r7 + 0x3c);
        FUN_0c31adb0(0x2cb86324,unaff_r7 + 0x3c,0x2cb88ea8);
        uVar1 = (undefined2)unaff_r5;
        *unaff_r7 = uVar1;
        FUN_0c12bd34(1);
        unaff_r7[2] = uVar1;
        FUN_0c12bd34(4,unaff_r7 + 2,10);
        unaff_r7[4] = uVar1;
        FUN_0c12bd34(1,puVar6,10);
        unaff_r7[10] = uVar1;
        *(char *)(unaff_r7 + 0xb) = (char)unaff_r5;
        FUN_0c12bd34(2,puVar5,10);
        *(undefined2 **)(unaff_r7 + 0x20) = unaff_r7 + 0x3c;
        *(undefined2 **)(unaff_r7 + 0x22) = unaff_r7;
        *(undefined2 **)(unaff_r7 + 0x24) = unaff_r7 + 2;
        *(undefined4 **)(unaff_r7 + 0x26) = puVar6;
        *(undefined2 **)(unaff_r7 + 0x28) = puVar5;
        *(undefined4 *)(unaff_r7 + 0x2a) = unaff_r5;
        uVar7 = FUN_0c131664();
        FUN_0c9e44d8(0x18,6,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
      }
    }
    else if (uVar4 == _FUN_0c3fad5c) {
      FUN_0c44fd64();
    }
    else if (uVar4 < _FUN_0c3fad5c || uVar4 == _FUN_0c3fad5c) {
      if (uVar4 < 0x14) {
        if (uVar4 < 0x11) {
          return 0;
        }
        pcVar3 = *(code **)(unaff_r8 + 0x70);
        if (pcVar3 != (code *)0x0) {
          pcVar3 = (code *)(*pcVar3)();
          if (pcVar3 == (code *)0x0) {
            return 0;
          }
          uVar4 = *unaff_r4;
        }
        FUN_0c982b9c(*(undefined4 *)(unaff_r8 + 0x30),pcVar3,uVar4,unaff_r4[1]);
      }
      else {
        if (uVar4 != 0x1000003) {
          return 0;
        }
        (*pcRam200eb6f0)(1);
      }
    }
    else {
      if (uVar4 != 0x2000003) {
        return 0;
      }
      iVar2 = FUN_0c41eb38(0x23,4);
      if (iVar2 == 0) {
        iVar2 = (*pcRam200eb680)(0x23);
        if (iVar2 != 0) {
          return 1;
        }
        func_0x0c4c8980(unaff_r7 + 0x3c,0,0x2c);
        *(undefined **)(unaff_r7 + 0x4c) = &UNK_0ca462d9;
        pcVar3 = pcRam200eb6e8;
        *(undefined **)(unaff_r7 + 0x46) = &UNK_0ca461f1;
        *(undefined4 *)(unaff_r7 + 0x42) = 1;
        unaff_r7[0x3f] = 0x23;
        *(undefined1 *)(unaff_r7 + 0x40) = 4;
        (*pcVar3)(unaff_r7 + 0x3c);
      }
      pcVar3 = *(code **)(iRam200eb688 + 0x2c);
      *(undefined8 *)(unaff_r7 + 0x3c) = 0xf0000000a8;
      (*pcVar3)(0x100000,*(undefined4 *)(unaff_r7 + 0x3c),*(undefined4 *)(unaff_r7 + 0x3e));
    }
  }
  else {
    FUN_0c130d20(6,0x2cb862a8,0x2cb8629c,0x2cd18fc0);
    if (*unaff_r4 == 0x1000003) {
      func_0x0c4c8980(unaff_r7 + 0x3c,0,0x2c);
      pcVar3 = pcRam200eb6e8;
      *(undefined **)(unaff_r7 + 0x46) = &UNK_0ca46249;
      *(undefined **)(unaff_r7 + 0x4c) = &UNK_0ca462d9;
      unaff_r7[0x3f] = 0x53;
      *(undefined4 *)(unaff_r7 + 0x42) = 0x55;
      (*pcVar3)(unaff_r7 + 0x3c);
      (*pcRam200eb6fc)(0x2cb86304,0,0x2cb862e8);
    }
  }
  return 1;
}


