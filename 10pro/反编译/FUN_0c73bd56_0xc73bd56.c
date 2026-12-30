// FUN_0c73bd56 @ 0xc73bd56  (thumb)

void FUN_0c73bd56(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(*piRam2013bdb4 + 0x10);
  while( true ) {
    if (iVar2 == 0) {
      return;
    }
    if (param_3 == iVar2) break;
    iVar2 = *(int *)(iVar2 + -8);
  }
  if (*(byte *)(param_3 + 0x28) == 0) {
    FUN_0c7329c8(param_3,0x2cc2d84c,param_3,0,param_4);
    uVar1 = 1;
  }
  else {
    iVar2 = *(byte *)(param_3 + 0x28) - 1;
    *(char *)(param_3 + 0x28) = (char)iVar2;
    FUN_0c7329c8(param_3,0x2cc2d84c,param_3,iVar2,param_4);
    if (*(char *)(param_3 + 0x28) != '\0') {
      return;
    }
    uVar1 = 0;
    if (-1 < (int)((uint)*(byte *)(param_3 + 0x2a) << 0x1f)) {
      return;
    }
  }
  FUN_0c73bba4(param_3,uVar1);
  return;
}


