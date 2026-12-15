// FUN_0c5abde8 @ 0xc5abde8  (thumb)

undefined4 FUN_0c5abde8(int param_1,int param_2)

{
  short sVar1;
  
  if (*(short *)(param_2 + 8) == 0x32b) {
    *(undefined2 *)(*(int *)(param_1 + 0xc) + 0xd0) = *(undefined2 *)(param_2 + 0xc4);
    sVar1 = *(short *)(*(int *)(param_1 + 0xc) + 0xd0);
    if (sVar1 != 0) {
      sVar1 = 1;
    }
    *(short *)(*(int *)(param_1 + 0xc) + 0xca) = sVar1;
    FUN_0ca4ef40(6,0,0x2cc37b28,0x2cc37010,*(undefined2 *)(*(int *)(param_1 + 0xc) + 0xd0),
                 *(undefined2 *)(*(int *)(param_1 + 0xc) + 0xca));
    return 1;
  }
  FUN_0ca4ef40(3,0,0x2cc37b60,0x2cc37010,*(short *)(param_2 + 8));
  return 1;
}


