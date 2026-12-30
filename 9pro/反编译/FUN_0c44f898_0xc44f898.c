// FUN_0c44f898 @ 0xc44f898  (thumb)

undefined4 FUN_0c44f898(int param_1,char *param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if (*(int *)(param_1 + 8) << 0x1e < 0) {
    if (*param_2 == '\0') {
      iVar7 = *(int *)(param_2 + 4);
      iVar5 = iVar7;
      if (*(int *)(param_2 + 0xc) != 0) {
        iVar5 = (iVar7 * *(int *)(param_2 + 0xc) + 0x24) / 0x48;
      }
      iVar6 = *(int *)(param_2 + 8);
      iVar2 = iVar6;
      if (*(int *)(param_2 + 0x10) != 0) {
        iVar2 = (iVar6 * *(int *)(param_2 + 0x10) + 0x24) / 0x48;
      }
      if (iVar7 == 0) {
        if (iVar6 != 0) {
          iVar5 = iVar2;
        }
      }
      else if (iVar6 == 0) {
        iVar2 = iVar5;
      }
      uVar4 = iVar5 + 0x20U & 0xffffffc0;
      uVar3 = iVar2 + 0x20U & 0xffffffc0;
      if ((uVar4 != 0) && (uVar3 != 0)) {
        for (iVar5 = 0; iVar5 < *(int *)(param_1 + 0x1c); iVar5 = iVar5 + 1) {
          iVar7 = *(int *)(param_1 + 0x20) + iVar5 * 0x10;
          if ((uVar3 == (*(int *)(iVar7 + 0xc) + 0x20U & 0xffffffc0)) &&
             (uVar4 == (*(int *)(iVar7 + 8) + 0x20U & 0xffffffc0))) {
            if (param_3 != (int *)0x0) {
              *param_3 = iVar5;
              return 0;
            }
            return 0;
          }
        }
      }
      uVar1 = 0x17;
    }
    else {
      uVar1 = 7;
    }
  }
  else {
    uVar1 = 0x23;
  }
  return uVar1;
}


