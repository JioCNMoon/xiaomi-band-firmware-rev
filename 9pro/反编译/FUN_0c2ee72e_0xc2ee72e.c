// FUN_0c2ee72e @ 0xc2ee72e  (thumb)

undefined4 FUN_0c2ee72e(int param_1,int param_2,int param_3,int *param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == 0) {
    uVar1 = FUN_0c2ee6c6(param_1,param_3);
    return uVar1;
  }
  if (param_2 == 1) {
    if (param_3 == 8) {
      if ((param_5 != 4) || (iVar2 = *param_4, iVar2 < 0)) {
        return 0xffffffea;
      }
      FUN_0c46a920();
      if (*(char *)(param_1 + 1) == '\x01') {
        *(int *)(*(int *)(param_1 + 4) + 0x74) = iVar2;
      }
      else {
        if (*(char *)(param_1 + 1) != '\x02') {
LAB_0c2ee778:
          FUN_0c2f76e4();
          goto LAB_0c2ee748;
        }
        *(int *)(*(int *)(param_1 + 4) + 0x30) = iVar2;
      }
    }
    else {
      if (param_3 != 0xc) goto LAB_0c2ee748;
      if (param_5 != 4) {
        return 0xffffffea;
      }
      iVar2 = *param_4;
      if (iVar2 < 0) {
        return 0xffffffea;
      }
      FUN_0c46a920();
      if (*(char *)(param_1 + 1) == '\x01') {
        *(int *)(*(int *)(param_1 + 4) + 0x78) = iVar2;
      }
      else {
        if (*(char *)(param_1 + 1) != '\x02') goto LAB_0c2ee778;
        *(int *)(*(int *)(param_1 + 4) + 0x34) = iVar2;
      }
    }
    FUN_0c2f76e4();
    uVar1 = 0;
  }
  else {
LAB_0c2ee748:
    uVar1 = 0xffffffa4;
  }
  return uVar1;
}


