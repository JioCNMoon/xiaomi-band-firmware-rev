// FUN_0c2dad10 @ 0xc2dad10  (thumb)

undefined4 FUN_0c2dad10(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iStack_4c;
  undefined4 auStack_48 [2];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  if (*(char *)(param_1 + 4) != '\0') {
    uRam200c9cf4 = 4;
    FUN_0c129b1c(0x200c9cd8);
    iVar8 = param_1[1];
    uVar6 = param_1[2];
    if (1 < *(byte *)(param_1 + 4)) {
      uStack_40 = 0x40000000;
      uStack_3c = 0;
      uStack_38 = 2;
      uStack_34 = 0;
      auStack_48[0] = 2;
      iVar4 = FUN_0c10efdc(uVar6,0xb,auStack_48);
      if (iVar4 != -1) {
        *(undefined4 *)(iVar8 + 0x10c) = 1;
        goto LAB_0c2dae3e;
      }
      puVar5 = (undefined4 *)FUN_0c1245bc();
      uVar6 = *puVar5;
      iVar8 = FUN_0c2d1a48(uVar6);
      if (iVar8 != 0) {
        if (iVar8 == -0xe) {
          FUN_0c2d1f5c();
        }
        else {
          param_1[5] = uVar6;
          uRam200c9cf4 = 4;
          FUN_0c144f08(0x200c9cd8);
        }
        goto LAB_0c2dad2a;
      }
      goto LAB_0c2dae5c;
    }
LAB_0c2dae3e:
    iVar4 = *(int *)(iVar8 + 0x108) + -1;
    *(int *)(iVar8 + 0x108) = iVar4;
    if (iVar4 == 0) {
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_40 = 0;
      uStack_3c = 0;
      auStack_48[0] = 2;
      iVar4 = FUN_0c10efdc(uVar6,0xb,auStack_48);
      if (iVar4 != -1) {
        *(undefined4 *)(iVar8 + 0x10c) = 0;
        goto LAB_0c2dae4e;
      }
      puVar5 = (undefined4 *)FUN_0c1245bc();
      uVar6 = *puVar5;
      iVar4 = FUN_0c2d1a48(uVar6);
      if (iVar4 == 0) {
        *(undefined4 *)(iVar8 + 0x10c) = 0;
        *(undefined1 *)(param_1 + 4) = 0;
        iVar1 = *(int *)(iVar8 + 0x114) + -1;
        *(int *)(iVar8 + 0x114) = iVar1;
        if (iVar1 != 0) goto LAB_0c2dae5c;
LAB_0c2db07a:
        iStack_4c = param_1[1];
        puVar5 = *(undefined4 **)(iStack_4c + 0x118);
        if (puVar5 == (undefined4 *)0x0) {
          if (iVar4 == 0) goto LAB_0c2dae5c;
          goto LAB_0c2daff4;
        }
        goto LAB_0c2daf34;
      }
      if (iVar4 != -0xe) {
        param_1[5] = uVar6;
      }
      *(undefined4 *)(iVar8 + 0x10c) = 0;
      *(undefined1 *)(param_1 + 4) = 0;
      iVar1 = *(int *)(iVar8 + 0x114) + -1;
      *(int *)(iVar8 + 0x114) = iVar1;
      if (iVar1 == 0) goto LAB_0c2db07a;
LAB_0c2daff4:
      uRam200c9cf4 = 4;
      FUN_0c144f08(0x200c9cd8);
      goto LAB_0c2dad2a;
    }
LAB_0c2dae4e:
    iVar4 = *(int *)(iVar8 + 0x114) + -1;
    *(int *)(iVar8 + 0x114) = iVar4;
    if (iVar4 == 0) {
      iStack_4c = param_1[1];
      puVar5 = *(undefined4 **)(iStack_4c + 0x118);
      iVar4 = 0;
      if (puVar5 == (undefined4 *)0x0) goto LAB_0c2dae5c;
LAB_0c2daf34:
      iVar8 = 0;
      puVar2 = (undefined4 *)0x0;
      do {
        puVar7 = (undefined4 *)puVar5[2];
        iVar1 = FUN_0c0f9e48(*puVar5);
        if (iVar1 == 0) {
          FUN_0c2d1f94(0x200c9dd0,puVar5);
        }
        else {
          puVar3 = (undefined4 *)FUN_0c1245bc();
          iVar8 = -2;
          param_1[5] = *puVar3;
          puVar5[2] = puVar2;
          puVar2 = puVar5;
        }
        puVar5 = puVar7;
      } while (puVar7 != (undefined4 *)0x0);
      *(undefined4 **)(iStack_4c + 0x118) = puVar2;
      if (iVar4 != 0) goto LAB_0c2daff4;
      uRam200c9cf4 = 4;
      FUN_0c144f08(0x200c9cd8);
      if (iVar8 != 0) goto LAB_0c2dad2a;
    }
    else {
LAB_0c2dae5c:
      uRam200c9cf4 = 4;
      FUN_0c144f08(0x200c9cd8);
    }
    *(undefined1 *)(param_1 + 4) = 0;
  }
LAB_0c2dad2a:
  uRam200c9cf4 = 4;
  FUN_0c129b1c(0x200c9cd8);
  iVar8 = param_1[1];
  if (iVar8 == 0) {
LAB_0c2dad54:
    if ((int)param_1[3] < 0) goto LAB_0c2dad5c;
LAB_0c2daf14:
    iVar8 = FUN_0c0f9e48();
    if (iVar8 == 0) {
      param_1[3] = 0xffffffff;
      goto LAB_0c2dad5c;
    }
  }
  else {
    if (*(int *)(iVar8 + 0x114) != 0) {
      iVar4 = param_1[7];
      *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar8 + 0x118);
      *(int *)(iVar8 + 0x118) = iVar4;
      iVar8 = param_1[1];
      param_1[2] = 0xffffffff;
      param_1[7] = 0;
      if (iVar8 != 0) {
        puVar5 = (undefined4 *)(*(int *)(iVar8 + 0x110) + -1);
        *(undefined4 **)(iVar8 + 0x110) = puVar5;
        if (puVar5 == (undefined4 *)0x0) goto LAB_0c2daea8;
      }
      goto LAB_0c2dad54;
    }
    puVar5 = (undefined4 *)(*(int *)(iVar8 + 0x110) + -1);
    *(undefined4 **)(iVar8 + 0x110) = puVar5;
    if (puVar5 != (undefined4 *)0x0) goto LAB_0c2dad54;
LAB_0c2daea8:
    iVar4 = param_1[1];
    puVar7 = *(undefined4 **)(iVar4 + 0x118);
    puVar2 = puVar7;
    while (puVar3 = puVar7, puVar3 != (undefined4 *)0x0) {
      puVar7 = (undefined4 *)puVar3[2];
      iVar1 = FUN_0c0f9e48(*puVar3);
      if (iVar1 == 0) {
        FUN_0c2d1f94(0x200c9dd0,puVar3);
        puVar2 = puVar5;
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        param_1[5] = *puVar2;
        puVar3[2] = puVar5;
        puVar2 = puVar3;
        puVar5 = puVar3;
      }
    }
    *(undefined4 **)(iVar4 + 0x118) = puVar2;
    if (*(int *)(iVar8 + 0x120) == 0) {
      FUN_0c129b28(0x200c9d78,&UNK_0c391201);
      puVar5 = (undefined4 *)FUN_0c135460(uRam200c9dcc);
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = (undefined4 *)async_complete_screen_state_change(1,4);
        FUN_0c135478(uRam200c9dcc,puVar5);
      }
      *puVar5 = *(undefined4 *)(iVar8 + 0x11c);
    }
    else {
      *(undefined4 *)(*(int *)(iVar8 + 0x120) + 0x11c) = *(undefined4 *)(iVar8 + 0x11c);
    }
    if (*(int *)(iVar8 + 0x11c) != 0) {
      *(undefined4 *)(*(int *)(iVar8 + 0x11c) + 0x120) = *(undefined4 *)(iVar8 + 0x120);
    }
    FUN_0c2d1f94(0x200c9dd0,iVar8);
    if (-1 < (int)param_1[3]) goto LAB_0c2daf14;
LAB_0c2dad5c:
    if (((int)param_1[2] < 0) || (iVar8 = FUN_0c0f9e48(), iVar8 == 0)) {
      FUN_0c2d1f94(0x200c9dd0,param_1[7]);
      uVar6 = 0;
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
      goto LAB_0c2dadd8;
    }
  }
  puVar5 = (undefined4 *)FUN_0c1245bc();
  uVar6 = 0xfffffffe;
  param_1[5] = *puVar5;
LAB_0c2dadd8:
  uRam200c9cf4 = 4;
  FUN_0c144f08(0x200c9cd8);
  return uVar6;
}


