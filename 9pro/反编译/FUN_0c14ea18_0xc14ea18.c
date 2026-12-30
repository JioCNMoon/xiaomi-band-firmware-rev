// FUN_0c14ea18 @ 0xc14ea18  (thumb)

int FUN_0c14ea18(int param_1,byte *param_2,int param_3)

{
  int iVar1;
  undefined8 uVar2;
  
  if (((param_3 == 0) || (9 < *param_2 - 0x30)) &&
     (iVar1 = FUN_0c44cd18(*(undefined4 *)(param_1 + 0x18)), iVar1 != 0)) {
    return iVar1;
  }
  uVar2 = FUN_0c14e91c(param_1,param_2,param_3);
  if ((int)((ulonglong)uVar2 >> 0x20) == 6) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0c14d0d8(param_1,(int)uVar2);
  }
  return iVar1;
}


