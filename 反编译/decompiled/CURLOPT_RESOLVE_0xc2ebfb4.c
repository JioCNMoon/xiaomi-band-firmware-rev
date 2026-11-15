/* CURLOPT_RESOLVE @ 0xc2ebfb4 */

undefined4 CURLOPT_RESOLVE(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int unaff_r4;
  int iVar1;
  
  if (param_4 == param_3) {
    iVar1 = *(int *)(unaff_r4 + 0x3c);
    (**(code **)(*(int *)(iVar1 + 4) + 4))
              (iVar1,*(undefined1 *)(unaff_r4 + 0x44),*(undefined1 *)(unaff_r4 + 0x45));
    if (*(char *)(unaff_r4 + 0x45) != '\0') {
      func_0x0c13904c(iVar1);
    }
  }
  else {
    if (param_4 != 0x118) {
      return 7;
    }
    iVar1 = *(int *)(unaff_r4 + 0x4c);
    (**(code **)(*(int *)(iVar1 + 4) + 8))(iVar1,*(undefined1 *)(unaff_r4 + 0x54));
    func_0x0c13904c(iVar1);
  }
  return 0;
}

