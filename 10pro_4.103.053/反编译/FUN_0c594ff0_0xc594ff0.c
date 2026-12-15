// FUN_0c594ff0 @ 0xc594ff0  (thumb)

int FUN_0c594ff0(undefined1 *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined8 uVar2;
  
  if (param_2 == 0) {
    uVar2 = FUN_0ca4ef40(6,0,0x2cc35f40,0x2cc35ea8,*param_1);
  }
  else {
    uVar2 = FUN_0ca4ef40(3,0,0x2cc35f54,0x2cc35ea8,*param_1);
  }
  iVar1 = (int)uVar2;
  if ((*(char *)(param_3 + 0x154) != '\0') &&
     (*(uint *)(param_3 + 0x2c) < *(uint *)(param_3 + 0x18))) {
    iVar1 = FUN_0ca40290(*(undefined4 *)(param_3 + 0x78),(int)((ulonglong)uVar2 >> 0x20),1,0);
  }
  if ((*(char *)(param_3 + 0x155) != '\0') &&
     (*(uint *)(param_3 + 0x30) < *(uint *)(param_3 + 0x24))) {
    iVar1 = FUN_0ca2a76c(*(undefined4 *)(param_3 + 0x7c),&stack0xfffffff0,8);
    iVar1 = iVar1 + -8;
    if (iVar1 != 0) {
      iVar1 = -1;
    }
    return iVar1;
  }
  return iVar1;
}


