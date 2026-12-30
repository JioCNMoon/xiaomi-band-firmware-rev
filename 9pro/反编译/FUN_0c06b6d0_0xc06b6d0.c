// FUN_0c06b6d0 @ 0xc06b6d0  (thumb)

int FUN_0c06b6d0(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_3 == 0) {
    puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    *puVar1 = 9;
    return -1;
  }
  if ((int)((uint)*(ushort *)(param_3 + 0x6c) << 0x1e) < 0) {
    if (*(int *)(param_3 + 0x1c) == 0) {
      iVar2 = FUN_0c2ff0fc(*(undefined4 *)(param_3 + 0x18),param_1,param_2,0,param_4);
      if (-1 < iVar2) {
        return iVar2;
      }
    }
    else {
      iVar2 = FUN_0c06b5fc(param_3);
      if (-1 < iVar2) {
        uVar5 = *(int *)(param_3 + 0x20) - *(int *)(param_3 + 0x24);
        if ((uVar5 == 0x40) && (iVar2 = param_1, uVar6 = param_2, 0x3f < param_2)) {
LAB_0c06b764:
          iVar3 = FUN_0c2ff0fc(*(undefined4 *)(param_3 + 0x18),iVar2,uVar6);
          if (-1 < iVar3) {
            iVar2 = iVar2 + iVar3;
LAB_0c06b774:
            iVar2 = iVar2 - param_1;
            if (-1 < iVar2) {
              return iVar2;
            }
            goto LAB_0c06b702;
          }
        }
        else {
          if (param_2 <= uVar5) {
            uVar5 = param_2;
          }
          func_0x0c4349f0(*(int *)(param_3 + 0x24),param_1,uVar5);
          uVar4 = *(int *)(param_3 + 0x24) + uVar5;
          uVar6 = param_2 - uVar5;
          *(uint *)(param_3 + 0x24) = uVar4;
          iVar2 = uVar5 + param_1;
          if ((uVar4 < *(uint *)(param_3 + 0x20)) || (iVar3 = FUN_0c064a9e(param_3,0), -1 < iVar3))
          {
            if (0x3f < uVar6) goto LAB_0c06b764;
            if (uVar6 != 0) {
              func_0x0c4349f0(*(undefined4 *)(param_3 + 0x24),iVar2,uVar6);
              iVar2 = param_1 + param_2;
              *(uint *)(param_3 + 0x24) = *(int *)(param_3 + 0x24) + uVar6;
            }
            goto LAB_0c06b774;
          }
        }
      }
    }
  }
  else {
    puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    *puVar1 = 9;
  }
  iVar2 = -1;
LAB_0c06b702:
  *(byte *)(param_3 + 0x6e) = *(byte *)(param_3 + 0x6e) | 2;
  return iVar2;
}


