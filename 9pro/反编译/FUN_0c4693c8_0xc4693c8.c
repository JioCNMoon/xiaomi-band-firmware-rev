// FUN_0c4693c8 @ 0xc4693c8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4693c8(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined1 uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  
  *param_1 = 0x2c70f5d0;
  param_1[2] = 0xffffffff;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  if (param_2 == 0) {
    return;
  }
  switch(*(undefined4 *)(param_2 + 0x10)) {
  case 2:
    param_1[6] = *(undefined4 *)(param_2 + 0x18);
    uVar4 = 1;
    break;
  case 3:
    iVar6 = *(int *)(param_2 + 0x18);
    if (iVar6 != 0) {
      iVar6 = 1;
    }
    *(char *)(param_1 + 6) = (char)iVar6;
    uVar4 = 3;
    break;
  case 4:
    uVar7 = FUN_0c35c486(param_3,param_2,*param_4,param_4[1]);
    if ((int)uVar7 != 0) {
      uVar8 = FUN_0c35cfb4(param_3,(int)((ulonglong)uVar7 >> 0x20),*param_4,param_4[1],
                           *(undefined4 *)(param_2 + 0x18));
      iVar2 = (int)(uVar8 >> 0x20);
      piVar1 = (int *)uVar8;
      iVar6 = iVar2;
      uVar7 = FUN_0c35c476(param_3,iVar2,piVar1);
      uVar3 = (undefined4)((ulonglong)uVar7 >> 0x20);
      if ((int)uVar7 != 0) {
        FUN_0c36dd74(param_1);
        if (0xfffffff4ffffffff < uVar8) {
          iVar6 = *piVar1;
        }
        *(ulonglong *)(param_1 + 6) = uVar8;
        if (0xfffffff4ffffffff < uVar8) {
          *piVar1 = iVar6 + 1;
        }
        param_1[5] = param_3;
        *(undefined1 *)(param_1 + 1) = 8;
        uVar3 = extraout_r1;
      }
      FUN_0c35baf8(param_3,uVar3,piVar1,iVar2);
      goto LAB_0c46940c;
    }
    param_1[6] = *(undefined4 *)(param_2 + 0x18);
    uVar4 = 2;
    break;
  case 5:
    uVar3 = *(undefined4 *)(param_2 + 0x1c);
    param_1[6] = *(undefined4 *)(param_2 + 0x18);
    param_1[7] = uVar3;
    uVar4 = 4;
    break;
  case 6:
    lvx_anim_create_snapshot_image(param_1,*(undefined4 *)(param_2 + 0x18));
    goto LAB_0c46940c;
  case 7:
    str_date_to_int_date
              (param_1,*(undefined4 *)(*(int *)(param_2 + 0x18) + 0x10),
               *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc));
    goto LAB_0c46940c;
  case 8:
    uVar5 = 0;
    iVar6 = *(int *)(param_2 + 0x18);
    FUN_0c36dd74();
    *(undefined1 *)(param_1 + 1) = 0;
    if ((iVar6 == 0) || (*(int *)(iVar6 + 0xc) == 0)) goto LAB_0c46940c;
    iVar2 = FUN_0c071170(*(int *)(iVar6 + 0xc) << 2);
    param_1[6] = iVar2;
    if (iVar2 == 0) {
      FUN_0c35e5e0(3,0x2c70d56d,0x2c73f816,0x125);
      goto LAB_0c46940c;
    }
    for (; uVar5 < *(uint *)(iVar6 + 0xc); uVar5 = uVar5 + 1) {
      iVar2 = *(int *)(*(int *)(iVar6 + 0x10) + uVar5 * 4);
      if ((iVar2 != 0) && (*(int *)(*(int *)(iVar2 + 0xc) + 0x10) != 0)) {
        uVar3 = FUN_0c4916d8(0x20);
        FUN_0c4693c8(uVar3,*(undefined4 *)(*(int *)(iVar6 + 0x10) + uVar5 * 4),param_3,param_4);
        *(undefined4 *)(param_1[6] + uVar5 * 4) = uVar3;
      }
    }
    param_1[3] = *(uint *)(iVar6 + 0xc);
    uVar4 = 7;
    break;
  default:
    FUN_0c35e5e0(3,0x2c7991b4,_FUN_0c46953c,0xf8,*(undefined4 *)(param_2 + 0x10));
    goto LAB_0c46940c;
  }
  *(undefined1 *)(param_1 + 1) = uVar4;
LAB_0c46940c:
  enqueue_event(param_1,*(undefined4 *)(*(int *)(param_2 + 0xc) + 0x10));
  return;
}


