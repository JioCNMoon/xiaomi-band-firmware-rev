// FUN_0c8a0f38 @ 0xc8a0f38  (thumb)

int FUN_0c8a0f38(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  
  iVar1 = FUN_0c889dc4();
  iVar2 = FUN_0c889dd4(param_1);
  uStack_28 = 0;
  iStack_24 = 0;
  uStack_20 = 0;
  iStack_1c = 0;
  do {
    if (iVar2 < iVar1) {
      return 0;
    }
    iVar3 = FUN_0c889e20(param_1,iVar1);
    if (iVar3 != 0) {
      func_0x0c5972e0(iVar3,&uStack_28);
      if ((iStack_24 - *(int *)(param_1 + 0x20) <= *(int *)(param_1 + 0xfc)) &&
         (*(int *)(param_1 + 0xfc) <= iStack_1c - *(int *)(param_1 + 0x20))) {
        return *(int *)(param_1 + 0x560) +
               (iVar1 - *(int *)(param_1 + 0x568) * (iVar1 / *(int *)(param_1 + 0x568))) * 8;
      }
    }
    iVar1 = iVar1 + 1;
  } while( true );
}


