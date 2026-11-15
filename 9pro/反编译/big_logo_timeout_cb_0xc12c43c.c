// big_logo_timeout_cb @ 0xc12c43c  (thumb)

undefined4 big_logo_timeout_cb(undefined4 param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 uVar5;
  int iStack_24;
  
  cVar1 = *(char *)(param_2 + 8);
  if (cVar1 == '\x06') {
    *(int *)(param_2 + 0x10) = param_3;
    *(int *)(param_2 + 0x14) = param_4;
    uVar5 = 6;
    goto LAB_0c12c45a;
  }
  if (cVar1 == '\x03') {
    *(int *)(param_2 + 0x10) = param_3;
    *(int *)(param_2 + 0x14) = param_4;
    uVar3 = incoming_cancel_vibrator();
    return uVar3;
  }
  if (cVar1 == '\x04') {
    *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + param_4;
    iVar4 = FUN_0c1245bc(*(undefined4 *)(param_2 + 0x10));
    *(int *)(param_2 + 0x10) = iVar4;
    if (iVar4 == 0) {
LAB_0c12c4b2:
      uVar3 = 0x1b;
LAB_0c12c4b4:
      uVar3 = on_reminder_destroy(param_1,param_2 + 0x10,param_2 + 8,uVar3);
      return uVar3;
    }
    func_0x0c4349f0(iVar4 + (*(int *)(param_2 + 0x14) - param_4),param_3,param_4);
    uVar3 = *(undefined4 *)(param_2 + 0x10);
    iVar4 = widget12_update1(uVar3,*(undefined4 *)(param_2 + 0x14),&iStack_24);
    if (iVar4 != 0) {
      if (iVar4 == 2) {
        return 0;
      }
LAB_0c12c47c:
      uVar3 = func_0x0c475bd8(param_1,*(undefined4 *)(param_2 + 0x28));
      goto LAB_0c12c4b4;
    }
    (*pcRam200a19cc)(uVar3);
    *(int *)(param_2 + 0x10) = ((param_4 + iStack_24) - *(int *)(param_2 + 0x14)) + param_3;
    param_4 = *(int *)(param_2 + 0x14) - iStack_24;
LAB_0c12c492:
    *(int *)(param_2 + 0x14) = param_4;
    *(undefined1 *)(param_2 + 8) = 5;
  }
  else {
    if (cVar1 == '\x01') {
      iVar4 = widget12_update1(param_3,param_4,&iStack_24);
      pcVar2 = pcRam200a19d0;
      if (iVar4 != 0) {
        if (iVar4 != 2) goto LAB_0c12c47c;
        *(int *)(param_2 + 0x14) = param_4;
        iVar4 = (*pcVar2)(param_4);
        *(int *)(param_2 + 0x10) = iVar4;
        if (iVar4 != 0) {
          func_0x0c4349f0(iVar4,param_3,*(undefined4 *)(param_2 + 0x14));
          *(undefined1 *)(param_2 + 8) = 4;
          return 0;
        }
        goto LAB_0c12c4b2;
      }
      *(int *)(param_2 + 0x10) = param_3 + iStack_24;
      param_4 = param_4 - iStack_24;
      goto LAB_0c12c492;
    }
    *(int *)(param_2 + 0x10) = param_3;
    *(int *)(param_2 + 0x14) = param_4;
  }
  if (*(int *)(param_2 + 0x14) == 0) {
    return 0;
  }
  uVar5 = 5;
LAB_0c12c45a:
  uVar3 = lv_anim_exec_cb_cont_detail_move(param_1,param_2,uVar5);
  return uVar3;
}


