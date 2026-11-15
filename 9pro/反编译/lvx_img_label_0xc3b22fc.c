// lvx_img_label @ 0xc3b22fc  (thumb)

undefined4 lvx_img_label(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  if ((param_1 == 0) || (piVar1 = *(int **)(param_1 + 4), piVar1 == (int *)0x0)) {
    uVar2 = 0x16;
  }
  else {
    (**(code **)(*piVar1 + 0x5c))(*(undefined4 *)(param_2 + 4),piVar1,0x2c7595b7);
    uVar2 = 0;
  }
  return uVar2;
}


