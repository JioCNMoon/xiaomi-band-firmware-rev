// register_guesture_action @ 0xc13c82c  (thumb)

int register_guesture_action
              (undefined4 param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5,undefined4 *param_6,int *param_7,undefined4 *param_8,code *param_9,
              code *param_10)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined1 auStack_158 [32];
  undefined1 auStack_138 [68];
  undefined1 auStack_f4 [68];
  undefined1 auStack_b0 [68];
  undefined1 auStack_6c [72];
  
  uStack_160 = 0;
  uStack_15c = 0;
  if (param_6[6] == 0) {
    param_6[6] = 1;
  }
  if (param_6[1] == 0) {
    iVar1 = add_new_alarming_timer(param_1,auStack_6c,0x21);
    if (iVar1 != 0) {
      return iVar1;
    }
    uVar2 = func_0x0c434888(auStack_6c);
    iVar1 = func_0x0c12c690(auStack_6c,uVar2,&uStack_15c,&uStack_160);
    if (iVar1 != 0) {
      return iVar1;
    }
    param_6[1] = uStack_15c;
  }
  iVar1 = param_6[2];
  if ((int)((uint)*(byte *)((int)param_6 + 0x1d) << 0x1e) < 0) {
    if (iVar1 == 0) {
      iVar1 = 0x2c62996e;
    }
    iVar1 = FUN_0c137094(0x2c657668,param_2,iVar1);
    if (iVar1 == 0) {
      return 0x1b;
    }
    uVar2 = func_0x0c434888();
    (*param_10)(auStack_158,iVar1,uVar2);
    (*pcRam200a19cc)(iVar1);
    (*param_9)(auStack_158,auStack_138);
  }
  iVar1 = param_6[2];
  if (iVar1 == 0) {
    iVar1 = 0x2c62996e;
  }
  iVar1 = FUN_0c137094(0x2c657665,param_2,iVar1,param_3);
  if (iVar1 == 0) {
    return 0x1b;
  }
  uVar2 = func_0x0c434888();
  (*param_10)(auStack_158,iVar1,uVar2);
  (*pcRam200a19cc)(iVar1);
  (*param_9)(auStack_158,auStack_b0);
  if ((int)((uint)*(byte *)(param_6 + 7) << 0x1f) < 0) {
    iVar1 = FUN_0c137094(0x2c657665,auStack_b0,*param_6,param_6[1]);
    if (iVar1 == 0) {
      return 0x1b;
    }
    uVar2 = func_0x0c434888();
    (*param_10)(auStack_158,iVar1,uVar2);
    (*pcRam200a19cc)(iVar1);
    (*param_9)(auStack_158,auStack_b0);
  }
  iVar1 = FUN_0c137094(0x2c657668,param_4,param_5);
  if (iVar1 == 0) {
    return 0x1b;
  }
  iVar4 = iVar1;
  if ((param_6[4] != 0) && (iVar3 = free_incoming_data(param_6[4],0x2c657651), iVar3 != 0)) {
    (*param_10)(auStack_158,0x2c62996e,0);
    (*param_9)(auStack_158,auStack_6c);
    iVar4 = FUN_0c137094(0x2c657668,iVar1,auStack_6c);
    (*pcRam200a19cc)(iVar1);
    if (iVar4 == 0) {
      return 0x1b;
    }
  }
  uVar2 = func_0x0c434888(iVar4);
  (*param_10)(auStack_158,iVar4,uVar2);
  (*pcRam200a19cc)(iVar4);
  (*param_9)(auStack_158,auStack_f4);
  if (param_6[4] == 0) {
    iVar1 = FUN_0c137094(0x2c657665,auStack_b0,*param_6);
  }
  else {
    iVar1 = FUN_0c137094(0x2c65765a,auStack_b0,*param_6,param_6[6],param_6[1],param_6[4],auStack_f4)
    ;
  }
  if (iVar1 == 0) {
    return 0x1b;
  }
  uVar2 = func_0x0c434888();
  (*param_10)(auStack_158,iVar1,uVar2);
  (*pcRam200a19cc)(iVar1);
  (*param_9)(auStack_158,auStack_6c);
  if ((int)((uint)*(byte *)((int)param_6 + 0x1d) << 0x1e) < 0) {
    param_2 = auStack_138;
  }
  iVar1 = on_language_changed(param_2);
  if (iVar1 == 0) {
    return 0x1b;
  }
  iVar4 = iVar1;
  if (param_6[2] == 0) {
    puVar5 = (undefined1 *)(*pcRam200a19d0)(1);
    if (puVar5 == (undefined1 *)0x0) goto LAB_0c13ca32;
    *puVar5 = 0;
  }
  else {
    puVar5 = (undefined1 *)on_language_changed(param_6[2]);
    if (puVar5 == (undefined1 *)0x0) goto LAB_0c13ca32;
  }
  iVar3 = on_language_changed(*param_6);
  if (iVar3 == 0) {
    (*pcRam200a19cc)(puVar5);
LAB_0c13ca32:
    (*pcRam200a19cc)(iVar4);
    return 0x1b;
  }
  if (param_6[4] == 0) {
    iVar4 = FUN_0c137094(0x2c6576cb,iVar1,puVar5,iVar3,param_5,auStack_6c);
  }
  else {
    iVar4 = FUN_0c137094(0x2c65766e,iVar1,puVar5,iVar3,param_5,param_6[1],param_6[6],param_6[4],
                         auStack_6c);
    param_6[6] = param_6[6] + 1;
  }
  (*pcRam200a19cc)(iVar3);
  (*pcRam200a19cc)(puVar5);
  (*pcRam200a19cc)(iVar1);
  if (iVar4 == 0) {
    return 0x1b;
  }
  iVar1 = iVar4;
  if (param_6[3] != 0) {
    iVar3 = on_language_changed();
    if (iVar3 == 0) goto LAB_0c13ca32;
    iVar1 = FUN_0c137094(0x2c65770a,iVar4,iVar3);
    (*pcRam200a19cc)(iVar4);
    (*pcRam200a19cc)(iVar3);
    if (iVar1 == 0) {
      return 0x1b;
    }
  }
  iVar4 = iVar1;
  if (param_6[5] != 0) {
    iVar4 = FUN_0c137094(0x2c65771a,iVar1);
    (*pcRam200a19cc)(iVar1);
    if (iVar4 == 0) {
      return 0x1b;
    }
  }
  iVar1 = iVar4;
  if ((int)((uint)*(byte *)((int)param_6 + 0x1d) << 0x1e) < 0) {
    iVar1 = FUN_0c137094(0x2c65772b,iVar4);
    (*pcRam200a19cc)(iVar4);
    if (iVar1 == 0) {
      return 0x1b;
    }
  }
  *param_7 = iVar1;
  uVar2 = func_0x0c434888(iVar1);
  *param_8 = uVar2;
  return 0;
}


