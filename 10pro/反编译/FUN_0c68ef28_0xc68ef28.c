// FUN_0c68ef28 @ 0xc68ef28  (thumb)

void FUN_0c68ef28(undefined1 *param_1,undefined4 param_2,int param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  
  piVar6 = param_4;
  if (param_4 != (int *)0x0) {
    do {
      if (piVar6[2] != 0) break;
      uVar1 = *(byte *)piVar6[1] - 0x19 & 0xff;
      uVar3 = 1 << uVar1;
      if (uVar1 < 0x13) {
        if ((uVar3 & 0x43107) != 0) {
          bVar4 = param_1[0x104];
LAB_0c68f04a:
          iVar2 = *(int *)(param_1 + 0x100);
          if (bVar4 == 0x20) {
joined_r0x0c68f068:
            if (iVar2 != 0xff) goto LAB_0c68ef6e;
            iVar2 = 0;
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
            iVar5 = 1;
          }
          else {
            if (iVar2 != 0xff) {
              *(int *)(param_1 + 0x100) = iVar2 + 1;
              param_1[iVar2] = 0x20;
              param_1[0x104] = 0x20;
              iVar2 = iVar2 + 1;
              goto joined_r0x0c68f068;
            }
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            iVar2 = 1;
            *param_1 = 0x20;
            *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
LAB_0c68ef6e:
            iVar5 = iVar2 + 1;
          }
          *(int *)(param_1 + 0x100) = iVar5;
          param_1[iVar2] = 0x28;
          uVar7 = *(undefined4 *)(param_1 + 0x114);
          param_1[0x104] = 0x28;
          *(undefined4 *)(param_1 + 0x114) = 0;
          FUN_0c68f0e8(param_1,0x11,param_4,0);
          iVar2 = *(int *)(param_1 + 0x100);
          if (iVar2 != 0xff) {
            iVar5 = iVar2 + 1;
            *(int *)(param_1 + 0x100) = iVar5;
            param_1[iVar2] = 0x29;
            param_1[0x104] = 0x29;
            goto joined_r0x0c68f014;
          }
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
          *param_1 = 0x29;
          iVar5 = 1;
          goto LAB_0c68efb0;
        }
        if ((uVar3 & 0xe00) != 0) {
          bVar4 = param_1[0x104];
          if ((bVar4 & 0xfd) != 0x28) goto LAB_0c68f04a;
          iVar2 = *(int *)(param_1 + 0x100);
          goto joined_r0x0c68f068;
        }
      }
      piVar6 = (int *)*piVar6;
    } while (piVar6 != (int *)0x0);
  }
  uVar7 = *(undefined4 *)(param_1 + 0x114);
  *(undefined4 *)(param_1 + 0x114) = 0;
  FUN_0c68f0e8(param_1,0x11,param_4);
  iVar5 = *(int *)(param_1 + 0x100);
joined_r0x0c68f014:
  if (iVar5 == 0xff) {
    param_1[0xff] = 0;
    (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
    iVar2 = 1;
    *(undefined4 *)(param_1 + 0x100) = 1;
    *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    *param_1 = 0x28;
    param_1[0x104] = 0x28;
    if (*(int *)(param_3 + 0x10) != 0) {
LAB_0c68efc2:
      FUN_0c68e89c(param_1,0x11);
      iVar2 = *(int *)(param_1 + 0x100);
      goto LAB_0c68efce;
    }
  }
  else {
LAB_0c68efb0:
    iVar2 = iVar5 + 1;
    *(int *)(param_1 + 0x100) = iVar2;
    param_1[iVar5] = 0x28;
    param_1[0x104] = 0x28;
    if (*(int *)(param_3 + 0x10) != 0) goto LAB_0c68efc2;
LAB_0c68efce:
    if (iVar2 == 0xff) {
      iVar2 = 0;
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      iVar5 = 1;
      goto LAB_0c68efd4;
    }
  }
  iVar5 = iVar2 + 1;
LAB_0c68efd4:
  *(int *)(param_1 + 0x100) = iVar5;
  param_1[iVar2] = 0x29;
  param_1[0x104] = 0x29;
  FUN_0c68f0e8(param_1,0x11,param_4,1);
  *(undefined4 *)(param_1 + 0x114) = uVar7;
  return;
}


