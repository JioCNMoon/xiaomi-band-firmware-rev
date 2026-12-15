// FUN_0c594f78 @ 0xc594f78  (thumb)

int FUN_0c594f78(undefined1 *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined8 uVar2;
  
  if (param_2 == 0) {
    uVar2 = FUN_0ca4ef40(6,0,0x2cc35f00,0x2cc35ea8,*param_1);
  }
  else {
    uVar2 = FUN_0ca4ef40(3,0,0x2cc35f20,0x2cc35ea8,*param_1);
  }
  iVar1 = (int)uVar2;
  if ((*(char *)(param_3 + 0x220) != '\0') &&
     (*(uint *)(param_3 + 0x4c) < *(uint *)(param_3 + 0x38))) {
    iVar1 = FUN_0ca40290(*(undefined4 *)(param_3 + 0x158),(int)((ulonglong)uVar2 >> 0x20),1,0);
  }
  if ((*(char *)(param_3 + 0x221) != '\0') &&
     (*(uint *)(param_3 + 0x50) < *(uint *)(param_3 + 0x44))) {
    iVar1 = FUN_0ca2a76c(*(undefined4 *)(param_3 + 0x15c),&stack0xfffffff0,8);
    iVar1 = iVar1 + -8;
    if (iVar1 != 0) {
      iVar1 = -1;
    }
    return iVar1;
  }
  return iVar1;
}


