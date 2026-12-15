// FUN_0cb63458 @ 0xcb63458  (thumb)

undefined4 FUN_0cb63458(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  undefined4 uStack_2c;
  
  pcVar6 = *(char **)(param_2 + 8);
  if ((*(byte *)(param_2 + 4) < 2) &&
     (iVar2 = func_0x0cbbb1f8(), *(char *)(iVar2 + param_1 + -1) != '\n')) {
    FUN_0ca4ee80(param_1,0x2ccf4404);
  }
  if (pcVar6 == (char *)0x0) {
    uStack_2c = 0;
  }
  else if (param_3 == 0) {
    uStack_2c = 0;
    while (*pcVar6 != '\0') {
      uVar1 = func_0x0cbbb1f8(pcVar6);
      iVar2 = func_0x0cbbb0f0(pcVar6,0x5b,uVar1);
      if (iVar2 == 0) {
        return uStack_2c;
      }
      uVar1 = func_0x0cbbb1f8(pcVar6);
      iVar3 = func_0x0cbbb0f0(pcVar6,0x78,uVar1);
      iVar7 = iVar2 + 1;
      uVar1 = func_0x0cbbb1f8(iVar7);
      iVar4 = func_0x0cbbb0f0(iVar7,0x5d,uVar1);
      iVar2 = FUN_0cb71f0c(iVar3 + -1,iVar2);
      if (*(byte *)(param_2 + 4) == 2) {
        if (iVar2 == 0) goto LAB_0cb63548;
      }
      else if (*(byte *)(param_2 + 4) < 2) {
        if (iVar2 == 0) {
          FUN_0ca4ee80(param_1,0x2cd1b7b0);
          uStack_2c = 1;
        }
        else {
          FUN_0ca4ee80(param_1,0x2cc760fc);
        }
        iVar3 = func_0x0cbbb1f8(param_1);
        uVar1 = FUN_0cb72054(iVar2);
        FUN_0ca468b8(param_1 + iVar3,0x2cd1d750,uVar1);
        iVar2 = func_0x0cbbb1f8(param_1);
        func_0x0cbbb388(iVar2 + param_1,iVar7,iVar4 - iVar7);
        FUN_0ca4ee80(param_1,0x2ccf4404);
      }
      uVar1 = func_0x0cbbb1f8(iVar4);
      iVar2 = func_0x0cbbb0f0(iVar4,0x2c,uVar1);
      if (iVar2 == 0) {
        return uStack_2c;
      }
      pcVar6 = (char *)(iVar2 + 1);
    }
  }
  else {
    uStack_2c = 0;
    while (*pcVar6 != '\0') {
      uVar1 = func_0x0cbbb1f8(pcVar6);
      iVar2 = func_0x0cbbb0f0(pcVar6,0x5b,uVar1);
      if (iVar2 == 0) {
        return uStack_2c;
      }
      uVar1 = func_0x0cbbb1f8(pcVar6);
      iVar3 = func_0x0cbbb0f0(pcVar6,0x78,uVar1);
      iVar7 = iVar2 + 1;
      uVar1 = func_0x0cbbb1f8(iVar7);
      iVar4 = func_0x0cbbb0f0(iVar7,0x5d,uVar1);
      uVar5 = FUN_0cb71f0c(iVar3 + -1,iVar2);
      if (*(byte *)(param_2 + 4) == 2) {
        if (param_3 == uVar5) {
LAB_0cb63548:
          iVar2 = func_0x0cbbb1f8(param_1);
          func_0x0cbbb388(iVar2 + param_1,iVar7,iVar4 - iVar7);
          return 1;
        }
      }
      else if (*(byte *)(param_2 + 4) < 2) {
        if ((uVar5 == 0) || ((uVar5 & ~param_3) != 0)) {
          FUN_0ca4ee80(param_1,0x2cc760fc);
        }
        else {
          FUN_0ca4ee80(param_1,0x2cd1b7b0);
          uStack_2c = 1;
        }
        iVar2 = func_0x0cbbb1f8(param_1);
        uVar1 = FUN_0cb72054(uVar5);
        FUN_0ca468b8(param_1 + iVar2,0x2cd1d750,uVar1);
        iVar2 = func_0x0cbbb1f8(param_1);
        func_0x0cbbb388(iVar2 + param_1,iVar7,iVar4 - iVar7);
        FUN_0ca4ee80(param_1,0x2ccf4404);
      }
      uVar1 = func_0x0cbbb1f8(iVar4);
      iVar2 = func_0x0cbbb0f0(iVar4,0x2c,uVar1);
      if (iVar2 == 0) {
        return uStack_2c;
      }
      pcVar6 = (char *)(iVar2 + 1);
    }
  }
  return uStack_2c;
}


