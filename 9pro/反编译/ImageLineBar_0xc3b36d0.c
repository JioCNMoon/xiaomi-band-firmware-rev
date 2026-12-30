// ImageLineBar @ 0xc3b36d0  (thumb)

void ImageLineBar(int *param_1)

{
  int iVar1;
  
  if ((((char)param_1[2] == '#') && (*param_1 != 0)) &&
     (iVar1 = *(int *)(*param_1 + 0x24), iVar1 != 0)) {
    FUN_0c1c1c88();
    FUN_0c46ab98(iVar1);
    if (param_1[3] != 0) {
      *(undefined4 *)(param_1[3] + 4) = 0;
    }
  }
  return;
}


