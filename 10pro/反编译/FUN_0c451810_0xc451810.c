// FUN_0c451810 @ 0xc451810  (thumb)

void FUN_0c451810(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  uint uStack_a4;
  uint uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_54 [12];
  undefined4 uStack_48;
  undefined4 uStack_3c;
  
  uStack_a4 = uStack_a4 & 0xff000000;
  func_0x0c4c8cb8(param_1,uStack_a4,0);
  uVar4 = FUN_0c125c38(0x2cb99300);
  iVar5 = FUN_0c40a6c4(param_1,uVar4,1,0,0);
  FUN_0c40a9a4(iVar5,0xffffff);
  func_0x0c4c83f8(iVar5,0,0);
  if ((iVar5 != 0) && (iVar6 = func_0x0c4c7ff0(iVar5), 199 < iVar6)) {
    func_0x0c4c8930(0x201101e4);
    uRam2011021c = 1000;
    puRam201101f4 = &UNK_0c511525;
    uRam20110218 = 0xfffffe0c;
    uRam20110228 = 1;
    uVar4 = func_0x0c4c9468(0x40);
    func_0x0c4c7bb8(iVar5,uVar4,0);
    func_0x0c4c8bf8(iVar5,3);
    func_0x0c4c7b98(iVar5,0x201101e4,0);
    func_0x0c4c8420(iVar5,200);
  }
  uVar4 = FUN_0c9a7244(param_1);
  func_0x0c4c89c0(uVar4,0);
  func_0x0c4c7c60(uVar4,0);
  func_0x0c4c80a0(uVar4,0);
  func_0x0c4c93c0(uVar4,0);
  func_0x0c4c83f8(uVar4,0);
  func_0x0c4c8770(uVar4,0);
  func_0x0c4c8628(uVar4,0x150,0x1a8);
  func_0x0c4c93c0(uVar4,0x20,0);
  func_0x0c4c80a0(uVar4,0);
  func_0x0c4c8248(uVar4,8,0);
  func_0x0c4c7b20(uVar4,1);
  func_0x0c4c89c0(uVar4,4,0);
  func_0x0c4c7c60(uVar4,4,0);
  func_0x0c4c8500(uVar4,0);
  uStack_9c = uStack_9c & 0xff000000;
  func_0x0c4c8cb8(uVar4,uStack_9c,0);
  func_0x0c4c84c8(uVar4,0xc);
  func_0x0c4c9188(uVar4,2,0,0x38);
  puVar7 = (undefined4 *)func_0x0c4c9050(0x200d0ac8);
  do {
    if (puVar7 == (undefined4 *)0x0) {
      return;
    }
    uVar8 = func_0x0c4c81e0(uVar4,0);
    uVar3 = (uint)uStack_94 >> 0x18;
    uStack_94 = CONCAT13((char)uVar3,0x220000);
    uStack_94 = CONCAT22(uStack_94._2_2_,0x2222);
    func_0x0c4c8cb8(uVar8,uStack_94,0);
    func_0x0c4c8500(uVar8,0x18,0);
    func_0x0c4c8770(uVar8,0);
    func_0x0c4c8628(uVar8,0x148,0x70);
    func_0x0c4c89c0(uVar8,0);
    func_0x0c4c7c60(uVar8,0);
    func_0x0c4c80a0(uVar8,0);
    func_0x0c4c93c0(uVar8,0);
    func_0x0c4c91b0(uVar8,0x10);
    iVar5 = (**(code **)(iRam200eb658 + 4))(*(undefined2 *)puVar7);
    if (iVar5 == 0) {
      FUN_0c130d20(3,0x2cb98944,0x2cb98d18,0x2cd1fb70,0x2cb99b74);
    }
    else {
      func_0x0c4c83f0(uVar8,&UNK_0c5117d9,7,*puVar7);
      uVar9 = FUN_0c990c6c(uVar8);
      if (*(short *)(iVar5 + 0x10) == 0x45) {
        FUN_0c141fe0(0,&uStack_88);
        const_object_test_onRegister(uStack_88,uStack_84,auStack_54);
        uVar17 = uStack_3c;
        uVar18 = uStack_48;
        uVar10 = func_0x0c4c81e0(0);
        func_0x0c4c8628(uVar10,0x40);
        uVar11 = func_0x0c4c8d58(uVar10,0);
        func_0x0c4c7fa0(uVar11,0x2cb99310);
        uVar12 = func_0x0c4c81e0(uVar11,0);
        func_0x0c4c7eb8();
        func_0x0c4c83f8(uVar12,0);
        uVar13 = func_0x0c4c81e0(uVar12,0);
        uVar14 = func_0x0c4c81e0(uVar12,0);
        func_0x0c4c7eb8(uVar13);
        func_0x0c4c7eb8(uVar14);
        func_0x0c4c8628(uVar13,0x28,0x23);
        func_0x0c4c8628(uVar13,0x1e,0xf);
        func_0x0c4c8628(uVar13,0x200007d1);
        func_0x0c4c8628(uVar14,0x200007d1);
        uVar15 = func_0x0c4c8f30(uVar13);
        uVar16 = func_0x0c4c8f30(uVar14);
        uStack_70 = 0;
        uStack_6c = 0;
        uStack_60 = 0;
        uStack_5c = 0;
        uStack_74 = 0;
        uStack_64 = 0;
        uStack_68 = 0;
        uStack_58 = 0;
        iVar6 = FUN_0c3fb858();
        if (iVar6 != 1) {
          FUN_0c3fb858();
        }
        switch(uVar17) {
        case 0:
          uVar17 = 0x2cb983a4;
          break;
        case 1:
          uVar17 = 0x2cb983b0;
          break;
        case 2:
          uVar17 = 0x2cb983bc;
          break;
        case 3:
          uVar17 = 0x2cb983c8;
          break;
        case 4:
          uVar17 = 0x2cb983d4;
          break;
        case 5:
          uVar17 = 0x2cb983e0;
          break;
        case 6:
          uVar17 = 0x2cb983ec;
          break;
        default:
          goto LAB_0c451c6c;
        }
        uVar17 = FUN_0c125c38(uVar17);
        FUN_0c12a8bc(&uStack_74,0x10,0x2cb417c4,uVar17);
LAB_0c451c6c:
        FUN_0c12a8bc(&uStack_64,0x10,0x2cbbd668,uVar18);
        func_0x0c4c9490(uVar15,&uStack_64);
        func_0x0c4c9490(uVar16,&uStack_74);
        func_0x0c4c8a70(uVar15,0x1a1a1a,0);
        func_0x0c4c8830(uVar15,2,0);
        uVar18 = Keyboard(0x2010cf4c);
        func_0x0c4c8e78(uVar15,uVar18,0);
        func_0x0c4c9188(uVar15,9,0);
        func_0x0c4c8a70(uVar16,0x3482ff,0);
        func_0x0c4c8830(uVar16,2,0);
        uVar18 = Keyboard(0x2010cebc);
        func_0x0c4c8e78(uVar16,uVar18,0);
        func_0x0c4c9188(uVar16,9,0);
        func_0x0c4c9188(uVar14,2,0x21,0x3c);
        func_0x0c4c8ef0(uVar13,uVar14,0xe,0,0xfffffffa);
        func_0x0c4c8780(uVar12,0);
        func_0x0c4c8130(uVar12,0);
        func_0x0c4c7f58(uVar12,0xaa,0);
        func_0x0c4c9380(uVar12,0xaa,0);
        if (iRam2011023c != 0) {
          FUN_0c99fb74();
          iRam2011023c = 0;
        }
        uVar18 = FUN_0c9883ec();
        iRam2011023c = FUN_0c99fb18(uVar11,uVar18);
        func_0x0c4c8de8(uVar10);
        func_0x0c4c7fa0(uVar9,iRam2011023c);
      }
      else {
        iVar6 = 0;
        do {
          iVar2 = iVar6 * 8;
          iVar1 = iVar6 * 8;
          iVar6 = iVar6 + 1;
          if (*(short *)(iVar2 + 0x2cd1fb9c) == *(short *)(iVar5 + 0x10)) {
            uVar18 = *(undefined4 *)(iVar1 + 0x2cd1fba0);
            goto LAB_0c4519fc;
          }
        } while (iVar6 != 0x17);
        uVar18 = 0;
LAB_0c4519fc:
        FUN_0c990c88(uVar9,uVar18);
      }
      func_0x0c4c8628(uVar9,0x40);
      iVar6 = FUN_0c3fb834();
      if (iVar6 == 0) {
        func_0x0c4c9188(uVar9,7,0x12,0);
      }
      else {
        func_0x0c4c9188(uVar9,8,0xffffffee,0);
      }
      uVar9 = func_0x0c4c8f30(uVar8);
      uVar18 = (**(code **)(iVar5 + 0x1c))(iVar5);
      func_0x0c4c9490(uVar9,uVar18);
      func_0x0c4c8bf8(uVar9,3);
      uVar18 = Keyboard(0x2010cf28);
      func_0x0c4c8e78(uVar9,uVar18,0);
      func_0x0c4c8420(uVar9,0xbe);
      iVar5 = FUN_0c3fb834();
      if (iVar5 == 0) {
        func_0x0c4c9188(uVar9,7,0x58,0);
        func_0x0c4c8830(uVar9,1,0);
      }
      else {
        func_0x0c4c9188(uVar9,8,0xffffffa8,0);
        func_0x0c4c8830(uVar9,3,0);
      }
      uVar8 = func_0x0c4c8f30(uVar8);
      func_0x0c4c8d60(uVar8,0x2cbbd668,puVar7[1]);
      uVar9 = Keyboard(0x2010cf28);
      func_0x0c4c8e78(uVar8,uVar9,0);
      uVar3 = (uint)uStack_98 >> 0x18;
      uStack_98 = CONCAT13((char)uVar3,0x660000);
      uStack_98 = CONCAT22(uStack_98._2_2_,0x6666);
      func_0x0c4c8a70(uVar8,uStack_98,0);
      iVar5 = FUN_0c3fb834();
      if (iVar5 == 0) {
        func_0x0c4c8830(uVar8,3,0);
        func_0x0c4c9188(uVar8,8,0xfffffff4,0);
      }
      else {
        func_0x0c4c9188(uVar8,7,0xc,0);
        func_0x0c4c8830(uVar8,1,0);
      }
    }
    puVar7 = (undefined4 *)func_0x0c4c8810(0x200d0ac8,puVar7);
  } while( true );
}


