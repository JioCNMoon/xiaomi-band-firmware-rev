// FUN_0c45b694 @ 0xc45b694  (thumb)

undefined4 FUN_0c45b694(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x30) == 0) {
    uVar1 = FUN_0c2fbfe0(0);
    *(undefined4 *)(param_1 + 0x30) = uVar1;
  }
  if (*(int *)(param_1 + 0x30) == 0) {
    uVar1 = 0xfffffff4;
  }
  else {
    FUN_0c06e968(*(int *)(param_1 + 0x30),0xe);
    uVar1 = 0;
    *(uint *)(param_1 + 0x34) =
         *(int *)(param_1 + 0x30) +
         ((*(byte *)(*(int *)(param_1 + 0x30) + 5) + 0xc) - (uint)*(byte *)(param_1 + 0x19));
  }
  return uVar1;
}


