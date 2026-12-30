// FUN_0c114520 @ 0xc114520  (thumb)

void FUN_0c114520(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x15c);
  if (iVar1 != 0) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)(iVar1 + 4);
      *(undefined4 **)(iVar1 + 4) = param_2;
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
    }
    *(undefined4 *)(param_1 + 0x138) = 0;
    return;
  }
  FUN_0c114418(0x2cb27504,0xbb);
  return;
}


