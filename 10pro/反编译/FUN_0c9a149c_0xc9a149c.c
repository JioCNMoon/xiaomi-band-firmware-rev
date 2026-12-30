// FUN_0c9a149c @ 0xc9a149c  (thumb)

void FUN_0c9a149c(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iStack_2c;
  
  iStack_2c = param_4 + -1;
  if ((int)((uint)*(byte *)(param_1 + 0x75) << 0x1e) < 0) {
    if (param_4 == 0) {
      iStack_2c = *(int *)(param_1 + 0x70) + -1;
      goto LAB_0c9a1664;
    }
  }
  else {
LAB_0c9a1664:
    if (iStack_2c == -1) {
      return;
    }
  }
  iVar8 = *(int *)(param_1 + 0x60);
  iVar1 = func_0x0ca00838(param_1);
  if (iVar1 == 0) {
    if ((-1 < (int)((uint)*(byte *)(param_1 + 0x75) << 0x1e)) || (*(int *)(param_1 + 0x78) != 2))
    goto LAB_0c9a173a;
LAB_0c9a1684:
    FUN_0c130d20(6,0x2ccab4b0,0x2cb91d64,0x2cdba648);
    iVar1 = func_0x0ca00838(param_1);
    iVar8 = 0;
    do {
      if ((iVar8 == iVar1) || (iVar9 = func_0x0ca00260(param_1,iVar8), iVar9 == 0)) {
        iVar9 = 0;
        break;
      }
      iVar7 = func_0x0ca00c10(iVar9,0x2cdba720);
      iVar8 = iVar8 + 1;
    } while (iVar7 == 0);
    iVar8 = *(int *)(param_1 + 0x78);
    iVar1 = func_0x0ca00838(param_1);
    if (iVar1 != 0) {
      iVar4 = 0;
      iVar7 = 0;
      do {
        iVar2 = func_0x0ca00260(param_1,iVar4);
        if (iVar2 == 0) break;
        iVar3 = func_0x0ca00c10(iVar2,0x2cdba720);
        if (iVar3 != 0) {
          if (iVar7 == iVar8 + -1) goto LAB_0c9a16fc;
          iVar7 = iVar7 + 1;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != iVar1);
    }
    iVar2 = 0;
LAB_0c9a16fc:
    FUN_0c99ff78(iVar2,iVar9);
    iVar8 = *(int *)(param_1 + 0x60);
    iVar1 = func_0x0ca00838(param_1);
    if (iVar1 != 0) {
      iVar7 = 0;
      iVar9 = 0;
      do {
        iVar2 = func_0x0ca00260(param_1,iVar7);
        iVar3 = func_0x0ca00c10(iVar2,0x2cdba720);
        iVar4 = iVar9;
        if ((iVar3 != 0) && (iVar4 = iVar2, iVar8 == iVar2)) goto LAB_0c9a14fe;
        iVar7 = iVar7 + 1;
        iVar9 = iVar4;
      } while (iVar1 != iVar7);
    }
LAB_0c9a173a:
    FUN_0c130d20(3,0x2ccab490,0x2cb91d64,0x2cdba648);
    return;
  }
  iVar7 = 0;
  iVar9 = 0;
  do {
    iVar2 = func_0x0ca00260(param_1,iVar7);
    iVar3 = func_0x0ca00c10(iVar2,0x2cdba720);
    iVar7 = iVar7 + 1;
    iVar4 = iVar9;
    if ((iVar3 != 0) && (iVar4 = iVar2, iVar8 == iVar2)) goto LAB_0c9a14f4;
    iVar9 = iVar4;
  } while (iVar1 != iVar7);
  iVar9 = 0;
LAB_0c9a14f4:
  if (((int)((uint)*(byte *)(param_1 + 0x75) << 0x1e) < 0) && (*(int *)(param_1 + 0x78) == 2)) {
    if (iVar9 == 0) goto LAB_0c9a1684;
  }
  else {
LAB_0c9a14fe:
    if (iVar9 == 0) goto LAB_0c9a173a;
  }
  FUN_0c9a142c(param_1,0);
  FUN_0c9a0538(param_1);
  *(int *)(param_1 + 0x60) = iVar9;
  *(int *)(param_1 + 100) = iStack_2c;
  FUN_0c9a0268(param_1);
  FUN_0c9a142c(param_1,1);
  FUN_0c9a0538(param_1);
  *(byte *)(param_1 + 0x8d) = *(byte *)(param_1 + 0x8d) | 8;
  func_0x0ca010e8(param_1,0xb,0);
  FUN_0c982ed4();
  iVar1 = *(int *)(param_1 + 100);
  *(byte *)(param_1 + 0x8d) = *(byte *)(param_1 + 0x8d) & 0xf7;
  if (iVar1 == -1) {
    return;
  }
  iStack_2c = iVar1 + -1;
  if ((int)((uint)*(byte *)(param_1 + 0x75) << 0x1e) < 0) {
    if (iVar1 != 0) goto LAB_0c9a156e;
    iStack_2c = *(int *)(param_1 + 0x70) + -1;
  }
  if (iStack_2c == -1) {
    return;
  }
LAB_0c9a156e:
  iVar8 = *(int *)(param_1 + 0x60);
  iVar1 = func_0x0ca00838(param_1);
  if (iVar1 == 0) {
    iVar9 = 0;
  }
  else {
    iVar7 = 0;
    iVar9 = 0;
    do {
      iVar4 = func_0x0ca00260(param_1,iVar7);
      iVar2 = func_0x0ca00c10(iVar4,0x2cdba720);
      iVar7 = iVar7 + 1;
      if (iVar2 != 0) {
        if (iVar8 == iVar4) break;
        iVar9 = iVar9 + 1;
      }
    } while (iVar1 != iVar7);
  }
  iVar1 = func_0x0ca00838(param_1);
  iVar8 = 0;
  do {
    if ((iVar1 == iVar8) || (iVar7 = func_0x0ca00260(param_1,iVar8), iVar7 == 0)) {
      iVar7 = 0;
      break;
    }
    iVar4 = func_0x0ca00c10(iVar7,0x2cdba720);
    iVar8 = iVar8 + 1;
  } while (iVar4 == 0);
  iVar8 = *(int *)(param_1 + 0x78);
  iVar1 = func_0x0ca00838(param_1);
  if (iVar1 != 0) {
    iVar4 = 0;
    iVar2 = 0;
    do {
      iVar3 = func_0x0ca00260(param_1,iVar4);
      if (iVar3 == 0) break;
      iVar5 = func_0x0ca00c10(iVar3,0x2cdba720);
      iVar4 = iVar4 + 1;
      if (iVar5 != 0) {
        if (iVar8 + -1 == iVar2) goto LAB_0c9a1620;
        iVar2 = iVar2 + 1;
      }
    } while (iVar1 != iVar4);
  }
  iVar3 = 0;
LAB_0c9a1620:
  if (iVar9 == 0) {
    FUN_0c99ff78(iVar3,iVar7);
    puVar6 = *(undefined4 **)(*(int *)(param_1 + 0x68) + iStack_2c * 4);
    if (((puVar6 != *(undefined4 **)(iVar3 + 0x34)) && (FUN_0c9a00a4(), puVar6 != (undefined4 *)0x0)
        ) && ((code *)*puVar6 != (code *)0x0)) {
      (*(code *)*puVar6)(iVar3,puVar6[9]);
      puVar6[10] = iVar3;
      *(undefined4 **)(iVar3 + 0x34) = puVar6;
    }
  }
  return;
}


