// FUN_0c451b68 @ 0xc451b68  (thumb)

int FUN_0c451b68(undefined4 param_1,int param_2)

{
  int unaff_r4;
  int unaff_r5;
  int iVar1;
  int unaff_r8;
  char *unaff_r9;
  undefined4 uVar2;
  int *unaff_r11;
  
  if (*(int *)(*unaff_r11 + 8) << 0x1b < 0) {
    uVar2 = *(undefined4 *)(param_2 + 0x174);
    *(undefined4 *)(param_2 + 0x170) = *(undefined4 *)(param_2 + 0x158);
    *(undefined4 *)(param_2 + 0x174) = *(undefined4 *)(param_2 + 0x15c);
    *(undefined4 *)(param_2 + 0x178) = *(undefined4 *)(param_2 + 0x160);
    func_0x0c4349c0((undefined4 *)(param_2 + 0x158));
    func_0x0c4349c0(uVar2);
    *(undefined4 *)(unaff_r4 + 0x15c) = uVar2;
    if ((*(uint *)(unaff_r5 + 0x3c4) < 8) &&
       (((*(uint *)(unaff_r5 + 0x3c8) & 0xfffeffff) == 0 ||
        ((int)*(uint *)(unaff_r5 + 0x3c4) <= (int)*(uint *)(unaff_r5 + 0x3c8) >> 0x10)))) {
      *(byte *)(unaff_r4 + 0x160) = *(byte *)(unaff_r4 + 0x160) | 1;
      iVar1 = (**(code **)(iRam200a1a08 + 0x34))();
      if (iVar1 == 0) {
        if ((*unaff_r9 != '\0') && (unaff_r8 == 0)) {
          run_next_cb();
        }
      }
      else {
        *(byte *)(unaff_r4 + 0x160) = *(byte *)(unaff_r4 + 0x160) & 0xfe;
      }
    }
    else {
      FUN_0c12f298();
      iVar1 = 0x23;
    }
  }
  else {
    iVar1 = 4;
  }
  return iVar1;
}


