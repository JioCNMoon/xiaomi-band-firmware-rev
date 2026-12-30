// FUN_0c2ede34 @ 0xc2ede34  (thumb)

undefined4 FUN_0c2ede34(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  *(int *)(param_1 + 4) = param_4;
  *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_2 + 4);
  *(undefined1 *)(param_1 + 9) = *(undefined1 *)(param_2 + 5);
  *(undefined1 *)(param_1 + 10) = *(undefined1 *)(param_2 + 6);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 8);
  iVar1 = *(int *)(param_2 + 0x10);
  *(int *)(param_1 + 0x14) = iVar1;
  *(uint *)(param_1 + 0x10) = (uint)(iVar1 * param_4) / 2000;
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x14);
  return 0;
}


