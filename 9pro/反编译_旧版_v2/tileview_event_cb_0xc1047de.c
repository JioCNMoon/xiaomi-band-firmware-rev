// tileview_event_cb @ 0xc1047de  (thumb)

void tileview_event_cb(int *param_1,undefined1 *param_2,uint param_3)

{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uStack_40;
  int iStack_3c;
  undefined1 uStack_38;
  uint uStack_30;
  int iStack_2c;
  undefined1 uStack_28;
  
  puVar2 = &uStack_40;
  FUN_0c0ff86c();
  switch(*param_2) {
  case 1:
    FUN_0c0ff6e0(param_1,param_3,1);
    break;
  case 2:
    uVar7 = 0;
    uVar3 = 7;
    goto code_r0x0c104830;
  case 3:
    uVar7 = 0;
    uVar3 = 5;
code_r0x0c104830:
    FUN_0c0ff6c0(param_1,uVar3,param_3,uVar7,0,0);
    break;
  case 4:
    goto code_r0x0c104852;
  case 5:
    uVar7 = *(uint *)(param_2 + 8);
    iVar8 = *(int *)(param_2 + 0xc);
    iVar1 = FUN_0c0feca0(uVar7,iVar8,puVar2,0);
    if (iVar1 != 0) {
      uVar6 = uStack_40 + 0xffff;
      uVar4 = iStack_3c + (uint)(0xffff0000 < uStack_40);
      uVar5 = uVar4 - (0x1ffff >= uVar6);
      if (uVar4 == 0 && (0x1ffff < uVar6) <= uVar4) {
        uVar7 = param_3 << 7 | uVar6 * 0x8000 | 2;
        goto code_r0x0c104892;
      }
    }
    puVar2 = &uStack_30;
    uStack_28 = 0x13;
    uStack_30 = uVar7;
    iStack_2c = iVar8;
code_r0x0c1048a8:
    uVar3 = stop_btn_event_cb(param_1,puVar2,&uStack_30);
    goto code_r0x0c104854;
  case 6:
    uStack_40 = *(uint *)(param_2 + 8);
    uVar5 = uStack_40 + 0xffff;
    uVar7 = *(int *)(param_2 + 0xc) + (uint)(0xffff0000 < uStack_40);
    if (uVar7 != 0 || uVar7 < (0x1ffff < uVar5)) {
      uStack_38 = 2;
      uStack_28 = 3;
      uStack_30 = uStack_40;
      iStack_2c = *(int *)(param_2 + 0xc);
      goto code_r0x0c1048a8;
    }
    uVar7 = param_3 << 7 | uVar5 * 0x8000 | 1;
code_r0x0c104892:
    FUN_0c0ff660(param_1,uVar7,uVar5);
    break;
  case 7:
    uVar3 = insert_calendars_info(param_1,*(undefined4 *)(param_2 + 8));
    *(undefined4 *)(param_2 + 8) = uVar3;
    *param_2 = 4;
    goto code_r0x0c104852;
  case 8:
    uVar7 = *(uint *)(param_2 + 8);
    if (uVar7 != param_3) {
      uVar3 = 0;
      goto code_r0x0c104830;
    }
    break;
  default:
    goto LAB_0c10481e;
  case 0x11:
    *(uint *)(*(int *)(*param_1 + 0x34) + *(int *)(param_2 + 8) * 4) =
         *(uint *)(*(int *)(*param_1 + 0x34) + *(int *)(param_2 + 8) * 4) & 0xffff807f |
         (param_3 & 0xff) << 7;
  }
code_r0x0c104818:
  *(uint *)(param_2 + 8) = param_3;
  *param_2 = 8;
LAB_0c10481e:
  return;
code_r0x0c104852:
  uVar3 = *(undefined4 *)(param_2 + 8);
code_r0x0c104854:
  func_0x0c4767bc(param_1,param_3,uVar3);
  goto code_r0x0c104818;
}


