// SeApi_Close_Tai_upper_layer @ 0xc1b8db8  (thumb)

int SeApi_Close_Tai_upper_layer(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x1c))();
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return iVar1;
}


