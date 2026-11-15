// SeApi_WiredEnable_lower_layer @ 0xc06403c  (thumb)

int SeApi_WiredEnable_lower_layer(int param_1)

{
  int iVar1;
  
  if (param_1 - 9U < 0x18) {
    iVar1 = (int)*(char *)(param_1 + 0x2c5e4953);
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


