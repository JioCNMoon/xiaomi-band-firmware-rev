// FUN_0c228314 @ 0xc228314  (thumb)

ulonglong FUN_0c228314(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  ulonglong uVar3;
  
  if (param_4 != -1) {
    uVar1 = 0x2cbe23ec;
    if (param_5 == 0) {
      uVar1 = 0x2cbe26c4;
    }
LAB_0c228362:
    FUN_0c22687c(param_1,0x2cbe23e0,uVar1);
    return 0x600000000;
  }
  if (param_5 == 0) {
    if (8 < *(ushort *)(param_3 + 6) - 0x15) {
      uVar1 = 0x2cbe26c4;
      goto LAB_0c228362;
    }
    iVar2 = *(int *)(param_3 + 0x20);
    if (*(char *)(*(int *)(*(int *)(iVar2 + 0xc) + 0x20) + 4) != '\0') {
      return 0;
    }
  }
  else {
    if (*(ushort *)(param_3 + 6) != 0x1e) {
      uVar1 = 0x2cbe23ec;
      goto LAB_0c228362;
    }
    iVar2 = *(int *)(param_3 + 0x20);
    if (*(char *)(*(int *)(*(int *)(iVar2 + 0xc) + 0x20) + 4) != '\0') {
      uVar3 = FUN_0c226198(param_1,4,0x2cbe23f8);
      return uVar3;
    }
  }
  return (ulonglong)*(uint *)(iVar2 + 0x14);
}


