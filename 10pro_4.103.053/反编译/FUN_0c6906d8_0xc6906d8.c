// FUN_0c6906d8 @ 0xc6906d8  (thumb)

void FUN_0c6906d8(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int aiStack_34 [4];
  
  if (iRam201085d4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc6264c,0x2cc61a9c,0x2cdce668);
    return;
  }
  piVar5 = *(int **)(iRam201085d4 + 0x20);
  if (*(int *)(iRam201085d4 + 0x18) != 0) {
    if (piVar5 == (int *)0x0) {
      return;
    }
    if (*piVar5 == 0) {
      return;
    }
    piVar5 = (int *)func_0x0c595db0();
    if ((piVar5 != (int *)0x0) && (*piVar5 != 0)) {
      cVar1 = *(char *)(*piVar5 + 0x2c);
      uVar2 = *(undefined4 *)(iRam201085d4 + 0x18);
      if (cVar1 == '\x02') {
        func_0x0c5963e8(uVar2,0x2cc62690);
      }
      else if (cVar1 == '\x03') {
        func_0x0c5963e8(uVar2,0x2cc62664);
      }
      else {
        func_0x0c5963e8(uVar2,0x2cc626bc);
      }
    }
    if (iRam201085d4 == 0) {
      return;
    }
    piVar5 = *(int **)(iRam201085d4 + 0x20);
  }
  if (piVar5 == (int *)0x0) {
    return;
  }
  if (*piVar5 == 0) {
    return;
  }
  piVar5 = (int *)func_0x0c595db0();
  if (piVar5 == (int *)0x0) {
    return;
  }
  iVar8 = *piVar5;
  if (iVar8 == 0) {
    return;
  }
  iVar7 = 0;
  aiStack_34[1] = 0;
  aiStack_34[2] = 0;
  aiStack_34[0] = 0;
  piVar5 = aiStack_34;
  do {
    while( true ) {
      iVar3 = *(int *)(iRam201085d4 + iVar7 * 4);
      if ((iVar3 != 0) && (*(int *)(iRam201085d4 + iVar7 * 4 + 0xc) != 0)) break;
joined_r0x0c6908d6:
      piVar5 = piVar5 + 1;
      iVar8 = iVar8 + 0x1c;
      iVar7 = iVar7 + 1;
      if (iVar7 == 3) goto LAB_0c6907c8;
    }
    if (*(char *)(iVar8 + 0x2d) != '\0') {
      *piVar5 = 1;
      func_0x0c5964b8(iVar3,1);
      iVar3 = iVar7 + 2;
      func_0x0c5964b8(*(undefined4 *)(iRam201085d4 + iVar3 * 4 + 4),1);
      cVar1 = *(char *)(iVar8 + 0x2c);
      if (cVar1 == '\x01') {
        func_0x0c5966a0(*(undefined4 *)(iRam201085d4 + iVar7 * 4),0xff366d,0);
        uVar2 = 0x2cc626e4;
LAB_0c69089a:
        uVar6 = *(undefined4 *)(iRam201085d4 + iVar7 * 4);
        uVar2 = FUN_0ca41974(uVar2);
        func_0x0c595c20(uVar6,uVar2);
        uVar2 = *(undefined4 *)(iVar8 + 0x14);
        uVar6 = *(undefined4 *)(iVar8 + 0x18);
        if (*(char *)(iVar8 + 0x2c) == '\x02') {
          func_0x0c5973b8(*(undefined4 *)(iRam201085d4 + iVar3 * 4 + 4),0x2cc62718,uVar2,uVar6);
          goto joined_r0x0c6908d6;
        }
      }
      else {
        if (cVar1 == '\x02') {
          func_0x0c5966a0(*(undefined4 *)(iRam201085d4 + iVar7 * 4),0x863bff,0);
          uVar2 = 0x2cc626fc;
          goto LAB_0c69089a;
        }
        if (cVar1 == '\x03') {
          func_0x0c5966a0(*(undefined4 *)(iRam201085d4 + iVar7 * 4),0x37dcff,0);
          uVar2 = 0x2cc62720;
          goto LAB_0c69089a;
        }
        uVar2 = *(undefined4 *)(iVar8 + 0x14);
        uVar6 = *(undefined4 *)(iVar8 + 0x18);
      }
      func_0x0c5973b8(*(undefined4 *)(iRam201085d4 + iVar3 * 4 + 4),0x2cc62710,uVar2,uVar6,
                      *(undefined4 *)(iVar8 + 0x1c),*(undefined4 *)(iVar8 + 0x20));
      goto joined_r0x0c6908d6;
    }
    func_0x0c596cf0(iVar3,1);
    iVar3 = iVar7 * 4;
    iVar7 = iVar7 + 1;
    func_0x0c596cf0(*(undefined4 *)(iRam201085d4 + iVar3 + 0xc),1);
    iVar8 = iVar8 + 0x1c;
    piVar5 = piVar5 + 1;
  } while (iVar7 != 3);
LAB_0c6907c8:
  iVar8 = aiStack_34[0];
  if (aiStack_34[0] != 0) {
    iVar8 = 1;
  }
  if (aiStack_34[1] == 0) {
    if (aiStack_34[2] == 0) {
      if (iVar8 == 0) {
        FUN_0ca4ef40(3,0,0x2cc62738,0x2cc61a9c,0x2cdce668,0);
        return;
      }
      iVar8 = 0xd5;
      goto LAB_0c6907ea;
    }
  }
  else if (aiStack_34[2] != 0) {
    if (iVar8 == 1) {
      iVar8 = 0x5c;
    }
    else {
      iVar8 = 0x98;
    }
    goto LAB_0c6907ea;
  }
  if (iVar8 == 1) {
    iVar8 = 0x98;
  }
  else {
    iVar8 = 0xd5;
  }
LAB_0c6907ea:
  iVar7 = 0;
  iVar3 = 0;
  piVar5 = aiStack_34;
  do {
    if ((*piVar5 != 0) && (iVar4 = *(int *)(iRam201085d4 + iVar7 * 4), iVar4 != 0)) {
      func_0x0c597290(iVar4,2,0,iVar3 * 0x79 + iVar8);
      iVar4 = *(int *)(iRam201085d4 + iVar7 * 4 + 0xc);
      if (iVar4 != 0) {
        func_0x0c596ac8(iVar4,*(undefined4 *)(iRam201085d4 + iVar7 * 4),0xe,0,4);
      }
      iVar3 = iVar3 + 1;
    }
    iVar7 = iVar7 + 1;
    piVar5 = piVar5 + 1;
  } while (iVar7 != 3);
  return;
}


