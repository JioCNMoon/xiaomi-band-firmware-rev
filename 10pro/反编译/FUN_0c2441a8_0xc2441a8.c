// FUN_0c2441a8 @ 0xc2441a8  (thumb)

undefined4 FUN_0c2441a8(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((*(int *)(param_2 + 0x144) != 0) &&
     (iVar1 = FUN_0c239a18(param_2,1,param_3,*(int *)(param_2 + 0x144),param_4), iVar1 == 0)) {
    uVar2 = FUN_0c239b34(param_1,1,param_3);
    return uVar2;
  }
  if (*(char *)(param_2 + 0x2de) != '\0') {
    uVar2 = FUN_0c25a7cc(param_1,param_2 + 0x240,param_3);
    return uVar2;
  }
  *param_3 = *(undefined4 *)(param_2 + 0x128);
  if (*(int *)(param_2 + 300) != -1) {
    param_3[1] = *(int *)(param_2 + 300);
    return 0x20003;
  }
  return 1;
}


