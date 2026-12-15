// panel_register_10 @ 0xc851574  (thumb)

void panel_register_10(int param_1,int param_2)

{
  int iVar1;
  
  if ((param_2 != 0) && (param_1 != 0)) {
    iVar1 = FUN_0c84db44();
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc59358,0x2ccbb310,0x2cdf01a4);
    }
    else {
      *(int *)(param_2 + 0x18) = iVar1;
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2ccbc414,0x2ccbb310,0x2cdf01a4);
  return;
}


