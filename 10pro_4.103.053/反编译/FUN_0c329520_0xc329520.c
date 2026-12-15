// FUN_0c329520 @ 0xc329520  (thumb)

undefined4 FUN_0c329520(int param_1)

{
  int iVar1;
  undefined4 auStack_14 [2];
  
  iVar1 = FUN_0ca40e38(param_1 + 0x13d);
  if (iVar1 != 0) {
    return *(undefined4 *)(iVar1 + 8);
  }
  FUN_0ca46c20(param_1 + 0x88,0x2cbf7d4c,auStack_14);
  return auStack_14[0];
}


