// lockscreen_manager_giveup_touch_input @ 0xc370004  (thumb)

void lockscreen_manager_giveup_touch_input(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  
  switch(*(undefined1 *)(param_2 + 4)) {
  case 1:
  case 2:
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
    break;
  case 3:
    *(undefined1 *)(param_1 + 0x18) = *(undefined1 *)(param_2 + 0x18);
    break;
  case 4:
    uVar8 = *(undefined4 *)(param_2 + 0x1c);
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
    *(undefined4 *)(param_1 + 0x1c) = uVar8;
    break;
  case 5:
    lvx_anim_create_snapshot_image(param_1,*(undefined4 *)(param_2 + 0x18));
    break;
  case 6:
    str_date_to_int_date(param_1,*(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 0xc));
    break;
  case 7:
    iVar7 = *(int *)(param_2 + 0x18);
    iVar5 = *(int *)(param_2 + 0xc);
    FUN_0c36dd74();
    if (iVar7 == 0) {
      uVar8 = 0x25e;
      uVar2 = 0x2c73f7df;
    }
    else {
      iVar1 = func_0x0c071170(iVar5 << 2);
      *(int *)(param_1 + 0x18) = iVar1;
      if (iVar1 != 0) {
        for (iVar1 = 0; iVar5 != iVar1; iVar1 = iVar1 + 1) {
          if (*(int *)(iVar7 + iVar1 * 4) != 0) {
            uVar8 = func_0x0c4916d8(0x20);
            func_0x0c4695f0(uVar8,*(undefined4 *)(iVar7 + iVar1 * 4));
            *(undefined4 *)(*(int *)(param_1 + 0x18) + iVar1 * 4) = uVar8;
          }
        }
        uVar3 = 7;
        *(int *)(param_1 + 0xc) = iVar5;
        goto LAB_0c3700b8;
      }
      uVar8 = 0x264;
      uVar2 = 0x2c70d56d;
    }
    func_0x0c35e5e0(3,uVar2,0x2c73f816,uVar8);
    break;
  case 8:
    uVar8 = *(undefined4 *)(param_2 + 0x14);
    piVar4 = *(int **)(param_2 + 0x18);
    uVar6 = *(uint *)(param_2 + 0x1c);
    FUN_0c36dd74();
    if (0xfffffff4 < uVar6) {
      *piVar4 = *piVar4 + 1;
    }
    uVar3 = 8;
    *(int **)(param_1 + 0x18) = piVar4;
    *(uint *)(param_1 + 0x1c) = uVar6;
    *(undefined4 *)(param_1 + 0x14) = uVar8;
    goto LAB_0c3700b8;
  default:
    uVar3 = 0;
LAB_0c3700b8:
    *(undefined1 *)(param_1 + 4) = uVar3;
  }
  *(undefined1 *)(param_1 + 4) = *(undefined1 *)(param_2 + 4);
  enqueue_event(param_1,*(undefined4 *)(param_2 + 0x10));
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  return;
}


