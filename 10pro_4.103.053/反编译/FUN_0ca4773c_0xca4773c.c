// FUN_0ca4773c @ 0xca4773c  (thumb)

int FUN_0ca4773c(int param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_3 == 0) {
    puVar2 = (undefined4 *)FUN_0ca40254();
    *puVar2 = 9;
    return -1;
  }
  if ((int)((uint)*(ushort *)(param_3 + 0x7c) << 0x1e) < 0) {
    if (*(int *)(param_3 + 0x2c) == 0) {
      if (*(code **)(param_3 + 0x1c) == (code *)0x0) {
        iVar1 = FUN_0ca2a76c(*(undefined4 *)(param_3 + 0x28),param_1,param_2);
      }
      else {
        iVar1 = (**(code **)(param_3 + 0x1c))();
      }
      if (-1 < iVar1) {
        return iVar1;
      }
    }
    else {
      iVar1 = FUN_0ca479e0(param_3);
      if (-1 < iVar1) {
        uVar5 = *(int *)(param_3 + 0x30) - *(int *)(param_3 + 0x34);
        if ((uVar5 == 0x40) && (iVar1 = param_1, uVar6 = param_2, 0x3f < param_2)) {
LAB_0ca47822:
          if (*(code **)(param_3 + 0x1c) == (code *)0x0) {
            iVar3 = FUN_0ca2a76c(*(undefined4 *)(param_3 + 0x28),iVar1,uVar6);
          }
          else {
            iVar3 = (**(code **)(param_3 + 0x1c))();
          }
          if (-1 < iVar3) {
            iVar1 = (iVar1 + iVar3) - param_1;
joined_r0x0ca477c8:
            if (-1 < iVar1) {
              return iVar1;
            }
            goto LAB_0ca477ee;
          }
        }
        else {
          if (param_2 <= uVar5) {
            uVar5 = param_2;
          }
          func_0x0cbbb388(*(int *)(param_3 + 0x34),param_1,uVar5);
          uVar4 = *(int *)(param_3 + 0x34) + uVar5;
          uVar6 = param_2 - uVar5;
          *(uint *)(param_3 + 0x34) = uVar4;
          iVar1 = param_1 + uVar5;
          if (((uVar4 < *(uint *)(param_3 + 0x30)) &&
              ((-1 < (int)((uint)*(byte *)(param_3 + 0x7e) << 0x1d) ||
               (iVar3 = func_0x0cbbb0f0(param_1,10,uVar5), iVar3 == 0)))) ||
             (iVar3 = FUN_0ca47954(param_3), -1 < iVar3)) {
            if (0x3f < uVar6) goto LAB_0ca47822;
            if (uVar6 != 0) {
              func_0x0cbbb388(*(undefined4 *)(param_3 + 0x34),iVar1,uVar6);
              *(uint *)(param_3 + 0x34) = *(int *)(param_3 + 0x34) + uVar6;
              iVar1 = param_1 + param_2;
              if ((((int)((uint)*(byte *)(param_3 + 0x7e) << 0x1d) < 0) &&
                  (iVar3 = func_0x0cbbb0f0(param_1,10,param_2), iVar3 != 0)) &&
                 (iVar3 = FUN_0ca47954(param_3), iVar3 < 0)) goto LAB_0ca477ea;
            }
            iVar1 = iVar1 - param_1;
            goto joined_r0x0ca477c8;
          }
        }
      }
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_0ca40254();
    *puVar2 = 9;
  }
LAB_0ca477ea:
  iVar1 = -1;
LAB_0ca477ee:
  *(byte *)(param_3 + 0x7e) = *(byte *)(param_3 + 0x7e) | 2;
  return iVar1;
}


