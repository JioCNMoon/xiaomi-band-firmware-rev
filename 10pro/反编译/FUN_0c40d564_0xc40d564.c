// FUN_0c40d564 @ 0xc40d564  (thumb)

uint FUN_0c40d564(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  uint *puVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  uint uVar12;
  undefined *puVar13;
  undefined1 uVar14;
  int iVar15;
  short *psVar16;
  short sVar17;
  uint uVar18;
  undefined2 *puVar19;
  bool bVar20;
  int iStack_78;
  int iStack_74;
  uint uStack_6c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_38 [2];
  undefined1 uStack_36;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  bVar2 = *(byte *)(param_4 + 0x2cd1b154);
  uVar18 = (uint)bVar2;
  func_0x0c4c8628(param_2,0x150,0x9c);
  func_0x0c4c8500(param_2,0);
  uVar3 = func_0x0c4c81d8(param_2);
  if (uVar3 == 0) {
    iStack_74 = func_0x0c4c8d58(param_2,0);
    iVar4 = func_0x0c4c8f30(param_2);
    iVar5 = func_0x0c4c8f30(param_2);
    iStack_78 = func_0x0c4c8f30(param_2);
    iVar6 = func_0x0c4c8f30(param_2);
    uVar7 = FUN_0c98a9e0(param_2);
    uVar8 = FUN_0c988400(0x15);
    FUN_0c98ae24(uVar7,uVar8);
    func_0x0c4c91b0(uVar7,2);
    func_0x0c4c8628(uVar7,0x148,0x46);
    func_0x0c4c8500(uVar7,7,0x80000);
    func_0x0c4c83f8(uVar7,0,0);
    func_0x0c4c83f8(uVar7,0,0x80000);
    func_0x0c4c8ff0(uVar7,4,0);
    func_0x0c4c8ff0(uVar7,0,0x50000);
    func_0x0c4c8770(uVar7,0,0);
    func_0x0c4c89c0(uVar7,0,0);
    func_0x0c4c7c60(uVar7,0,0);
    func_0x0c4c80a0(uVar7,0,0);
    func_0x0c4c93c0(uVar7,0,0);
    func_0x0c4c93c0(uVar7,0xe,0x70000);
    func_0x0c4c93c0(uVar7,4,0x70000);
    uStack_34 = uVar3;
    uStack_30 = uVar3;
    uStack_2c = uVar3;
    if (uVar18 == 2) {
      FUN_0c98aad8(uVar7,0x18);
      func_0x0c4c8500(uVar7,4,0x80000);
      func_0x0c4c8ff0(uVar7,6,0);
      FUN_0c98a9fc(uVar7,2);
      FUN_0c98ad0c(uVar7,0,0);
      FUN_0c98abcc(uVar7,2,0,0x17);
      uVar8 = FUN_0c40d434(2);
      FUN_0c98abcc(uVar7,0,0,uVar8);
      uVar8 = FUN_0c40d434(2);
      FUN_0c98abcc(uVar7,1,0,uVar8);
      FUN_0c98ae7c(uVar7,2,0,0,3,1,1,0);
      uStack_34 = Keyboard(0x2010ce38);
      uStack_2c = CONCAT31(uStack_2c._1_3_,bVar2);
      uStack_30 = 0xff666666;
      FUN_0c98e574(uVar7,&uStack_34,0x70000);
      func_0x0c4c83f8(uVar7,0x19,0x80000);
      uStack_54 = CONCAT13(uStack_54._3_1_,0x270000);
      uStack_54 = CONCAT22(uStack_54._2_2_,0xe26f);
      func_0x0c4c8cb8(uVar7,uStack_54,0x80000);
      uStack_58 = CONCAT13(uStack_58._3_1_,0x270000);
      uStack_58 = CONCAT22(uStack_58._2_2_,0xe26f);
      FUN_0c98e00c(uVar7,uStack_58,1);
      func_0x0c4c8cb8(param_2,0x222224,0);
      func_0x0c4c83f8(param_2,0xff,0);
      func_0x0c4c8770(param_2,0);
      func_0x0c4c8628(param_2,0x150,0x9c);
      uStack_6c = uStack_6c & 0xff000000;
      func_0x0c4c8cb8(param_2,uStack_6c);
LAB_0c40d754:
      func_0x0c4c7fa0(iStack_74,0x2cb8ccbc);
      func_0x0c4c8a70(iVar4,0xffffff,0);
      FUN_0c3ff898(iStack_78,0x2010cfe8,0x99,0);
      FUN_0c3ff898(iVar6,0x2010cfe8,0x99,0);
      FUN_0c3ff898(iVar4,0x2010d078,0xff,0);
      FUN_0c3ff898(iVar5,0x2010d024,0xff,0);
      func_0x0c4c9188(uVar7,2,0,0x3b);
      uVar8 = func_0x0c4c81e0(param_2,0);
      func_0x0c4c8628(uVar8,0x148,0x1c);
      func_0x0c4c8770(uVar8,0);
      func_0x0c4c8500(uVar8,0);
      func_0x0c4c83f8(uVar8,0xff,0);
      uStack_34 = uStack_34 & 0xff000000;
      func_0x0c4c8cb8(uVar8,uStack_34,0);
      func_0x0c4c9188(uVar8,2,0,0x82);
      func_0x0c4c91b0(uVar8,0x10);
      uVar10 = 0x24;
      uVar11 = 0x4e;
      uVar14 = 0x5b;
    }
    else {
      FUN_0c98aad8(uVar7,0x30);
      func_0x0c4c8500(uVar7,4,0x80000);
      func_0x0c4c8ff0(uVar7,3,0);
      FUN_0c98a9fc(uVar7,2);
      FUN_0c98ad0c(uVar7,0,0);
      FUN_0c98abcc(uVar7,2,0,0x17);
      if (3 < uVar18) {
        FUN_0c98abcc(uVar7,0,0,0);
        FUN_0c98abcc(uVar7,1,0,0);
        FUN_0c98ae7c(uVar7,2,0,0,3,1,1,0);
        uStack_34 = Keyboard(0x2010ce38);
        uStack_2c = CONCAT31(uStack_2c._1_3_,2);
        uStack_30 = 0xff666666;
        FUN_0c98e574(uVar7,&uStack_34,0x70000);
        func_0x0c4c8cb8(param_2,0x222224,0);
        func_0x0c4c83f8(param_2,0xff,0);
        func_0x0c4c8770(param_2,0,0);
        func_0x0c4c8628(param_2,0x150,0x9c);
        uStack_6c = uStack_6c & 0xff000000;
        func_0x0c4c8cb8(param_2,uStack_6c,0);
        goto LAB_0c40d754;
      }
      uVar8 = FUN_0c40d434(uVar18);
      FUN_0c98abcc(uVar7,0,0,uVar8);
      uVar8 = FUN_0c40d434(uVar18);
      FUN_0c98abcc(uVar7,1,0,uVar8);
      FUN_0c98ae7c(uVar7,2,0,0,3,1,1,0);
      uStack_34 = Keyboard(0x2010ce38);
      uStack_2c = CONCAT31(uStack_2c._1_3_,2);
      uStack_30 = 0xff666666;
      uVar3 = FUN_0c98e574(uVar7,&uStack_34,0x70000);
      iVar15 = uVar18 - 1;
      bVar20 = iVar15 == 2;
      puVar13 = &UNK_0c40dd60;
      switch(iVar15) {
      case 0:
        return uVar3;
      case 1:
        if (0x11 < uVar3) {
          return (uint)(uVar3 == 0xd0);
        }
        if (uVar3 != 0) {
          uVar3 = 0x2867eU >> (uVar3 & 0xff) & 1;
        }
        return uVar3;
      case 2:
        while( true ) {
          if (bVar20) {
            FUN_0c130d20(3,0x2cbb5554,0x2cb7aa24,0x2cd2830c,uVar7);
            return 0;
          }
          puVar1 = (uint *)(puVar13 + 8);
          puVar13 = puVar13 + 0x10;
          if (uVar7 == *puVar1) break;
          iVar15 = iVar15 + 1;
          bVar20 = iVar15 == 0xa3;
        }
        iVar5 = *(int *)(param_2 + iVar15 * 0x10);
        if (iVar5 == 0) {
          return 0;
        }
        FUN_0c12a8bc(0x20114918,0x40,0x2cbb55f0,0x50,iVar5);
        return 0x20114918;
      default:
        func_0x0c4c83f8(uVar7,0x33,0x80000);
        func_0x0c4c8cb8(uVar7,0xf6813f,0x80000);
        FUN_0c98e00c(uVar7,0xf6813f,1);
        func_0x0c4c8cb8(param_2,0x222224,0);
        func_0x0c4c83f8(param_2,0xff,0);
        func_0x0c4c8770(param_2,0);
        func_0x0c4c8628(param_2,0x150,0x9c);
        uStack_6c = uStack_6c & 0xff000000;
        func_0x0c4c8cb8(param_2,uStack_6c,0);
        func_0x0c4c7fa0(iStack_74,0x2cb8cc18);
        func_0x0c4c8a70(iVar4,0xffffff,0);
        FUN_0c3ff898(iStack_78,0x2010cfe8,0x99,0);
        FUN_0c3ff898(iVar6,0x2010cfe8,0x99,0);
        FUN_0c3ff898(iVar4,0x2010d078,0xff,0);
        FUN_0c3ff898(iVar5,0x2010d024,0xff,0);
        func_0x0c4c9188(uVar7,2,0,0x3b);
        uVar8 = func_0x0c4c81e0(param_2,0);
        func_0x0c4c8628(uVar8,0x148,0x1c);
        func_0x0c4c8770(uVar8,0,0);
        func_0x0c4c8500(uVar8,0,0);
        func_0x0c4c83f8(uVar8,0xff,0);
        uStack_34 = uStack_34 & 0xff000000;
        func_0x0c4c8cb8(uVar8,uStack_34,0);
        func_0x0c4c9188(uVar8,2,0,0x82);
        func_0x0c4c91b0(uVar8,0x10);
        uVar10 = 0x1b;
        uVar11 = 0x2f;
        uVar14 = 0x6b;
      }
    }
    _auStack_38 = CONCAT12(uVar14,CONCAT11(uVar11,uVar10));
    uVar9 = func_0x0c4c8f30(uVar8);
    FUN_0c3ff898(uVar9,0x2010cfe8,0xff,0);
    func_0x0c4c8a70(uVar9,_auStack_38,0);
    func_0x0c4c8830(uVar9,1,0);
    func_0x0c4c9490(uVar9,0x2cb8c080);
    func_0x0c4c9188(uVar9,7,0xffffffee,0);
    uVar9 = func_0x0c4c8f30(uVar8);
    FUN_0c3ff898(uVar9,0x2010cfe8,0xff,0);
    func_0x0c4c8a70(uVar9,_auStack_38,0);
    func_0x0c4c8830(uVar9,2,0);
    func_0x0c4c9490(uVar9,0x2cb8ccf0);
    func_0x0c4c9160(uVar9,0);
    func_0x0c4c9188(uVar9,9,0);
    uVar8 = func_0x0c4c8f30(uVar8);
    FUN_0c3ff898(uVar8,0x2010cfe8,0xff,0);
    func_0x0c4c8a70(uVar8,_auStack_38,0);
    func_0x0c4c8830(uVar8,3,0);
    func_0x0c4c9490(uVar8,0x2cb8c088);
    func_0x0c4c9160(uVar8,0);
    uVar3 = func_0x0c4c9188(uVar8,8,0x12,0);
    if (iVar6 == 0) goto LAB_0c40d9fa;
LAB_0c40d8e4:
    if (uVar18 < 4) {
      if (uVar18 == 2) {
        uVar8 = EPSILON();
      }
      else if (uVar18 == 3) {
        uVar8 = POSITIVE_INFINITY();
      }
      else if (uVar18 == 1) {
        uVar8 = MIN_VALUE();
      }
      else {
        uVar8 = MAX_VALUE();
      }
      func_0x0c4c8d60(iVar6,0x2cb75ab0,uVar8);
      uVar3 = func_0x0c4c9188(iVar6,3,0xfffffffa,0xf);
      if (iStack_78 != 0) {
        uVar8 = FUN_0c125c38(0x2cb8cd94);
        func_0x0c4c9490(iStack_78,uVar8);
        uVar3 = func_0x0c4c8ef0(iStack_78,iVar6,0x11,0xfffffffe,0);
      }
      goto joined_r0x0c40daf2;
    }
    uVar3 = func_0x0c4c9188(iVar6,3,0xfffffffa,0xf);
    if (iStack_78 != 0) goto LAB_0c40d900;
    if (iVar4 != 0) goto LAB_0c40da18;
    if (iVar5 != 0) goto LAB_0c40d93c;
LAB_0c40d94e:
    if (uVar7 == 0) {
      return uVar3;
    }
    uVar9 = FUN_0c98e208(uVar7,0);
    if (uVar18 < 4) {
      uVar8 = FUN_0c40d434(uVar18);
      goto LAB_0c40d968;
    }
    FUN_0c98abcc(uVar7,1,0);
    if (*(int *)(uVar18 * 0x68 + 0x200ceda8) == 0) goto LAB_0c40dc40;
  }
  else {
    iStack_74 = func_0x0c4c86e0(param_2,0);
    iVar4 = func_0x0c4c86e0(param_2,1);
    iVar5 = func_0x0c4c86e0(param_2,2);
    iStack_78 = func_0x0c4c86e0(param_2,3);
    iVar6 = func_0x0c4c86e0(param_2,4);
    uVar3 = func_0x0c4c86e0(param_2,5);
    uVar7 = uVar3;
    if (iVar6 != 0) goto LAB_0c40d8e4;
LAB_0c40d9fa:
    if (iStack_78 == 0) {
joined_r0x0c40daf2:
      if (iVar4 != 0) {
LAB_0c40da18:
        uVar3 = *(uint *)(uVar18 * 0x68 + 0x200ceda8);
        if (uVar3 == 0) {
          uVar3 = func_0x0c4c9490(iVar4,0x2cb3f80c);
        }
        else {
          uVar12 = 99999;
          if (uVar3 < 100000) {
            uVar12 = uVar3;
          }
          uVar3 = func_0x0c4c8d60(iVar4,0x2cb75ab0,uVar12);
        }
        if (iStack_74 != 0) {
          uVar3 = func_0x0c4c9188(iVar4,1,4,0xfffffffc);
        }
      }
      if (iVar5 != 0) {
        switch(uVar18) {
        case 0:
          uVar8 = FUN_0c125c54(0x2cb8cd10,0x2cb8ccf8,uRam200ceda8);
          func_0x0c4c9490(iVar5,uVar8);
          break;
        case 1:
          uVar8 = FUN_0c125c54(0x2cb8cd3c,0x2cb8cd28,uRam200cee10);
          func_0x0c4c9490(iVar5,uVar8);
          break;
        case 2:
          uVar8 = FUN_0c125c54(0x2cb8cd80,0x2cb8cd68,uRam200cee78);
          func_0x0c4c9490(iVar5,uVar8);
          break;
        case 3:
          uVar8 = FUN_0c125c54(0x2cb8cd50,0x2cb8cd50,uRam200cee78);
          func_0x0c4c9490(iVar5,uVar8);
        default:
        }
        if (iVar4 != 0) {
          func_0x0c4c8ef0(iVar5,iVar4,0x15,2,0xfffffffa);
        }
LAB_0c40d93c:
        uVar3 = func_0x0c4c8ef0(iStack_74,iVar5,0x14,0,0xfffffffe);
      }
      goto LAB_0c40d94e;
    }
    if (uVar18 < 4) {
      uVar8 = FUN_0c125c38(0x2cb8cd94);
      uVar3 = func_0x0c4c9490(iStack_78,uVar8);
      goto joined_r0x0c40daf2;
    }
LAB_0c40d900:
    if (iVar4 != 0) goto LAB_0c40da18;
    if (iVar5 != 0) goto LAB_0c40d93c;
    if (uVar7 == 0) {
      return uVar3;
    }
    uVar9 = FUN_0c98e208(uVar7,0);
    uVar8 = 0;
LAB_0c40d968:
    FUN_0c98abcc(uVar7,1,0,uVar8);
    if (*(int *)(uVar18 * 0x68 + 0x200ceda8) == 0) {
      uVar3 = 0;
      if (uVar18 == 2) {
        do {
          uVar18 = uVar3 & 0xffff;
          uVar3 = uVar3 + 1;
          FUN_0c98e370(uVar7,uVar9,uVar18,0);
        } while (uVar3 != 0x18);
        goto LAB_0c40d9a6;
      }
LAB_0c40dc40:
      uVar3 = 0;
      do {
        uVar18 = uVar3 & 0xffff;
        uVar3 = uVar3 + 1;
        FUN_0c98e370(uVar7,uVar9,uVar18,0);
      } while (uVar3 != 0x30);
      goto LAB_0c40d9a6;
    }
    if (uVar18 == 2) {
      sVar17 = 0;
      psVar16 = (short *)0x200cee7a;
      do {
        psVar16 = psVar16 + 1;
        if (*psVar16 == 0) {
          FUN_0c98e370(uVar7,uVar9,sVar17);
        }
        else {
          FUN_0c98e370(uVar7,uVar9,sVar17,100);
        }
        sVar17 = sVar17 + 1;
      } while (psVar16 != (short *)0x200ceeaa);
      goto LAB_0c40d9a6;
    }
  }
  uVar3 = 0;
  puVar19 = (undefined2 *)(uVar18 * 0x68 + 0x200cedaa);
  do {
    uVar18 = uVar3 & 0xffff;
    puVar19 = puVar19 + 1;
    uVar3 = uVar3 + 1;
    FUN_0c98e370(uVar7,uVar9,uVar18,*puVar19);
  } while (uVar3 != 0x30);
LAB_0c40d9a6:
  uVar3 = link_timeout(uVar7);
  return uVar3;
}


