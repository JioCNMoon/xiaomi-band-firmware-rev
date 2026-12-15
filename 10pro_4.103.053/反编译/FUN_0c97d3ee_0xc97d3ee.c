// FUN_0c97d3ee @ 0xc97d3ee  (thumb)

undefined4 FUN_0c97d3ee(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (*param_1 == 0x2b) {
    iVar1 = func_0x0c595e30(param_3,0x2ce0f268,0x60,param_3,param_4);
    *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(param_1[10] + 8);
    *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(param_1[10] + 8);
    *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(param_1[10] + 0x14);
    *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(param_1[10] + 0x1c);
    return 0;
  }
  return 0xffffffea;
}


