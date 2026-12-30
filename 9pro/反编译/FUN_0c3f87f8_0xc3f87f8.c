// FUN_0c3f87f8 @ 0xc3f87f8  (thumb)

void FUN_0c3f87f8(void)

{
  int unaff_r4;
  int unaff_r5;
  int iVar1;
  undefined1 unaff_r6;
  int iVar2;
  int iVar3;
  
  if (unaff_r5 == 0) {
    iVar1 = app_watchface_mass_data_handle(0xc);
    *(int *)(unaff_r4 + 0x2954) = iVar1;
    *(undefined4 *)(iVar1 + 4) = 0;
    *(undefined4 *)(iVar1 + 8) = 0;
    *(undefined2 *)(iVar1 + 2) = 0;
  }
  else {
    iVar1 = *(int *)(unaff_r4 + 0x2954);
    if (iVar1 != 0) {
      if (*(short *)(iVar1 + 2) != 0) {
        iVar2 = *(int *)(iVar1 + 4);
        while (iVar2 != 0) {
          iVar3 = *(int *)(iVar2 + 0x1c);
          FUN_0c17fdac(iVar2);
          iVar2 = iVar3;
        }
      }
      *(undefined4 *)(iVar1 + 4) = 0;
      *(undefined4 *)(iVar1 + 8) = 0;
      *(undefined2 *)(iVar1 + 2) = 0;
    }
  }
  *(undefined1 *)(unaff_r4 + 0x10) = unaff_r6;
  return;
}


