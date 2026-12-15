// phOsalNfc_ProduceSemaphore @ 0xc981251  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 phOsalNfc_ProduceSemaphore(int *param_1,undefined4 param_2,int param_3)

{
  if (param_1 == (int *)0x0) {
    func_0x0ca3dfe4(_DAT_0c9812ac,0x8a7,0);
  }
  else {
    func_0x0c983d1c(_LAB_0c9812a4,_LAB_0c9812a0,*param_1);
    if ((*param_1 == 5) || (*param_1 == 0x36)) {
      func_0x0c595e30(param_3,_LAB_0c9812a8,0x60);
      *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(param_1[0x41] + 0x14);
      *(undefined4 *)(param_3 + 0x14) = *(undefined4 *)(param_1[0x41] + 0xc);
      return 0;
    }
  }
  return 0xffffffea;
}


