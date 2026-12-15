// FUN_0c690bf0 @ 0xc690bf0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c690b58) */

void FUN_0c690bf0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  int aiStack_34 [6];
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc46b5c,0x2cc61a9c);
    return;
  }
  if (iRam201085d4 == 0) {
    if (param_1 == 0) {
      aiStack_34[3] = 0x2cdce658;
      FUN_0ca4ef40(3,0,0x2cc46b5c,0x2cc61a9c);
      return;
    }
    iVar5 = func_0x0c596910(0x2c);
    iRam201085d4 = iVar5;
    if (iVar5 == 0) {
      aiStack_34[3] = 0x2cdce658;
      FUN_0ca4ef40(3,0,0x2cc5a2c8,0x2cc61a9c);
      return;
    }
    *(int *)(iVar5 + 0x1c) = param_2;
    if (param_2 == 0) {
      func_0x0c596b38();
      iRam201085d4 = 0;
      return;
    }
    if (*(code **)(param_2 + 0xc) != (code *)0x0) {
      uVar4 = (**(code **)(param_2 + 0xc))(param_2,0,param_1);
      *(undefined4 *)(iVar5 + 0x20) = uVar4;
      iVar5 = iRam201085d4;
    }
    *(undefined4 *)(iVar5 + 0x24) = 5;
    iVar5 = FUN_0c693388();
    if (iVar5 == 0) {
      return;
    }
  }
  else {
    iVar5 = FUN_0c693388();
    if (iVar5 == 0) {
      return;
    }
    uVar6 = FUN_0c69066c();
    if ((*(char *)(iRam201085d4 + 0x29) != '\0') && (*(byte *)(iRam201085d4 + 0x28) == uVar6)) {
      if (*(byte *)(iRam201085d4 + 0x28) != 0) {
        return;
      }
      if (iRam201085d4 == 0) {
        FUN_0ca4ef40(3,0,0x2cc6264c,0x2cc61a9c,0x2cdce668);
        return;
      }
      piVar7 = *(int **)(iRam201085d4 + 0x20);
      if (*(int *)(iRam201085d4 + 0x18) != 0) {
        if (piVar7 == (int *)0x0) {
          return;
        }
        if (*piVar7 == 0) {
          return;
        }
        piVar7 = (int *)func_0x0c595db0();
        if ((piVar7 != (int *)0x0) && (*piVar7 != 0)) {
          cVar1 = *(char *)(*piVar7 + 0x2c);
          uVar4 = *(undefined4 *)(iRam201085d4 + 0x18);
          if (cVar1 == '\x02') {
            func_0x0c5963e8(uVar4,0x2cc62690);
          }
          else if (cVar1 == '\x03') {
            func_0x0c5963e8(uVar4,0x2cc62664);
          }
          else {
            func_0x0c5963e8(uVar4,0x2cc626bc);
          }
        }
        if (iRam201085d4 == 0) {
          return;
        }
        piVar7 = *(int **)(iRam201085d4 + 0x20);
      }
      if (piVar7 == (int *)0x0) {
        return;
      }
      if (*piVar7 == 0) {
        return;
      }
      piVar7 = (int *)func_0x0c595db0();
      if (piVar7 == (int *)0x0) {
        return;
      }
      iVar5 = *piVar7;
      if (iVar5 == 0) {
        return;
      }
      iVar9 = 0;
      aiStack_34[1] = 0;
      aiStack_34[2] = 0;
      aiStack_34[0] = 0;
      piVar7 = aiStack_34;
      do {
        while( true ) {
          iVar2 = *(int *)(iRam201085d4 + iVar9 * 4);
          if ((iVar2 != 0) && (*(int *)(iRam201085d4 + iVar9 * 4 + 0xc) != 0)) break;
joined_r0x0c690858:
          piVar7 = piVar7 + 1;
          iVar5 = iVar5 + 0x1c;
          iVar9 = iVar9 + 1;
          if (iVar9 == 3) goto LAB_0c6907c8;
        }
        if (*(char *)(iVar5 + 0x2d) == '\0') {
          func_0x0c596cf0(iVar2,1);
          func_0x0c596cf0(*(undefined4 *)(iRam201085d4 + iVar9 * 4 + 0xc),1);
          goto joined_r0x0c690858;
        }
        *piVar7 = 1;
        func_0x0c5964b8(iVar2,1);
        iVar2 = iVar9 + 2;
        func_0x0c5964b8(*(undefined4 *)(iRam201085d4 + iVar2 * 4 + 4),1);
        cVar1 = *(char *)(iVar5 + 0x2c);
        if (cVar1 != '\x01') {
          if (cVar1 == '\x02') {
            func_0x0c5966a0(*(undefined4 *)(iRam201085d4 + iVar9 * 4),0x863bff,0);
            uVar4 = 0x2cc626fc;
            goto LAB_0c69089a;
          }
          if (cVar1 == '\x03') {
            func_0x0c5966a0(*(undefined4 *)(iRam201085d4 + iVar9 * 4),0x37dcff,0);
            uVar4 = 0x2cc62720;
            goto LAB_0c69089a;
          }
          uVar4 = *(undefined4 *)(iVar5 + 0x14);
          uVar8 = *(undefined4 *)(iVar5 + 0x18);
LAB_0c6907a4:
          func_0x0c5973b8(*(undefined4 *)(iRam201085d4 + iVar2 * 4 + 4),0x2cc62710,uVar4,uVar8,
                          *(undefined4 *)(iVar5 + 0x1c),*(undefined4 *)(iVar5 + 0x20));
          goto joined_r0x0c690858;
        }
        func_0x0c5966a0(*(undefined4 *)(iRam201085d4 + iVar9 * 4),0xff366d,0);
        uVar4 = 0x2cc626e4;
LAB_0c69089a:
        uVar8 = *(undefined4 *)(iRam201085d4 + iVar9 * 4);
        uVar4 = FUN_0ca41974(uVar4);
        func_0x0c595c20(uVar8,uVar4);
        uVar4 = *(undefined4 *)(iVar5 + 0x14);
        uVar8 = *(undefined4 *)(iVar5 + 0x18);
        if (*(char *)(iVar5 + 0x2c) != '\x02') goto LAB_0c6907a4;
        iVar9 = iVar9 + 1;
        func_0x0c5973b8(*(undefined4 *)(iRam201085d4 + iVar2 * 4 + 4),0x2cc62718,uVar4,uVar8);
        iVar5 = iVar5 + 0x1c;
        piVar7 = piVar7 + 1;
      } while (iVar9 != 3);
LAB_0c6907c8:
      iVar5 = aiStack_34[0];
      if (aiStack_34[0] != 0) {
        iVar5 = 1;
      }
      if (aiStack_34[1] == 0) {
        if (aiStack_34[2] == 0) {
          if (iVar5 == 0) {
            FUN_0ca4ef40(3,0,0x2cc62738,0x2cc61a9c,0x2cdce668,0);
            return;
          }
          iVar5 = 0xd5;
          goto LAB_0c6907ea;
        }
      }
      else if (aiStack_34[2] != 0) {
        if (iVar5 == 1) {
          iVar5 = 0x5c;
        }
        else {
          iVar5 = 0x98;
        }
        goto LAB_0c6907ea;
      }
      if (iVar5 == 1) {
        iVar5 = 0x98;
      }
      else {
        iVar5 = 0xd5;
      }
LAB_0c6907ea:
      iVar9 = 0;
      iVar2 = 0;
      piVar7 = aiStack_34;
      do {
        if ((*piVar7 != 0) && (iVar3 = *(int *)(iRam201085d4 + iVar9 * 4), iVar3 != 0)) {
          func_0x0c597290(iVar3,2,0,iVar2 * 0x79 + iVar5);
          iVar3 = *(int *)(iRam201085d4 + iVar9 * 4 + 0xc);
          if (iVar3 != 0) {
            func_0x0c596ac8(iVar3,*(undefined4 *)(iRam201085d4 + iVar9 * 4),0xe,0,4);
          }
          iVar2 = iVar2 + 1;
        }
        iVar9 = iVar9 + 1;
        piVar7 = piVar7 + 1;
      } while (iVar9 != 3);
      return;
    }
  }
  uVar4 = FUN_0c69066c();
  switch(uVar4) {
  case 0:
    *(undefined4 *)(iRam201085d4 + 0x24) = 5;
    if (param_1 == 0) {
      aiStack_34[1] = 0x2cdce694;
      FUN_0ca4ef40(3,0,0x2cc62754,0x2cc61a9c);
    }
    else {
      func_0x0c5972e8(param_1);
      iVar5 = iRam201085d4;
      uVar8 = func_0x0c5965a8(param_1);
      iVar9 = iRam201085d4;
      *(undefined4 *)(iVar5 + 0x18) = uVar8;
      if (*(int *)(iVar9 + 0x18) == 0) {
        aiStack_34[1] = 0x2cdce694;
        FUN_0ca4ef40(3,0,0x2cc62774,0x2cc61a9c);
      }
      else {
        func_0x0c597290(*(int *)(iVar9 + 0x18),2,0);
        uVar8 = FUN_0ca41974(0x2cc62790);
        aiStack_34[1] = 0;
        iVar5 = FUN_0c5f96d8(param_1,uVar8,0,0);
        if (iVar5 != 0) {
          func_0x0c596f60(iVar5,0,0);
        }
        iVar9 = 0x5c;
        iVar5 = 0;
        do {
          iVar2 = iRam201085d4;
          uVar8 = func_0x0c597170(param_1);
          iVar3 = iRam201085d4;
          *(undefined4 *)(iVar2 + iVar5 * 4) = uVar8;
          iVar2 = *(int *)(iVar3 + iVar5 * 4);
          if (iVar2 == 0) {
            uVar8 = 0x2cc627a4;
LAB_0c690b00:
            aiStack_34[1] = 0x2cdce694;
            aiStack_34[2] = iVar5;
            FUN_0ca4ef40(3,0,uVar8,0x2cc61a9c);
            break;
          }
          uVar8 = FUN_0c909348(0x20119f5c);
          func_0x0c595d58(iVar2,uVar8,0);
          iVar2 = iRam201085d4;
          uVar8 = func_0x0c597170(param_1);
          *(undefined4 *)(iVar2 + (iVar5 + 2) * 4 + 4) = uVar8;
          iVar2 = *(int *)(iRam201085d4 + (iVar5 + 2) * 4 + 4);
          if (iVar2 == 0) {
            uVar8 = 0x2cc627d0;
            goto LAB_0c690b00;
          }
          uVar8 = FUN_0c909348(0x2011a0e8);
          func_0x0c595d58(iVar2,uVar8,0);
          func_0x0c597290(*(undefined4 *)(iRam201085d4 + iVar5 * 4),2,0,iVar9);
          iVar2 = iVar5 * 4;
          iVar3 = iVar5 * 4;
          aiStack_34[1] = 4;
          iVar5 = iVar5 + 1;
          func_0x0c596ac8(*(undefined4 *)(iRam201085d4 + iVar2 + 0xc),
                          *(undefined4 *)(iRam201085d4 + iVar3),0xe,0);
          iVar9 = iVar9 + 0x79;
        } while (iVar5 != 3);
      }
    }
    FUN_0c6906d8();
    iVar5 = iRam201085d4;
    goto LAB_0c6909ae;
  case 1:
    func_0x0c5972e8(param_1);
    uVar8 = 0;
    break;
  case 2:
    func_0x0c5972e8(param_1);
    uVar8 = 1;
    break;
  case 3:
    func_0x0c5972e8(param_1);
    uVar8 = 2;
    break;
  default:
    goto LAB_0c6909b8;
  }
  FUN_0c69052c(param_1,uVar8);
  iVar5 = iRam201085d4;
  *(undefined4 *)(iRam201085d4 + 0x24) = 3;
LAB_0c6909ae:
  *(char *)(iVar5 + 0x28) = (char)uVar4;
  *(undefined1 *)(iVar5 + 0x29) = 1;
LAB_0c6909b8:
  return;
}


