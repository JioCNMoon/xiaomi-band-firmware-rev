// FUN_0c62e6c4 @ 0xc62e6c4  (thumb)

void FUN_0c62e6c4(int param_1)

{
  int iVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  
  iVar1 = *(int *)(param_1 + 0x114);
  if ((iVar1 != 0) && (iStack_14 = *(int *)(iVar1 + 8), iStack_14 != 0)) {
    uStack_18 = 0x2cdc7b34;
    FUN_0ca4ef40(6,0,0x2cc4eef8,0x2cc4e0d8);
    uStack_18 = *(undefined4 *)(iVar1 + 8);
    uStack_20 = 4;
    uStack_1c = 0;
    iStack_14 = 0;
    FUN_0c85e8f8(1,4,5,&uStack_20);
    return;
  }
  return;
}


