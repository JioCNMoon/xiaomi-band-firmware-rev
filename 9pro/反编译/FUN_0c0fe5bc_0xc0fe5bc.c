// FUN_0c0fe5bc @ 0xc0fe5bc  (thumb)

int FUN_0c0fe5bc(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 2) == '\x03') {
    iVar1 = FUN_0c068350(param_2,0x32,0x2c6af0c5,param_1[1],*param_1,param_1[1]);
  }
  else {
    iVar1 = FUN_0c068350(param_2,0x32,0x2c64b247,param_1[1],*param_1,param_1[1]);
    iVar2 = FUN_0c06681c(param_2,0x2c64b24d);
    if (*(char *)(param_2 + iVar2) == '\0') {
      iVar2 = iVar1 + 1;
      *(undefined1 *)(param_2 + iVar1) = *puRam20097ea0;
      iVar1 = iVar1 + 2;
      *(undefined1 *)(param_2 + iVar2) = 0x30;
    }
  }
  return iVar1;
}


