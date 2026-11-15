/* miwear_startup_animation_stop @ 0xc637896 */

undefined4 miwear_startup_animation_stop(int param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_r7;
  
  if (param_2 == (undefined1 *)0x0) {
    func_0x0c130d74(3,uRam0c6378e0,uRam0c6378dc);
  }
  else {
    iVar1 = func_0x0c1101f8(*(undefined4 *)(param_1 + 0x370),0xe03,unaff_r7 + 7);
    if (-1 < iVar1) {
      *param_2 = *(undefined1 *)(unaff_r7 + 7);
      return 0;
    }
    puVar2 = (undefined4 *)func_0x0c124610();
    func_0x0c130d74(3,uRam0c6378e4,uRam0c6378dc,*puVar2);
  }
  return 0xffffffff;
}

