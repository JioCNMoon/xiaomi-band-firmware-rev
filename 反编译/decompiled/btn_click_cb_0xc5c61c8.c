/* btn_click_cb @ 0xc5c61c8 */

undefined4 btn_click_cb(undefined4 param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  int *unaff_r4;
  int unaff_r6;
  
  piVar1 = piRam0c5c6214;
  piVar2 = (int *)*piRam0c5c6214;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x3c))
              (piVar2,*(undefined2 *)(param_2 + (unaff_r6 >> 0x15)),param_3,
               *(code **)(*piVar2 + 0x3c),*unaff_r4 >> 0x16,*unaff_r4);
    piVar2 = (int *)*piVar1;
    if (piVar2 != (int *)0x0) {
      if (*(code **)(*piVar2 + 4) == pcRam0c5c6218) {
        func_0x0c5c5cc0();
        func_0x0c6888b8(piVar2,0x34);
      }
      else {
        (**(code **)(*piVar2 + 4))(piVar2);
      }
    }
    *piVar1 = 0;
  }
  return 0;
}

