//  @ 0xc3ce890  (thumb)

void FUN_0c3ce890(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x14) + 1;
  *(int *)(param_1 + 0x14) = iVar1;
  if ((iVar1 < 2) && (*(int *)(param_1 + 0x20) != 0)) {
    FUN_0c3cc9fc(*(int *)(param_1 + 0x20),1,param_3,iVar1,param_4);
    if (*(char *)(param_1 + 0xe) != '\0') {
      FUN_0c3ce76c(0x2c5db521,0x1a);
    }
  }
  return;
}


