// media_data_array_cmp @ 0xc3f4594  (thumb)

void media_data_array_cmp(undefined4 param_1,int *param_2,int param_3)

{
  int iVar1;
  
  if (((param_2 != (int *)0x0) && (*param_2 != 0)) && (iVar1 = param_2[2], param_3 < iVar1)) {
    *(undefined4 *)
     (*param_2 + ((param_3 + param_2[3]) - iVar1 * ((param_3 + param_2[3]) / iVar1)) * 4) = param_1;
    return;
  }
  city_list_create(4,0x2c75c420,0x2c75c3fc,0x45,0x2c75c420,0x2c75c448,0x84,0x2c75c4c4);
  return;
}


