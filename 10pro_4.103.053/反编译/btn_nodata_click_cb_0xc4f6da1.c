// btn_nodata_click_cb @ 0xc4f6da1  (thumb)

void btn_nodata_click_cb(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)(param_1 + 0x14);
  do {
    if (piVar1 == (int *)(param_1 + 0x10)) {
      return;
    }
    while (piVar1[2] == param_3) {
      func_0x0c4c1aa4(param_2,piVar1[4]);
      piVar2 = (int *)piVar1[1];
      *(int **)(*piVar1 + 4) = piVar2;
      *piVar2 = *piVar1;
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
      func_0x0c9c1eac(piVar1,0x14);
      if (piVar2 == (int *)(param_1 + 0x10)) {
        return;
      }
      piVar1 = piVar2;
    }
    piVar1 = (int *)piVar1[1];
  } while( true );
}


