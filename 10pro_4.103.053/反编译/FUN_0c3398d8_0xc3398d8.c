// FUN_0c3398d8 @ 0xc3398d8  (thumb)

undefined4 FUN_0c3398d8(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iStack_4c;
  undefined4 auStack_48 [2];
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  if (*(char *)(param_1 + 4) != '\0') {
    uRam200d3238 = 4;
    FUN_0ca4584c(0x200d321c);
    iVar8 = param_1[1];
    uVar1 = param_1[2];
    if (1 < *(byte *)(param_1 + 4)) {
      uStack_40 = 0x40000000;
      uStack_38 = 2;
      auStack_48[0] = 2;
      iVar9 = FUN_0ca26840(uVar1,0xb,auStack_48);
      if (iVar9 != -1) {
        *(undefined4 *)(iVar8 + 0x10c) = 1;
        goto LAB_0c339a02;
      }
      puVar5 = (undefined4 *)FUN_0ca40254();
      uVar1 = *puVar5;
      iVar8 = FUN_0c32f4b4(uVar1);
      if (iVar8 != 0) {
        if (iVar8 == -0xe) {
          FUN_0c32fb80();
        }
        else {
          param_1[5] = uVar1;
          uRam200d3238 = 4;
          FUN_0ca458a8(0x200d321c);
        }
        goto LAB_0c3398f2;
      }
      goto LAB_0c339a20;
    }
LAB_0c339a02:
    iVar9 = *(int *)(iVar8 + 0x108) + -1;
    *(int *)(iVar8 + 0x108) = iVar9;
    if (iVar9 == 0) {
      uStack_38 = 0;
      uStack_40 = 0;
      auStack_48[0] = 2;
      iVar9 = FUN_0ca26840(uVar1,0xb,auStack_48);
      if (iVar9 != -1) {
        *(undefined4 *)(iVar8 + 0x10c) = 0;
        goto LAB_0c339a12;
      }
      puVar5 = (undefined4 *)FUN_0ca40254();
      uVar1 = *puVar5;
      iVar9 = FUN_0c32f4b4(uVar1);
      if (iVar9 == 0) {
        *(undefined4 *)(iVar8 + 0x10c) = 0;
        *(undefined1 *)(param_1 + 4) = 0;
        iVar2 = *(int *)(iVar8 + 0x114) + -1;
        *(int *)(iVar8 + 0x114) = iVar2;
        if (iVar2 != 0) goto LAB_0c339a20;
LAB_0c339c2e:
        iStack_4c = param_1[1];
        puVar5 = *(undefined4 **)(iStack_4c + 0x118);
        if (puVar5 == (undefined4 *)0x0) {
          if (iVar9 == 0) goto LAB_0c339a20;
          goto LAB_0c339bb6;
        }
        goto LAB_0c339af4;
      }
      if (iVar9 != -0xe) {
        param_1[5] = uVar1;
      }
      *(undefined4 *)(iVar8 + 0x10c) = 0;
      *(undefined1 *)(param_1 + 4) = 0;
      iVar2 = *(int *)(iVar8 + 0x114) + -1;
      *(int *)(iVar8 + 0x114) = iVar2;
      if (iVar2 == 0) goto LAB_0c339c2e;
LAB_0c339bb6:
      uRam200d3238 = 4;
      FUN_0ca458a8(0x200d321c);
      goto LAB_0c3398f2;
    }
LAB_0c339a12:
    iVar9 = *(int *)(iVar8 + 0x114) + -1;
    *(int *)(iVar8 + 0x114) = iVar9;
    if (iVar9 == 0) {
      iStack_4c = param_1[1];
      puVar5 = *(undefined4 **)(iStack_4c + 0x118);
      iVar9 = 0;
      if (puVar5 == (undefined4 *)0x0) goto LAB_0c339a20;
LAB_0c339af4:
      iVar8 = 0;
      puVar3 = (undefined4 *)0x0;
      do {
        puVar7 = (undefined4 *)puVar5[2];
        iVar2 = FUN_0ca2661c(*puVar5);
        if (iVar2 == 0) {
          uVar1 = FUN_0c32ec0c();
          FUN_0c32fbc0(uVar1,puVar5);
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          iVar8 = -2;
          param_1[5] = *puVar4;
          puVar5[2] = puVar3;
          puVar3 = puVar5;
        }
        puVar5 = puVar7;
      } while (puVar7 != (undefined4 *)0x0);
      *(undefined4 **)(iStack_4c + 0x118) = puVar3;
      if (iVar9 != 0) goto LAB_0c339bb6;
      uRam200d3238 = 4;
      FUN_0ca458a8(0x200d321c);
      if (iVar8 != 0) goto LAB_0c3398f2;
    }
    else {
LAB_0c339a20:
      uRam200d3238 = 4;
      FUN_0ca458a8(0x200d321c);
    }
    *(undefined1 *)(param_1 + 4) = 0;
  }
LAB_0c3398f2:
  uRam200d3238 = 4;
  FUN_0ca4584c(0x200d321c);
  iVar8 = param_1[1];
  if (iVar8 == 0) {
LAB_0c33991c:
    if ((int)param_1[3] < 0) goto LAB_0c339924;
LAB_0c339ad4:
    iVar8 = FUN_0ca2661c();
    if (iVar8 == 0) {
      param_1[3] = 0xffffffff;
      goto LAB_0c339924;
    }
  }
  else {
    if (*(int *)(iVar8 + 0x114) != 0) {
      iVar9 = param_1[7];
      *(undefined4 *)(iVar9 + 8) = *(undefined4 *)(iVar8 + 0x118);
      *(int *)(iVar8 + 0x118) = iVar9;
      iVar8 = param_1[1];
      param_1[2] = 0xffffffff;
      param_1[7] = 0;
      if (iVar8 != 0) {
        puVar5 = (undefined4 *)(*(int *)(iVar8 + 0x110) + -1);
        *(undefined4 **)(iVar8 + 0x110) = puVar5;
        if (puVar5 == (undefined4 *)0x0) goto LAB_0c339a6c;
      }
      goto LAB_0c33991c;
    }
    puVar5 = (undefined4 *)(*(int *)(iVar8 + 0x110) + -1);
    *(undefined4 **)(iVar8 + 0x110) = puVar5;
    if (puVar5 != (undefined4 *)0x0) goto LAB_0c33991c;
LAB_0c339a6c:
    iVar9 = param_1[1];
    puVar7 = *(undefined4 **)(iVar9 + 0x118);
    puVar3 = puVar7;
    while (puVar4 = puVar7, puVar4 != (undefined4 *)0x0) {
      puVar7 = (undefined4 *)puVar4[2];
      iVar2 = FUN_0ca2661c(*puVar4);
      if (iVar2 == 0) {
        uVar1 = FUN_0c32ec0c();
        FUN_0c32fbc0(uVar1,puVar4);
        puVar3 = puVar5;
      }
      else {
        puVar3 = (undefined4 *)FUN_0ca40254();
        param_1[5] = *puVar3;
        puVar4[2] = puVar5;
        puVar3 = puVar4;
        puVar5 = puVar4;
      }
    }
    *(undefined4 **)(iVar9 + 0x118) = puVar3;
    if (*(int *)(iVar8 + 0x120) == 0) {
      iVar9 = FUN_0c32ec0c();
      *(undefined4 *)(iVar9 + 0xe0) = *(undefined4 *)(iVar8 + 0x11c);
    }
    else {
      *(undefined4 *)(*(int *)(iVar8 + 0x120) + 0x11c) = *(undefined4 *)(iVar8 + 0x11c);
    }
    if (*(int *)(iVar8 + 0x11c) != 0) {
      *(undefined4 *)(*(int *)(iVar8 + 0x11c) + 0x120) = *(undefined4 *)(iVar8 + 0x120);
    }
    uVar1 = FUN_0c32ec0c();
    FUN_0c32fbc0(uVar1,iVar8);
    if (-1 < (int)param_1[3]) goto LAB_0c339ad4;
LAB_0c339924:
    if (((int)param_1[2] < 0) || (iVar8 = FUN_0ca2661c(), iVar8 == 0)) {
      uVar6 = param_1[7];
      uVar1 = FUN_0c32ec0c();
      FUN_0c32fbc0(uVar1,uVar6);
      uVar1 = 0;
      *param_1 = 0;
      *(undefined1 *)(param_1 + 1) = 0;
      *(undefined1 *)((int)param_1 + 5) = 0;
      *(undefined1 *)((int)param_1 + 6) = 0;
      *(undefined2 *)((int)param_1 + 7) = 0;
      *(undefined1 *)((int)param_1 + 9) = 0;
      *(undefined1 *)((int)param_1 + 10) = 0;
      *(undefined2 *)((int)param_1 + 0xb) = 0;
      *(undefined1 *)((int)param_1 + 0xd) = 0;
      *(undefined1 *)((int)param_1 + 0xe) = 0;
      *(undefined2 *)((int)param_1 + 0xf) = 0;
      *(undefined1 *)((int)param_1 + 0x11) = 0;
      *(undefined1 *)((int)param_1 + 0x12) = 0;
      *(undefined2 *)((int)param_1 + 0x13) = 0;
      *(undefined1 *)((int)param_1 + 0x15) = 0;
      *(undefined1 *)((int)param_1 + 0x16) = 0;
      *(undefined2 *)((int)param_1 + 0x17) = 0;
      *(undefined1 *)((int)param_1 + 0x19) = 0;
      *(undefined1 *)((int)param_1 + 0x1a) = 0;
      *(undefined2 *)((int)param_1 + 0x1b) = 0;
      *(undefined1 *)((int)param_1 + 0x1d) = 0;
      *(undefined1 *)((int)param_1 + 0x1e) = 0;
      *(undefined2 *)((int)param_1 + 0x1f) = 0;
      *(undefined1 *)((int)param_1 + 0x21) = 0;
      *(undefined1 *)((int)param_1 + 0x22) = 0;
      *(undefined2 *)((int)param_1 + 0x23) = 0;
      *(undefined1 *)((int)param_1 + 0x25) = 0;
      *(undefined1 *)((int)param_1 + 0x26) = 0;
      *(undefined2 *)((int)param_1 + 0x27) = 0;
      *(undefined1 *)((int)param_1 + 0x29) = 0;
      *(undefined1 *)((int)param_1 + 0x2a) = 0;
      *(undefined1 *)((int)param_1 + 0x2b) = 0;
      goto LAB_0c3399a4;
    }
  }
  puVar5 = (undefined4 *)FUN_0ca40254();
  uVar1 = 0xfffffffe;
  param_1[5] = *puVar5;
LAB_0c3399a4:
  uRam200d3238 = 4;
  FUN_0ca458a8(0x200d321c);
  return uVar1;
}


