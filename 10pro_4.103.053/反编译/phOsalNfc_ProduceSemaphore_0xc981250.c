// phOsalNfc_ProduceSemaphore @ 0xc981250  (thumb)

undefined4 phOsalNfc_ProduceSemaphore(int *param_1,undefined4 param_2,int param_3)

{
  if (param_1 == (int *)0x0) {
    FUN_0ca3dfe4(0x2ccef620,0x8a7,0);
  }
  else {
    FUN_0c983d1c(0x2ce0f48c,0x2cced2ac,*param_1);
    if ((*param_1 == 5) || (*param_1 == 0x36)) {
      func_0x0c595e30(param_3,0x200ebfc8,0x60);
      *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(param_1[0x41] + 0x14);
      *(undefined4 *)(param_3 + 0x14) = *(undefined4 *)(param_1[0x41] + 0xc);
      return 0;
    }
  }
  return 0xffffffea;
}


