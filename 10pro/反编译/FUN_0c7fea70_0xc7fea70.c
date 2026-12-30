// FUN_0c7fea70 @ 0xc7fea70  (thumb)

undefined8
FUN_0c7fea70(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  
  uVar1 = CONCAT44(param_6,param_5);
  if ((param_2 == 0) || (iVar2 = *(int *)(param_2 + 0x10), iVar2 == 0)) {
    FUN_0c85475c(3,0x2cc99fa8,0x2cc99f98,0xaa);
    return 0x300000000;
  }
  if (*(int *)(param_2 + 0xc) == 0) {
    return uVar1;
  }
  iVar5 = *(int *)(*(int *)(param_2 + 0xc) + 0x10);
  if (iVar5 == 0) {
    return uVar1;
  }
  if (iVar2 == 6) {
    if (*(int *)(param_2 + 0x18) == 0) {
      return uVar1;
    }
    FUN_0c7d73bc(param_1,6,param_5,param_6,iVar5,*(int *)(param_2 + 0x18));
    return uVar1;
  }
  switch(iVar2) {
  case 2:
    FUN_0c7d7308(param_1,iVar2,param_5,param_6,iVar5,*(undefined4 *)(param_2 + 0x18));
    break;
  case 3:
    iVar2 = *(int *)(param_2 + 0x18);
    if (iVar2 != 0) {
      iVar2 = 1;
    }
    hr_broadcast_swim_pop_window(param_1,iVar2,param_5,param_6,iVar5,iVar2);
    break;
  case 4:
    iVar2 = FUN_0c7d63c8(param_1,iVar2,param_3);
    if (iVar2 != 0) {
      render_sport_list(param_1,*(undefined4 *)(param_2 + 0x18),param_3,param_4,
                        *(undefined4 *)(param_2 + 0x18));
      uVar3 = *(undefined4 *)(*(int *)(param_2 + 0xc) + 0x10);
      adjust_temp_by_spec(param_1,uVar3,param_5,param_6,uVar3);
    }
    break;
  case 5:
    FUN_0c7d734c((int)*(undefined8 *)(param_2 + 0x18),param_1,iVar2,param_5,param_6,iVar5);
    break;
  default:
    if (iVar2 != 8) {
      return uVar1;
    }
    if (*(int *)(param_2 + 0x18) == 0) {
      return uVar1;
    }
    if (*(int *)(*(int *)(param_2 + 0x18) + 0x10) == 0) {
      return uVar1;
    }
    uVar6 = unsubscribe_hr_data(param_1);
    iVar2 = *(int *)(param_2 + 0x18);
    if (*(int *)(iVar2 + 0xc) != 0) {
      uVar4 = 0;
      do {
        uVar6 = FUN_0c7fea70(param_1,*(undefined4 *)(*(int *)(iVar2 + 0x10) + uVar4 * 4),param_3,
                             param_4,uVar6);
        iVar2 = *(int *)(param_2 + 0x18);
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)(iVar2 + 0xc));
    }
    iVar2 = *(int *)(param_2 + 0xc);
    goto code_r0x0c7fec04;
  case 7:
    iVar2 = *(int *)(param_2 + 0x18);
    if (iVar2 == 0) {
      return uVar1;
    }
    if (*(int *)(iVar2 + 0xc) == 0) {
      return uVar1;
    }
    if (*(int *)(iVar2 + 0x10) == 0) {
      return uVar1;
    }
    uVar6 = bes_dmareceive(param_1);
    iVar2 = *(int *)(param_2 + 0x18);
    if (*(int *)(iVar2 + 0xc) != 0) {
      uVar4 = 0;
      do {
        heartrate_measure_cb(param_1,*(undefined4 *)(*(int *)(iVar2 + 0x10) + uVar4 * 4));
        FUN_0c7d76b8(param_1,extraout_r1,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20),uVar4);
        iVar2 = *(int *)(param_2 + 0x18);
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)(iVar2 + 0xc));
    }
    iVar2 = *(int *)(param_2 + 0xc);
code_r0x0c7fec04:
    adjust_temp_by_spec(param_1,*(undefined4 *)(iVar2 + 0x10),param_5,param_6,
                        *(undefined4 *)(iVar2 + 0x10));
  }
  return uVar1;
}


