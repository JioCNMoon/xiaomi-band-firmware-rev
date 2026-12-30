// FUN_0c74e55c @ 0xc74e55c  (thumb)

void FUN_0c74e55c(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_3 + 0x10);
  FUN_0c72ac34(*piRam2013c118 + 0x20,param_3,param_3,piRam2013c118,param_4);
  uVar1 = 0x4002;
  if (*(char *)(iVar2 + 8) == '\x02') {
    uVar1 = 1;
  }
  FUN_0c74bee4(iVar2,uVar1);
  return;
}


