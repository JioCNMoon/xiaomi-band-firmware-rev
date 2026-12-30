// FUN_0c4fe4b8 @ 0xc4fe4b8  (thumb)

int FUN_0c4fe4b8(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  undefined4 uVar9;
  undefined *puVar10;
  int iVar11;
  undefined8 uVar12;
  undefined4 uStack_c4;
  undefined4 uStack_bc;
  char acStack_a8 [64];
  char acStack_68 [68];
  
  uVar9 = *(undefined4 *)(*(int *)(param_4 + 4) + 0x1c);
  if (iRam201171c4 == 0) {
    uVar1 = FUN_0c4f7a58(uVar9,param_3,0x200d7fe4,10);
  }
  else {
    uVar1 = FUN_0c4f7a58(uVar9,param_3,0x200d7fc0,9);
  }
  pcVar7 = acStack_a8;
  if (uVar1 < 0x40) {
    func_0x0c4c8980(pcVar7,0,0x40);
    func_0x0c4c8980(acStack_68,0,0x40);
    if (uVar1 == 0x3c) goto LAB_0c4fe61c;
    uStack_bc = FUN_0c4f7738(uVar9,uVar1);
    if (uVar1 < 0x25) {
      if (uVar1 < 0x22) {
        if (uVar1 == 0x14) goto LAB_0c4fe684;
        goto LAB_0c4fe52c;
      }
      FUN_0c4f9950(uVar9,uVar1,pcVar7,0x40);
      uStack_c4 = FUN_0c4f7d2c(uStack_bc);
      if (uVar1 == 0x22) {
        puVar5 = (undefined4 *)FUN_0c4ff868();
        uVar9 = **(undefined4 **)(param_4 + 4);
        puVar5[1] = uStack_c4;
        *puVar5 = uVar9;
        if (*(char *)((int)puVar5 + 0x22) != '\0') {
          iVar2 = FUN_0c9e4aec();
          iVar11 = puVar5[6];
          *(undefined1 *)((int)puVar5 + 0x22) = 0;
          FUN_0c130d20(6,0x2cbbeea0,0x2cb7aa24,0x2cd2bf04,*puVar5,puVar5[1]);
          uVar12 = FUN_0c131664(0);
          FUN_0c9e447c(0x3f,2,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20),iVar2 - iVar11,puVar5,2);
        }
      }
    }
    else {
      if (uVar1 == 0x3a) {
LAB_0c4fe684:
        FUN_0c4f9950(uVar9,uVar1,pcVar7,0x40);
      }
LAB_0c4fe52c:
      uStack_c4 = FUN_0c4f7d2c(uStack_bc);
    }
  }
  else {
    func_0x0c4c8980(pcVar7,0,0x40);
    func_0x0c4c8980(acStack_68,0,0x40);
LAB_0c4fe61c:
    uVar1 = 0x3c;
    uStack_c4 = 0;
    uStack_bc = 0;
  }
  uVar9 = FUN_0c4f7af4(uStack_bc,uVar1,9);
  pcVar8 = acStack_68;
  if (acStack_a8[0] == '\0') {
    pcVar7 = (char *)0x0;
  }
  if (acStack_68[0] == '\0') {
    pcVar8 = (char *)0x0;
  }
  if (uVar1 == 0x35) {
    uVar6 = 0x24;
LAB_0c4fe630:
    puVar10 = *(undefined **)(uVar6 * 4 + 0x2cd2be10);
    uStack_bc = 1;
LAB_0c4fe63a:
    FUN_0c130d20(6,0x2cbbeec4,0x2cb7aa24,0x2cd2bf04,uVar9);
    if (param_2 == 0) {
      param_2 = FUN_0c408514(param_1);
      FUN_0c408560(param_2,pcVar8,uVar9,pcVar7,0,0,uStack_bc);
LAB_0c4fe666:
      isArray(param_2,uStack_c4);
      goto LAB_0c4fe5a4;
    }
  }
  else {
    if (uVar1 < 0x36) {
      uVar6 = uVar1 - 0x11;
      if (uVar6 < 3) goto LAB_0c4fe630;
      if (uVar1 != 0x22) goto LAB_0c4fe75e;
      iVar2 = FUN_0c4ff868();
      uVar12 = FUN_0c9e4aec();
      *(undefined1 *)(iVar2 + 0x22) = 1;
      *(undefined8 *)(iVar2 + 0x18) = uVar12;
      uStack_bc = 3;
      puVar10 = &UNK_0c5be21d;
      goto LAB_0c4fe63a;
    }
    if (uVar1 == 0x3c) {
      FUN_0c130d20(6,0x2cbbeec4,0x2cb7aa24,0x2cd2bf04,uVar9);
      if (param_2 != 0) {
        puVar10 = &UNK_0c5be0c9;
        goto LAB_0c4fe580;
      }
      param_2 = FUN_0c408514(param_1);
      FUN_0c408560(param_2,pcVar8,uVar9,pcVar7,0,0,10);
      func_0x0c4c83f8(param_2,0,0);
      iVar2 = func_0x0c4c81e0(param_2,0);
      func_0x0c4c8cb8(iVar2,0x222222,0);
      func_0x0c4c8628(iVar2,0x144,0x58);
      func_0x0c4c8500(iVar2,100,0);
      func_0x0c4c8770(iVar2,0,0);
      func_0x0c4c9188(iVar2,5,0,0xfffffffc);
      func_0x0c4c8960(iVar2,0x4000);
      *(int *)(iVar2 + 0x18) = param_4;
      iVar2 = func_0x0c4c8f30(iVar2);
      uVar3 = Keyboard(0x2010cf10);
      func_0x0c4c8e78(iVar2,uVar3,0);
      func_0x0c4c9490(iVar2,uVar9);
      func_0x0c4c9188(iVar2,9,0,0);
      puVar10 = &UNK_0c5be0c9;
      iRam201171c0 = iVar2;
      goto LAB_0c4fe666;
    }
LAB_0c4fe75e:
    if (uVar1 - 0x11 < 0x2d) {
      puVar10 = *(undefined **)((uVar1 - 0x11) * 4 + 0x2cd2be10);
      uStack_bc = 3;
      goto LAB_0c4fe63a;
    }
    FUN_0c130d20(6,0x2cbbeec4,0x2cb7aa24,0x2cd2bf04,uVar9);
    if (param_2 == 0) {
      param_2 = FUN_0c408514(param_1);
      FUN_0c408560(param_2,pcVar8,uVar9,pcVar7,0,0,3);
      puVar10 = (undefined *)0x0;
      goto LAB_0c4fe666;
    }
    puVar10 = (undefined *)0x0;
  }
