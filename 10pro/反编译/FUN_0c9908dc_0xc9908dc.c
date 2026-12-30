// FUN_0c9908dc @ 0xc9908dc  (thumb)

undefined4 FUN_0c9908dc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((int)((uint)*(byte *)(param_1 + 0x90) << 0x1f) < 0) {
    if (*(int *)(param_1 + 0x78) != 0) {
      func_0x0ca00990();
      *(undefined4 *)(param_1 + 0x78) = 0;
    }
    *(byte *)(param_1 + 0x90) = *(byte *)(param_1 + 0x90) & 0xfe;
    return 1;
  }
  FUN_0c130d20(6,0x2ccab058,0x2ccaaf70,0x2cdba01c,param_4);
  return 1;
}


