// FUN_0c475c2c @ 0xc475c2c  (thumb)

void FUN_0c475c2c(int *param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  bool bVar6;
  int aiStack_1c [2];
  
  if ((((param_1 != (int *)0x0) && (*param_1 == 0xbab1e)) && (param_2 != (int *)0x0)) &&
     (((*param_2 == -0x3f212453 && (piVar5 = (int *)param_2[0x1b], piVar5 != (int *)0x0)) &&
      ((param_1 == piVar5 && (*(char *)((int)piVar5 + 0xe6) == '\0')))))) {
    iVar3 = 0;
    if (*(byte *)(param_2 + 10) < 0xf) {
      iVar3 = piVar5[4] + -1;
    }
    if (*(byte *)(param_2 + 10) < 0xf) {
      piVar5[4] = iVar3;
    }
    if ((param_2[3] != 0) &&
       ((5 < *(byte *)(param_2 + 10) - 9 || (FUN_0c1244dc(param_2[3],2), param_2[3] != 0)))) {
      FUN_0c125a24(param_2,*(undefined1 *)((int)param_2 + 0x29));
    }
    FUN_0c12596c(param_2);
    if (param_2[4] != 0) {
      FUN_0c12d15a(piVar5 + 9,param_2 + 4,0);
    }
    uVar4 = (uint)*(byte *)(param_2 + 0x1a);
    bVar6 = uVar4 == 1;
    if (bVar6) {
      uVar4 = 0;
    }
    if (bVar6) {
      param_2[0x19] = uVar4;
      *(char *)(param_2 + 0x1a) = (char)uVar4;
    }
    FUN_0c12d300(param_2 + 0x25a,0);
    *(undefined1 *)(param_2 + 10) = 0xf;
    FUN_0c12569c(piVar5,param_2);
    FUN_0c124d4c(param_2);
    if ((((*(char *)((int)param_2 + 0x669) != '\0') && (param_2[0x1c] == 0)) &&
        (iVar3 = FUN_0c124524(param_2,aiStack_1c), iVar3 != -1)) && (aiStack_1c[0] != 0)) {
      alarm_list_data_refresh(param_2,aiStack_1c[0],1);
      insert_item_to_list(param_2,aiStack_1c[0],1);
    }
    if (param_2[0x208] != -1) {
      render_devices_view_sync(param_2,param_2[0x202],0,&UNK_0c1a3619);
    }
    param_2[0x202] = 0;
    param_2[0x1b] = 0;
    for (piVar1 = (int *)piVar5[5]; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[2]) {
      if (param_2 == *(int **)(*piVar1 + 0x10)) {
        FUN_0c12d15a(piVar5 + 5,piVar1,0);
        break;
      }
    }
    for (puVar2 = (undefined4 *)piVar5[9]; puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)puVar2[2]) {
      if (param_2 == (int *)*puVar2) {
        FUN_0c12d15a(piVar5 + 9,puVar2,0);
        break;
      }
    }
    if (param_2[2] == 0) {
      piVar5[1] = param_2[1];
    }
    else {
      *(int *)(param_2[2] + 4) = param_2[1];
    }
    if (param_2[1] == 0) {
      piVar5[2] = param_2[2];
    }
    else {
      *(int *)(param_2[1] + 8) = param_2[2];
    }
    piVar5[3] = piVar5[3] + -1;
    FUN_0c1259e2(piVar5);
    logo_label2(piVar5);
  }
  return;
}


