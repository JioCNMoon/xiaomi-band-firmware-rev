// layer_get_area @ 0xc0ae5be  (thumb)

int layer_get_area(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  iVar1 = ((iVar2 + 2) * 2 & 8U) + iVar2;
  do {
    param_4 = param_4 + -1;
    iVar1 = (2 - iVar1 * iVar2) * iVar1;
  } while (param_4 != 0);
  return -iVar1;
}


