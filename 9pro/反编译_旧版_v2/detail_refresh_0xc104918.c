// detail_refresh @ 0xc104918  (thumb)

void detail_refresh(int param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  tileview_event_cb();
  if (*param_2 == '\x10') {
    FUN_0c0ff5e2(param_1,param_2 + 0x10,*(undefined4 *)(param_2 + 8));
  }
  iVar5 = *(int *)(param_2 + 0x14);
  if (*(int *)(param_2 + 0x10) != iVar5) {
    iVar1 = FUN_0c0fe8fc(param_1);
    if ((iVar1 == 0) && (iVar5 = FUN_0c0fe8fc(param_1,iVar5), iVar5 == 0)) {
      uVar4 = 0xffffffff;
      uVar3 = 0xffffffff;
    }
    else {
      if (*param_2 == '\x10') {
        uVar2 = 0xffffffff;
      }
      else {
        uVar2 = FUN_0c0ff6b0(param_1);
      }
      *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x10);
      uVar3 = FUN_0c0ff6c0(param_1,6,param_3,0,0,0);
      *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x10);
      uVar4 = FUN_0c0ff6c0(param_1,7,param_3,0,0,0);
      FUN_0c0ff650(param_1,uVar2);
    }
    uVar2 = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x14) = uVar2;
    FUN_0c0ff59c(param_1,*(undefined4 *)(param_2 + 0x14),uVar2,param_3,uVar3);
    FUN_0c0ff59c(param_1,*(undefined4 *)(param_2 + 0x10),uVar2,param_3,uVar4);
  }
  param_2[0x10] = -1;
  param_2[0x11] = -1;
  param_2[0x12] = -1;
  param_2[0x13] = -1;
  param_2[0x14] = -1;
  param_2[0x15] = -1;
  param_2[0x16] = -1;
  param_2[0x17] = -1;
  *(undefined4 *)(param_2 + 8) = param_3;
  *param_2 = '\b';
  return;
}


