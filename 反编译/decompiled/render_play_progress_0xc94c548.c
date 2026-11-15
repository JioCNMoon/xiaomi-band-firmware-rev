/* render_play_progress @ 0xc94c548 */

undefined4 render_play_progress(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int unaff_r5;
  int unaff_r6;
  
  if ((unaff_r6 == 0x113) && (*(int *)(unaff_r5 + 0x25c) != 0)) {
    iVar2 = *(int *)(unaff_r5 + 0x264);
    if ((int)((uint)*(byte *)(iVar2 + 0x30) << 0x1f) < 0) {
      iVar2 = *(int *)(iVar2 + 0x38);
    }
    else {
      iVar2 = iVar2 + 0x31;
    }
    func_0x0ca012f4(*(int *)(unaff_r5 + 0x25c),iVar2);
    piVar1 = (int *)func_0x0c94b5b0();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xdc))(piVar1,0x10);
    }
  }
  return param_1;
}

