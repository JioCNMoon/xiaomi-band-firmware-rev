// FUN_0c5abbdc @ 0xc5abbdc  (thumb)

undefined4 FUN_0c5abbdc(int param_1)

{
  int iVar1;
  
  if (((*(short *)(*(int *)(param_1 + 0xc) + 8) == 0xe) &&
      (iVar1 = *(int *)(param_1 + 8), *(int *)(iVar1 + 0x30) != 0)) &&
     (*(short *)(iVar1 + 0x36) != 0)) {
    *(short *)(iVar1 + 0x36) = *(short *)(iVar1 + 0x36) + -1;
    *(short *)(*(int *)(param_1 + 0xc) + 0xaa) = *(short *)(*(int *)(param_1 + 0xc) + 0xaa) + -1;
    FUN_0ca4ef40(6,0,0x2cc37adc,0x2cc37010,*(undefined2 *)(*(int *)(param_1 + 8) + 0x36));
    return 1;
  }
  return 1;
}


