// FUN_0c31ff00 @ 0xc31ff00  (thumb)

void FUN_0c31ff00(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_3 + 0x10);
  FUN_0c30e788(*piRam200d4eac + 0x20,param_3,param_3,piRam200d4eac,param_4);
  uVar1 = 0x4002;
  if (*(char *)(iVar2 + 8) == '\x02') {
    uVar1 = 1;
  }
  FUN_0c31fe10(iVar2,uVar1);
  return;
}


