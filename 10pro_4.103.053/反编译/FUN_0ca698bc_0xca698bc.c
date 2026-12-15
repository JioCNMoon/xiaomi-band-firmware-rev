// FUN_0ca698bc @ 0xca698bc  (thumb)

int FUN_0ca698bc(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = iRam200b8060;
  if (param_1 != 0) {
    iVar2 = FUN_0ca6682c();
  }
  if (iVar2 == 0) {
    return -3;
  }
  iVar1 = *(int *)(iVar2 + 8);
  if (iVar1 != 0) {
    iVar3 = *(int *)(iVar1 + 8) << 0x1c;
    if (-1 < iVar3) {
      if (param_3 == 0) {
        iVar1 = FUN_0ca62358(iVar1,param_2,iVar3,*(int *)(iVar1 + 8),param_4);
        goto LAB_0ca698f6;
      }
      if (*(int *)(iRam200b8060 + 8) == iVar1) {
        if (param_2 == (int *)0x0) {
          FUN_0ca3dfe4(0x2ccff550,0x1e2,0);
        }
        else {
          if (*(int *)(iVar2 + 0x4c) << 0x17 < 0) goto LAB_0ca6992a;
          iVar1 = *param_2;
          if (iVar1 == 0) goto LAB_0ca698f6;
        }
        iVar1 = FUN_0ca6954c(iVar2,param_2);
        goto LAB_0ca698f6;
      }
    }
  }
LAB_0ca6992a:
  iVar1 = -3;
LAB_0ca698f6:
  FUN_0ca668c4(iVar2);
  return iVar1;
}


