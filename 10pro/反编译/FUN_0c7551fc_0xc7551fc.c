// FUN_0c7551fc @ 0xc7551fc  (thumb)

void FUN_0c7551fc(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    reset_setting(param_3);
    status_init(param_3);
    return;
  }
  for (iVar2 = *param_3; iVar2 != 0; iVar2 = *(int *)(iVar2 + -8)) {
    while ((iVar1 = FUN_0c755084(iVar2 + 0x46), iVar1 == 0 ||
           (*(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) | 1, -1 < *(char *)(iVar2 + 9)))) {
      iVar2 = *(int *)(iVar2 + -8);
      if (iVar2 == 0) goto LAB_0c75523c;
    }
    FUN_0c739ae4(iVar1 + 0x20,iVar2);
  }
LAB_0c75523c:
  FUN_0c73eb2c(param_3);
  return;
}


