/* hpwork @ 0xc001ef4 */

undefined4 hpwork(undefined4 param_1,char *param_2,int param_3,int param_4)

{
  int unaff_r4;
  
  *(int *)(unaff_r4 + 8) = unaff_r4;
  if (*param_2 == '\0') {
    uRam40000064 = 0x40000;
  }
  else {
    *(undefined4 *)(param_4 + 8) = 1;
    *(undefined4 *)(param_4 + 8) = 0x4000;
  }
  if ((*pcRam0c001f44 != '\0') && (param_3 == 0)) {
    func_0x0c0022ec(2);
  }
  func_0x0c00227c();
  return 0;
}

