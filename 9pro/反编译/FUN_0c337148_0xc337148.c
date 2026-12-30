// FUN_0c337148 @ 0xc337148  (thumb)

void FUN_0c337148(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if ((((param_1 != 0) && (iVar1 = FUN_0c3350c8(param_3,0), iVar1 != 0)) &&
      (*(int *)(iVar1 + 4) != 0)) && (uVar3 = *(uint *)(iVar1 + 0x20), (int)(uVar3 << 0x10) < 0)) {
    *(uint *)(iVar1 + 0x20) = uVar3 & 0xffff7fff;
    if ((uVar3 & 0x10) == 0) {
      if (*(char *)(param_3 + 8) != '\0') {
        FUN_0c334a44();
        goto LAB_0c337178;
      }
      uVar2 = 1;
    }
    else {
      if (*(char *)(param_3 + 8) != '\0') {
        FUN_0c33707c();
        goto LAB_0c337178;
      }
      uVar2 = 0xc;
    }
    FUN_0c332530(iVar1,uVar2);
  }
LAB_0c337178:
  FUN_0c070790(param_3);
  return;
}


