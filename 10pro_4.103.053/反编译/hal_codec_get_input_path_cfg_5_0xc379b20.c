// hal_codec_get_input_path_cfg_5 @ 0xc379b20  (thumb)

undefined4 hal_codec_get_input_path_cfg_5(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  
  if ((param_1 == 0) || (param_2 < 0x58)) {
    return 0xffffffff;
  }
  iVar1 = FUN_0c37b15c();
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar4 = 0;
LAB_0c379b38:
    do {
      for (piVar3 = *(int **)(iVar1 + iVar4 * 8); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
        while ((code *)piVar3[0x1c] == (code *)0x0) {
          piVar3 = (int *)*piVar3;
          if (piVar3 == (int *)0x0) {
            iVar4 = iVar4 + 1;
            if (iVar4 == 8) goto LAB_0c379b54;
            goto LAB_0c379b38;
          }
        }
        (*(code *)piVar3[0x1c])(param_1,piVar3[0x1e]);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 8);
LAB_0c379b54:
    uVar2 = 0;
  }
  return uVar2;
}


