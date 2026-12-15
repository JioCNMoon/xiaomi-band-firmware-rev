// FUN_0c147b70 @ 0xc147b70  (thumb)

void FUN_0c147b70(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  ushort uStack_2c;
  
  if (*(byte *)(param_2 + 0x44) < 3) {
    return;
  }
  if (*(int *)(param_2 + 0x20) != 0) {
    FUN_0c166aa8(*(int *)(param_2 + 0x20),&iStack_30,*(undefined4 *)(param_2 + 0x1c),0);
    if (iStack_30 == 0) {
      iStack_30 = *(int *)(param_2 + 0x20);
    }
    iStack_3c = param_3[1];
    iStack_40 = *param_3;
    iStack_38 = iStack_40 + (uint)uStack_2c;
    iStack_34 = *(int *)(iStack_30 + 0xc) + iStack_3c;
    *(uint *)(param_2 + 0x3c) = (uint)(uStack_2c >> 1);
    *(int *)(param_2 + 0x40) = *(int *)(iStack_30 + 0xc) - *(int *)(iStack_30 + 0x10);
    iVar1 = FUN_0c145a9c(param_1,&iStack_40,3);
    FUN_0c17a1e8(*(undefined4 *)(iVar1 + 0x70),param_2,0x48);
    FUN_0c145d80(param_1,iVar1);
    return;
  }
  FUN_0c175ce8(2,0x2cbdae78,0xab,0x2cd81420,0x2cbdaeb0);
  return;
}


