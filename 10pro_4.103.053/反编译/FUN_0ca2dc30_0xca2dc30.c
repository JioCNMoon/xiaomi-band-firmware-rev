// FUN_0ca2dc30 @ 0xca2dc30  (thumb)

void FUN_0ca2dc30(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x164);
  if (iVar1 != 0) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)(iVar1 + 4);
      *(undefined4 **)(iVar1 + 4) = param_2;
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
    }
    *(undefined4 *)(param_1 + 0x140) = 0;
    return;
  }
  FUN_0ca4ef40(0xa03,0,0x2ccfa29c,0x2ce27404,0x2ccfa354,0xbb);
  return;
}


