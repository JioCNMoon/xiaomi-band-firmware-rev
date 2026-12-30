// FUN_0c40d9b8 @ 0xc40d9b8  (thumb)

void FUN_0c40d9b8(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  short *psVar10;
  short sVar11;
  undefined2 *puVar12;
  uint unaff_r6;
  int *unaff_r7;
  
  iVar2 = func_0x0c4c86e0();
  unaff_r7[1] = iVar2;
  iVar2 = func_0x0c4c86e0();
  iVar3 = func_0x0c4c86e0();
  iVar4 = func_0x0c4c86e0();
  *unaff_r7 = iVar4;
  iVar4 = func_0x0c4c86e0();
  iVar5 = func_0x0c4c86e0();
  if (iVar4 == 0) {
    if (*unaff_r7 == 0) {
joined_r0x0c40daf2:
      if (iVar2 != 0) {
LAB_0c40da18:
        uVar8 = *(uint *)(unaff_r6 * 0x68 + 0x200ceda8);
        if (uVar8 == 0) {
          func_0x0c4c9490(iVar2,0x2cb3f80c);
        }
        else {
          uVar7 = 99999;
          if (uVar8 < 100000) {
            uVar7 = uVar8;
          }
          func_0x0c4c8d60(iVar2,0x2cb75ab0,uVar7);
        }
        if (unaff_r7[1] != 0) {
          func_0x0c4c9188(iVar2,1,4,0xfffffffc);
        }
      }
      if (iVar3 == 0) goto LAB_0c40d94e;
      switch(unaff_r6) {
      case 0:
        uVar6 = FUN_0c125c54(0x2cb8cd10,0x2cb8ccf8,uRam200ceda8);
        func_0x0c4c9490(iVar3,uVar6);
        if (iVar2 == 0) goto LAB_0c40d93c;
        goto LAB_0c40da7a;
      case 1:
        uVar6 = FUN_0c125c54(0x2cb8cd3c,0x2cb8cd28,uRam200cee10);
        func_0x0c4c9490(iVar3,uVar6);
        break;
      case 2:
        uVar6 = FUN_0c125c54(0x2cb8cd80,0x2cb8cd68,uRam200cee78);
        func_0x0c4c9490(iVar3,uVar6);
        break;
      case 3:
        uVar6 = FUN_0c125c54(0x2cb8cd50,0x2cb8cd50,uRam200cee78);
        func_0x0c4c9490(iVar3,uVar6);
      default:
      }
      if (iVar2 != 0) {
LAB_0c40da7a:
        func_0x0c4c8ef0(iVar3,iVar2,0x15,2);
      }
LAB_0c40d93c:
      func_0x0c4c8ef0(unaff_r7[1],iVar3,0x14,0);
      goto LAB_0c40d94e;
    }
    if (unaff_r6 < 4) {
      uVar6 = FUN_0c125c38(0x2cb8cd94);
      func_0x0c4c9490(*unaff_r7,uVar6);
      goto joined_r0x0c40daf2;
    }
LAB_0c40d900:
    if (iVar2 != 0) goto LAB_0c40da18;
    if (iVar3 != 0) goto LAB_0c40d93c;
    if (iVar5 == 0) {
      return;
    }
    uVar6 = FUN_0c98e208(iVar5,0);
    uVar1 = 0;
LAB_0c40d968:
    FUN_0c98abcc(iVar5,1,0,uVar1);
    if (*(int *)(unaff_r6 * 0x68 + 0x200ceda8) == 0) {
      uVar8 = 0;
      if (unaff_r6 == 2) {
        do {
          uVar7 = uVar8 & 0xffff;
          uVar8 = uVar8 + 1;
          FUN_0c98e370(iVar5,uVar6,uVar7,0);
        } while (uVar8 != 0x18);
        goto LAB_0c40d9a6;
      }
LAB_0c40dc40:
      uVar8 = 0;
      do {
        uVar7 = uVar8 & 0xffff;
        uVar8 = uVar8 + 1;
        FUN_0c98e370(iVar5,uVar6,uVar7,0);
      } while (uVar8 != 0x30);
      goto LAB_0c40d9a6;
    }
    if (unaff_r6 == 2) {
      sVar11 = 0;
      psVar10 = (short *)0x200cee7a;
      do {
        psVar10 = psVar10 + 1;
        if (*psVar10 == 0) {
          FUN_0c98e370(iVar5,uVar6,sVar11);
        }
        else {
          FUN_0c98e370(iVar5,uVar6,sVar11,100);
        }
        sVar11 = sVar11 + 1;
      } while (psVar10 != (short *)0x200ceeaa);
      goto LAB_0c40d9a6;
    }
  }
  else {
    if (unaff_r6 < 4) {
      if (unaff_r6 == 2) {
        uVar6 = EPSILON();
      }
      else if (unaff_r6 == 3) {
        uVar6 = POSITIVE_INFINITY();
      }
      else if (unaff_r6 == 1) {
        uVar6 = MIN_VALUE();
      }
      else {
        uVar6 = MAX_VALUE();
      }
      func_0x0c4c8d60(iVar4,0x2cb75ab0,uVar6);
      func_0x0c4c9188(iVar4,3,0xfffffffa,0xf);
      if (*unaff_r7 != 0) {
        uVar6 = FUN_0c125c38(0x2cb8cd94);
        iVar9 = *unaff_r7;
        func_0x0c4c9490(iVar9,uVar6);
        func_0x0c4c8ef0(iVar9,iVar4,0x11,0xfffffffe);
      }
      goto joined_r0x0c40daf2;
    }
    func_0x0c4c9188(iVar4,3,0xfffffffa,0xf);
    if (*unaff_r7 != 0) goto LAB_0c40d900;
    if (iVar2 != 0) goto LAB_0c40da18;
    if (iVar3 != 0) goto LAB_0c40d93c;
LAB_0c40d94e:
    if (iVar5 == 0) {
      return;
    }
    uVar6 = FUN_0c98e208(iVar5,0);
    if (unaff_r6 < 4) {
      uVar1 = FUN_0c40d434();
      goto LAB_0c40d968;
    }
    FUN_0c98abcc(iVar5,1,0);
    if (*(int *)(unaff_r6 * 0x68 + 0x200ceda8) == 0) goto LAB_0c40dc40;
  }
  uVar8 = 0;
  puVar12 = (undefined2 *)(unaff_r6 * 0x68 + 0x200cedaa);
  do {
    uVar7 = uVar8 & 0xffff;
    puVar12 = puVar12 + 1;
    uVar8 = uVar8 + 1;
    FUN_0c98e370(iVar5,uVar6,uVar7,*puVar12);
  } while (uVar8 != 0x30);
LAB_0c40d9a6:
  link_timeout(iVar5);
  return;
}


