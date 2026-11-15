// lv_anim_exec_cb_cont_detail_move @ 0xc12c2f0  (thumb)

int lv_anim_exec_cb_cont_detail_move(undefined4 param_1,int param_2,undefined1 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  
  iVar4 = *(int *)(param_2 + 0x14);
  uVar5 = *(undefined4 *)(param_2 + 0x10);
  iVar6 = param_2 + 0x10;
  if ((*(byte *)(param_2 + 8) & 0xfffffffb) - 1 < 2) {
    iVar1 = (*pcRam200a19d0)(0x4000);
    if (iVar1 != 0) {
LAB_0c12c394:
      *(undefined4 *)(param_2 + 0x20) = 0x4000;
      *(int *)(param_2 + 0x1c) = iVar1;
      uVar2 = func_0x0c099f54(iVar6,5);
      if ((*(int *)(param_2 + 0x20) != 0x4000) && (uVar2 < 2)) {
        *(undefined1 *)(param_2 + 8) = param_3;
        iVar3 = on_reminder_create(param_1,*(undefined4 *)(param_2 + 4),iVar1,
                                   0x4000 - *(int *)(param_2 + 0x20));
        if (iVar3 != 0) {
          on_reminder_destroy(param_1,iVar6,param_2 + 8,iVar3);
          goto LAB_0c12c3da;
        }
      }
      switch(uVar2) {
      case 0:
        goto LAB_0c12c394;
      case 1:
        iVar3 = incoming_cancel_vibrator(param_1,param_2);
        goto LAB_0c12c3da;
      case 0xfffffffb:
        iVar3 = 0;
LAB_0c12c3da:
        (*pcRam200a19cc)(iVar1);
        if (iVar4 == 0) {
          return iVar3;
        }
        if (*(char *)(param_2 + 8) != '\x01') {
          return iVar3;
        }
        *(undefined1 *)(param_2 + 8) = param_3;
        return iVar3;
      case 0xfffffffd:
        if (*(char *)(param_2 + 8) == '\x01') {
          func_0x0c09b22c(iVar6);
          iVar3 = func_0x0c4513e4(iVar6,0xfffffff1);
          if (iVar3 == 0) {
            *(undefined4 *)(param_2 + 0x10) = uVar5;
            *(int *)(param_2 + 0x14) = iVar4;
            *(undefined1 *)(param_2 + 8) = 2;
            *(undefined4 *)(param_2 + 0xc) = 4;
            goto LAB_0c12c394;
          }
          *(undefined1 *)(param_2 + 8) = 0;
        }
      default:
        uVar5 = func_0x0c475bd8(param_1,*(undefined4 *)(param_2 + 0x28));
        iVar3 = on_reminder_destroy(param_1,iVar6,param_2 + 8,uVar5);
        goto LAB_0c12c3da;
      }
    }
    uVar5 = 0x1b;
  }
  else {
    uVar5 = 0x17;
  }
  iVar4 = on_reminder_destroy(param_1,iVar6,param_2 + 8,uVar5);
  return iVar4;
}


