// FUN_0c12b584 @ 0xc12b584  (thumb)

int FUN_0c12b584(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_3 == 0) {
    puVar3 = (undefined4 *)FUN_0c1245bc();
    *puVar3 = 9;
    return -1;
  }
  if ((int)((uint)*(ushort *)(param_3 + 0x7c) << 0x1e) < 0) {
    if (*(int *)(param_3 + 0x2c) == 0) {
      if (*(code **)(param_3 + 0x1c) == (code *)0x0) {
        iVar1 = FUN_0c112640(*(undefined4 *)(param_3 + 0x28),param_1,param_2,0,param_4);
      }
      else {
        iVar1 = (**(code **)(param_3 + 0x1c))();
      }
      if (-1 < iVar1) {
        return iVar1;
      }
    }
    else {
      iVar1 = optional(param_3);
      if (-1 < iVar1) {
        uVar5 = *(int *)(param_3 + 0x30) - *(int *)(param_3 + 0x34);
        if ((uVar5 == 0x40) && (iVar1 = param_1, uVar6 = param_2, 0x3f < param_2)) {
LAB_0c12b5bc:
          if (*(code **)(param_3 + 0x1c) == (code *)0x0) {
            iVar2 = FUN_0c112640(*(undefined4 *)(param_3 + 0x28),iVar1,uVar6,0,param_4);
          }
          else {
            iVar2 = (**(code **)(param_3 + 0x1c))();
          }
          if (-1 < iVar2) {
            iVar1 = iVar1 + iVar2;
LAB_0c12b612:
            iVar1 = iVar1 - param_1;
            if (-1 < iVar1) {
              return iVar1;
            }
            goto LAB_0c12b626;
          }
        }
        else {
          if (param_2 <= uVar5) {
            uVar5 = param_2;
          }
          func_0x0c4c8db0(*(int *)(param_3 + 0x34),param_1,uVar5);
          uVar4 = *(int *)(param_3 + 0x34) + uVar5;
          uVar6 = param_2 - uVar5;
          *(uint *)(param_3 + 0x34) = uVar4;
          iVar1 = uVar5 + param_1;
          if ((uVar4 < *(uint *)(param_3 + 0x30)) || (iVar2 = FUN_0c12b710(param_3), -1 < iVar2)) {
            if (0x3f < uVar6) goto LAB_0c12b5bc;
            if (uVar6 != 0) {
              func_0x0c4c8db0(*(undefined4 *)(param_3 + 0x34),iVar1,uVar6);
              iVar1 = param_1 + param_2;
              *(uint *)(param_3 + 0x34) = *(int *)(param_3 + 0x34) + uVar6;
            }
            goto LAB_0c12b612;
          }
        }
      }
    }
  }
  else {
    puVar3 = (undefined4 *)FUN_0c1245bc();
    *puVar3 = 9;
  }
  iVar1 = -1;
LAB_0c12b626:
  *(byte *)(param_3 + 0x7e) = *(byte *)(param_3 + 0x7e) | 2;
  return iVar1;
}