LAB_0c4fe580:
  FUN_0c408904(param_2,pcVar8,uVar9,pcVar7,0,uStack_c4);
  iVar2 = FUN_0c408c60(param_2);
  if (iVar2 == 0) {
    FUN_0c4fe2f8(param_2);
  }
  else {
    FUN_0c4fe2f8();
  }
LAB_0c4fe5a4:
  FUN_0c408ce0(param_2,0);
  FUN_0c4ffe28(param_2,3);
  *(int *)(param_2 + 0x18) = param_4;
  if (puVar10 != (undefined *)0x0) {
    iVar2 = FUN_0c408c60(param_2);
    if (iVar2 == 0) {
      func_0x0c4c83f0(param_2,puVar10,7,uVar1);
    }
    else {
      func_0x0c4c8960(iVar2,0x4000);
      func_0x0c4c91b0(iVar2,2);
      func_0x0c4c83f0(iVar2,puVar10,7,uVar1);
    }
  }
  FUN_0c4ff81c(param_2);
  iVar2 = FUN_0c3fb858();
  if (iVar2 == 9) {
    uVar3 = *(undefined4 *)(param_2 + 0x3c);
    iVar2 = func_0x0c4c79b0(uVar3);
    func_0x0c4c80e8(uVar3,iVar2 + 5);
  }
  if (uVar1 == 0x12) {
    iVar2 = FUN_0c3fb858();
    if (iVar2 == 9) {
      uVar9 = *(undefined4 *)(param_2 + 0x3c);
      iVar2 = func_0x0c4c79b0(uVar9);
      func_0x0c4c80e8(uVar9,iVar2 + 0x14);
      iVar2 = func_0x0c4c79b0(param_2);
      func_0x0c4c80e8(param_2,iVar2 + 10);
    }
  }
  else if (uVar1 == 0x3c) {
    uVar3 = FUN_0c408ae0(param_2);
    func_0x0c4c8a70(uVar3,0xffffff,0);
    uVar4 = FUN_0c408ad0(param_2);
    func_0x0c4c9188(uVar4,9,0);
    func_0x0c4c8960(uVar3,1);
    func_0x0c4c91b0(param_2,2);
    func_0x0c4c93c0(param_1,0);
    if (iRam201171c0 != 0) {
      func_0x0c4c9490(iRam201171c0,uVar9);
      return param_2;
    }
  }
  return param_2;
}


