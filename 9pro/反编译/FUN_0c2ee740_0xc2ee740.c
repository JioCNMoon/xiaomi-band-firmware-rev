// FUN_0c2ee740 @ 0xc2ee740  (thumb)

undefined4 FUN_0c2ee740(undefined4 param_1,undefined4 param_2,int *param_3,int param_4)

{
  int unaff_r4;
  int unaff_r5;
  int iVar1;
  
  if (unaff_r5 == 8) {
    if ((param_4 != 4) || (iVar1 = *param_3, iVar1 < 0)) {
      return 0xffffffea;
    }
    FUN_0c46a920();
    if (*(char *)(unaff_r4 + 1) == '\x01') {
      *(int *)(*(int *)(unaff_r4 + 4) + 0x74) = iVar1;
    }
    else {
      if (*(char *)(unaff_r4 + 1) != '\x02') goto LAB_0c2ee778;
      *(int *)(*(int *)(unaff_r4 + 4) + 0x30) = iVar1;
    }
  }
  else {
    if (unaff_r5 != 0xc) {
      return 0xffffffa4;
    }
    if (param_4 != 4) {
      return 0xffffffea;
    }
    iVar1 = *param_3;
    if (iVar1 < 0) {
      return 0xffffffea;
    }
    FUN_0c46a920();
    if (*(char *)(unaff_r4 + 1) == '\x01') {
      *(int *)(*(int *)(unaff_r4 + 4) + 0x78) = iVar1;
    }
    else {
      if (*(char *)(unaff_r4 + 1) != '\x02') {
LAB_0c2ee778:
        FUN_0c2f76e4();
        return 0xffffffa4;
      }
      *(int *)(*(int *)(unaff_r4 + 4) + 0x34) = iVar1;
    }
  }
  FUN_0c2f76e4();
  return 0;
}


