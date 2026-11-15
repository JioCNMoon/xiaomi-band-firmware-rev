// womenhealth_event_track_scroll_show_create_forcast @ 0xc18e918  (thumb)

/* WARNING: Type propagation algorithm not settling */

void womenhealth_event_track_scroll_show_create_forcast
               (int param_1,int param_2,undefined4 param_3,char *param_4)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iStack_1bc;
  int aiStack_1b8 [7];
  undefined1 auStack_19c [20];
  int aiStack_188 [6];
  int iStack_170;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  
  if (param_2 != 0x2c673014) {
    return;
  }
  uVar6 = *(undefined4 *)(param_4 + 4);
  func_0x0c06b0e8(7,0x2c6729cf,0x2c671623,*param_4,uVar6);
  cVar1 = *param_4;
  if (cVar1 == '\0') {
    func_0x0c06b0e8(6,0x2c6729e1,0x2c671623);
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_4 + 4);
    return;
  }
  if (cVar1 == '\x06') {
    uVar7 = *(undefined4 *)(param_4 + 4);
    *(undefined4 *)(param_1 + 0x24) = uVar7;
    func_0x0c06b0e8(6,0x2c6729ef,0x2c671623,uVar7,uVar6);
    return;
  }
  if (cVar1 != '\x02') {
    if (cVar1 != '\x01') {
      return;
    }
    func_0x0c06b0e8(6,0x2c672b76,0x2c671623,param_4[4],uVar6);
    if (iRam200be3c4 == 0) {
      iRam200be3c4 = *(int *)(param_4 + 0xc);
    }
    iRam200be3c8 = *(int *)(param_4 + 0x10);
    *(byte *)(param_1 + 0xe) = *(byte *)(param_1 + 0xe) | 0xc0;
    aiStack_188[0] = 0;
    aiStack_188[1] = 0;
    uStack_128 = 0;
    uStack_124 = 0;
    uRam200be3c3 = 0;
    aiStack_188[2] = 0;
    uStack_120 = 0;
    iVar2 = fdaily_page_create(param_1,aiStack_188);
    if (iVar2 < 0) {
      func_0x0c06b0e8(3,0x2c672b8b,0x2c671623);
    }
    else {
      if (*(int *)(param_1 + 0x24) != 0) {
        func_0x0c06b0e8(6,0x2c672b9d,0x2c671623,*(int *)(param_1 + 0x24),uVar6);
        uRam200be198 = *(undefined4 *)(param_4 + 8);
        iVar2 = watchface_manager_deal_edit_request_literal(param_1,&uStack_128);
        if (iVar2 < 0) {
          func_0x0c06b0e8(3,0x2c672bc2,0x2c671623);
        }
      }
      if (cRam200be3c2 != '\0') {
        func_0x0c06b0e8(6,0x2c672bd6,0x2c671623,cRam200be3c2,uVar6);
        wt_view_create(param_1,aiStack_188);
        if (*(int *)(param_1 + 0x24) != 0) {
          func_0x0c06b0e8(6,0x2c672be7,0x2c671623);
          wt_view_create(param_1,&uStack_128);
        }
      }
    }
    func_0x0c0761d8(&uStack_128);
    piVar3 = aiStack_188;
    goto LAB_0c18e9bc;
  }
  func_0x0c06b0e8(6,0x2c672a09,0x2c671623);
  if (iRam200be3c4 == 0 && iRam200be3c8 == 0) {
    func_0x0c4833f4(*(undefined4 *)(param_1 + 0x28));
    FUN_0c187300(param_1);
    return;
  }
  uRam200be3c3 = 1;
  aiStack_1b8[1] = 0;
  aiStack_1b8[2] = 0;
  aiStack_1b8[3] = 0;
  iVar2 = fdaily_page_create(param_1,aiStack_1b8 + 1);
  if (iVar2 < 0) {
    func_0x0c06b0e8(3,0x2c672a16,0x2c671623);
  }
  else {
    if (cRam200be3c2 != '\0') {
      func_0x0c06b0e8(6,0x2c672a28,0x2c671623,cRam200be3c2,uVar6);
      wt_view_create(param_1,aiStack_1b8 + 1);
    }
    if (*(int *)(param_1 + 0x24) != 0) {
      func_0x0c06b0e8(6,0x2c672a38,0x2c671623,*(int *)(param_1 + 0x24),uVar6);
      uRam200be198 = *(undefined4 *)(param_4 + 8);
      func_0x0c06b0e8(7,0x2c672a5c,0x2c671623);
      aiStack_1b8[4] = 0;
      aiStack_1b8[5] = 0;
      aiStack_1b8[6] = 0;
      iVar2 = watchface_manager_deal_edit_request_literal(param_1,aiStack_1b8 + 4);
      if (iVar2 < 0) {
        func_0x0c06b0e8(3,0x2c672a7b,0x2c671623);
        func_0x0c0761d8(aiStack_1b8 + 4);
        goto LAB_0c18e9b8;
      }
      if (cRam200be3c2 != '\0') {
        func_0x0c06b0e8(6,0x2c672a8d,0x2c671623);
        wt_view_create(param_1,aiStack_1b8 + 4);
      }
      func_0x0c068300(auStack_19c,0x2c7099f7,0x2c67160f,0x200be3b2,0x2c77108d);
      iStack_1bc = 0;
      aiStack_1b8[0] = 0;
      uVar7 = func_0x0c449b84(auStack_19c,&iStack_1bc,aiStack_1b8);
      iVar5 = 0x600000 - aiStack_1b8[0];
      iVar2 = iStack_1bc;
      iVar8 = aiStack_1b8[0];
      uVar6 = uVar7;
      func_0x0c06b0e8(6,0x2c672aa1,0x2c671623,auStack_19c,iStack_1bc,aiStack_1b8[0],uVar7,iVar5);
      uRam200be444 = 0x600000 < aiStack_1b8[0] + 0x1f4000U;
      func_0x0c06b0e8(6,0x2c672ade,0x2c671623,uRam200be444,iVar2,iVar8,uVar6,iVar5);
      FUN_0c187aaa(0x2c67300c,uRam200a1a90,0x200be444);
      while (0x600000 < aiStack_1b8[0] + 0x1f4000U) {
        func_0x0c068300(auStack_19c,0x2c7099f7,0x2c67160f,0x200be3b2,0x2c77108d);
        func_0x0c06b0e8(7,0x2c672aa1,0x2c671623,auStack_19c,iStack_1bc,aiStack_1b8[0],uVar7,
                        0x600000 - aiStack_1b8[0]);
        iVar2 = func_0x0c064138(auStack_19c);
        if (iVar2 == 0) {
          func_0x0c06b0e8(3,0x2c672aee,0x2c671623);
          break;
        }
        iVar8 = 0;
        while (pcVar4 = (char *)func_0x0c064198(iVar2), pcVar4 != (char *)0x0) {
          if (*pcVar4 == '\b') {
            uVar6 = func_0x0c0669a4(pcVar4 + 1,0x2c5e42d2);
            func_0x0c06b0e8(7,0x2c672b04,0x2c671623,uVar6);
            if ((iVar8 == 0) || (iVar5 = func_0x0c065b16(uVar6), iVar5 < iVar8)) {
              iVar8 = func_0x0c065b16(uVar6);
            }
          }
        }
        func_0x0c068300(&uStack_128,0x2c672b15,0x2c67160f,0x200be3b2,0x2c77108d,iVar8);
        func_0x0c06b0e8(6,0x2c672b2d,0x2c671623,iVar8,&uStack_128);
        func_0x0c2ffc56(&uStack_128,aiStack_188);
        func_0x0c064a70(&uStack_128);
        aiStack_1b8[0] = aiStack_1b8[0] - iStack_170;
        iStack_1bc = iStack_1bc + -1;
        func_0x0c06b0e8(7,0x2c672b4b,0x2c671623,auStack_19c,iStack_1bc,aiStack_1b8[0]);
        func_0x0c064170(iVar2);
      }
      func_0x0c0761d8(aiStack_1b8 + 4);
    }
    func_0x0c4833f4(*(undefined4 *)(param_1 + 0x28));
    FUN_0c187300(param_1);
  }
LAB_0c18e9b8:
  piVar3 = aiStack_1b8 + 1;
LAB_0c18e9bc:
  func_0x0c0761d8(piVar3);
  return;
}


