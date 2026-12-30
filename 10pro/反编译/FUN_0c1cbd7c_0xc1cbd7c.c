// FUN_0c1cbd7c @ 0xc1cbd7c  (thumb)

ulonglong FUN_0c1cbd7c(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  ulonglong uVar3;
  
  if (param_4 != -1) {
    uVar1 = 0x2cb3b050;
    if (param_5 == 0) {
      uVar1 = 0x2cb3b32c;
    }
LAB_0c1cbdc6:
    ActResBP(param_1,0x2cb3b044,uVar1);
    return 0x600000000;
  }
  if (param_5 == 0) {
    if (8 < *(ushort *)(param_3 + 6) - 0x15) {
      uVar1 = 0x2cb3b32c;
      goto LAB_0c1cbdc6;
    }
    iVar2 = *(int *)(param_3 + 0x20);
    if (*(char *)(*(int *)(*(int *)(iVar2 + 0xc) + 0x20) + 4) != '\0') {
      return 0;
    }
  }
  else {
    if (*(ushort *)(param_3 + 6) != 0x1e) {
      uVar1 = 0x2cb3b050;
      goto LAB_0c1cbdc6;
    }
    iVar2 = *(int *)(param_3 + 0x20);
    if (*(char *)(*(int *)(*(int *)(iVar2 + 0xc) + 0x20) + 4) != '\0') {
      uVar3 = ActResBP(param_1,0x2cb3b05c);
      return uVar3;
    }
  }
  return (ulonglong)*(uint *)(iVar2 + 0x14);
}


