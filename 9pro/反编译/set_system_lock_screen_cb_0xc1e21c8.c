// set_system_lock_screen_cb @ 0xc1e21c8  (thumb)

void set_system_lock_screen_cb
               (undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int *unaff_r5;
  int iVar10;
  undefined4 *puVar11;
  undefined4 unaff_r8;
  undefined4 *puVar12;
  undefined *puVar13;
  undefined4 *unaff_r10;
  undefined4 uStack_184;
  undefined1 auStack_180 [64];
  int iStack_140;
  uint uStack_13c;
  undefined4 *puStack_138;
  undefined1 *puStack_134;
  int *piStack_120;
  int iStack_11c;
  uint uStack_118;
  undefined1 auStack_114 [156];
  undefined1 auStack_78 [84];
  
  iVar2 = FUN_0c1c098c(0x2c683710);
  if (iVar2 != 1) {
LAB_0c1e2268:
    return;
  }
  iVar2 = *param_2;
  piVar4 = (int *)(uint)*(byte *)(iVar2 + 0x5c);
  uVar7 = *(byte *)(param_2 + 2) & 0x7f;
  puVar11 = (undefined4 *)((uint)piVar4 & 3);
  if (puVar11 != (undefined4 *)0x1) {
    puVar11 = (undefined4 *)((uint)(puVar11 == (undefined4 *)0x2) * 2);
  }
  if (uVar7 == 0x11) {
    iVar10 = *(int *)(iVar2 + 8);
    puVar12 = (undefined4 *)param_2[4];
    if (iVar10 != 0) {
      iVar10 = (int)*(short *)(iVar10 + 0x14);
    }
    FUN_0c1ba580(auStack_78,iVar2 + 0x68);
    FUN_0c1d79fc(auStack_78,iVar10,iVar10);
    iVar3 = FUN_0c1d7a9a(auStack_78,*puVar12,0);
    *(char *)(puVar12 + 1) = (char)iVar3;
    if (iVar3 != 0) {
      return;
    }
    if (puVar11 != (undefined4 *)0x2) {
      return;
    }
    FUN_0c1ba580(auStack_78,iVar2 + 0x60);
    FUN_0c1d79fc(auStack_78,iVar10,iVar10);
    uVar1 = FUN_0c1d7a9a(auStack_78,*puVar12,0);
    *(undefined1 *)(puVar12 + 1) = uVar1;
    return;
  }
  if (0x16 < uVar7) {
    if (uVar7 != 0x2b) {
      return;
    }
    iVar10 = FUN_0c1de96a(iVar2);
    if (iVar10 == 0) {
      FUN_0c1bba44(iVar2,0x100);
      uVar5 = 0x200;
    }
    else {
      FUN_0c1bba44(iVar2,0x200);
      uVar5 = 0x100;
    }
    FUN_0c1bbaba(iVar2,uVar5);
    page_set_shown_state(iVar2);
    return;
  }
  if ((*(byte *)(param_2 + 2) & 0x7f) == 0) {
    return;
  }
  piVar8 = (int *)(uVar7 - 1);
  iVar3 = 0xc1e2284;
  piVar9 = piVar8;
  iVar10 = iVar2;
  switch(piVar8) {
  case (int *)0x0:
    if (piVar8 != (int *)0x15) {
      FUN_0c260aaa(0xc1e2284,&UNK_0c2df901);
      return;
    }
    FUN_0c26228c();
  case (int *)0x1:
    return;
  case (int *)0x2:
  case (int *)0x7:
    uStack_13c = (uint)unaff_r5 >> 0x10;
    iVar10 = 0xc1e2284;
    iStack_140 = iVar2;
    puStack_138 = puVar11;
    puStack_134 = (undefined1 *)&piStack_120;
    iVar2 = FUN_0c25f9a6(0xc1e2284,&UNK_0c2df901,0x1a);
    iVar3 = FUN_0c25f9a6(0xc1e2284,&UNK_0c2df901,0x1b);
    unaff_r10 = (undefined4 *)FUN_0c26228c(0xc1e2284);
    if (unaff_r10 == (undefined4 *)0x0) {
      return;
    }
    piVar9 = piVar4;
    if ((iVar2 != 0) || (iVar3 != 0)) {
      iVar2 = FUN_0c260900(unaff_r10,*unaff_r10,9);
      FUN_0c06b0e8(6,0x2c6b54e0,0x2c6bf31a,0x2c6b6fe8);
      if (iVar2 != 0) {
        uStack_184 = 0;
        func_0x0c4349c0(auStack_180,0,0x3c);
        FUN_0c2623d0(0xc1e2284,unaff_r10,&uStack_184,0x40);
        FUN_0c068350(piVar4,piVar8,0x2c6b54fc,iVar2);
        return;
      }
    }
  case (int *)0xd:
    FUN_0c2623d0(iVar10,unaff_r10,piVar9);
    return;
  case (int *)0x3:
  case (int *)0x4:
  case (int *)0x5:
  case (int *)0x6:
  case (int *)0x8:
  case (int *)0x9:
  case (int *)0xa:
  case (int *)0xb:
  case (int *)0xe:
  case (int *)0xf:
  case (int *)0x10:
  case (int *)0x11:
  case (int *)0x12:
  case (int *)0x14:
    FUN_0c068350();
    return;
  case (int *)0xc:
    unaff_r8 = 0xc1e2284;
    FUN_0c1b916c(0xc1e2284,0x27d1);
    piStack_120 = (int *)0xa;
    watch_sport_swim_outdoor(0xc1e2284,iVar2,0xe,0);
    unaff_r10 = (undefined4 *)*unaff_r5;
    uVar5 = *(undefined4 *)(unaff_r5[1] + 0x1c);
    puVar11 = (undefined4 *)FUN_0c261ac4(uVar5,unaff_r10);
    if (puVar11 == (undefined4 *)0x0) {
      FUN_0c06b0e8(3,0x2c6b5504,0x2c6bf31a,0x2c6b68bb);
    }
    else {
      piVar8 = (int *)FUN_0c473d3c(*unaff_r5);
      param_2 = (int *)0x0;
      uStack_118 = 0;
      func_0x0c4349c0(auStack_114,0,0x3c);
      FUN_0c2623d0(uVar5,puVar11,&uStack_118,0x40);
      if (unaff_r10 != (undefined4 *)0x1c) {
        iVar3 = FUN_0c1f02b4(0xc1e2284);
        piVar4 = (int *)0x0;
        iStack_11c = 0;
        uStack_118 = 0;
        iVar2 = iVar3;
        goto FUN_0c262538;
      }
    }
    break;
  case (int *)0x13:
    if (piVar4 == (int *)0x0) {
      FUN_0c06b0e8(3,0x2c6b5504,0x2c6bf31a,0x2c6b7024);
    }
    else {
      uVar5 = FUN_0c260900(piVar4,*piVar4,4);
      if (*piVar4 == 0x19) {
        FUN_0c262320(0xc1e2284,piVar8,param_4);
      }
      else {
        FUN_0c261f04(uVar5,*piVar4,piVar8,param_4);
      }
    }
    return;
  case (int *)0x15:
FUN_0c262538:
    piStack_120 = param_2;
    system_network_init(iVar3,piVar4,piVar8);
    FUN_0c1f67f8(iVar2,2);
    iVar10 = *(int *)(iVar2 + 0x60);
    if (unaff_r10 == (undefined4 *)0x19) {
      puVar13 = &UNK_0c2e188d;
    }
    else {
      puVar13 = &UNK_0c2e1879;
    }
    *(int **)(iVar2 + 0x10) = unaff_r5;
    if (iVar10 == 0) {
      uVar5 = *puVar11;
      iVar10 = iVar2;
    }
    else {
      iStack_11c = iVar10;
      FUN_0c1bba44(iVar10,0x4000);
      FUN_0c1bbaba(iStack_11c,2);
      uVar5 = *puVar11;
      iVar10 = iStack_11c;
    }
    close_sync_timer(iVar10,puVar13,7,uVar5);
    iVar10 = FUN_0c260a34(puVar11);
    if ((iVar10 == 0) || ((uStack_118 & 0xff) == 0)) {
      FUN_0c1c2f3a(iVar2,0xff141414,0);
      FUN_0c1c303a(*(undefined4 *)(iVar2 + 0x50),0xff999999,0);
      FUN_0c1c303a(*(undefined4 *)(iVar2 + 0x54),0xff666666,0);
      FUN_0c1bbaba(iVar2,2);
    }
    else {
      FUN_0c1c2f3a(iVar2,0xff222222,0);
      FUN_0c1c303a(*(undefined4 *)(iVar2 + 0x50),0xffffffff,0);
      FUN_0c1c303a(*(undefined4 *)(iVar2 + 0x54),0xffaaaaaa,0);
      FUN_0c1bba44(iVar2,2);
    }
    FUN_0c1c2efa(unaff_r8,0x20,0);
    FUN_0c1bafe2(iVar2,2,0);
    break;
  default:
    goto LAB_0c1e2268;
  }
  switch(*unaff_r5) {
  case 0x14:
    uVar5 = 0x2c6b553b;
    break;
  case 0x15:
    uVar5 = 0x2c6b555d;
    break;
  case 0x16:
    uVar5 = 0x2c6b557b;
    break;
  case 0x17:
    uVar5 = 0x2c6b559a;
    break;
  default:
    goto code_r0x0c262642;
  case 0x1c:
    uVar5 = 0x2c6b551f;
  }
  iVar10 = FUN_0c0645e0(uVar5);
  if (iVar10 != 0) {
    uVar5 = FUN_0c1debbc(unaff_r8);
    if (*unaff_r5 - 0x14U < 2) {
      uVar6 = 0x200c9c9c;
    }
    else {
      uVar6 = 0x200cba9c;
    }
    FUN_0c2eee14(uVar5,uVar6,0x66,0);
    FUN_0c1b913a(uVar5,0x130);
    get_connect_state(uVar5,0);
    vibrate_custom_timer_cb(uVar5,iVar10);
    piStack_120 = (int *)0x14;
    watch_sport_swim_outdoor(uVar5,iVar2,0xe,0);
  }
code_r0x0c262642:
  return;
}


