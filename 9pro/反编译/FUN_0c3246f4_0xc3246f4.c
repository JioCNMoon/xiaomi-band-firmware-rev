// FUN_0c3246f4 @ 0xc3246f4  (thumb)

int FUN_0c3246f4(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  
  if ((uRam200d52d4 & 0x300) == 0x300) {
    if (param_1 == 0) {
      param_2 = 0xff;
    }
    else if (param_2 == 0) {
      param_2 = 0xff;
      param_1 = 0;
    }
    FUN_0c338af4(uRam200d4ea0);
    iVar1 = 0;
    iVar2 = iRam200d5150;
    while ((iVar2 != 0 && (iVar1 < param_2))) {
      if ((param_3 & *(uint *)(iVar2 + 0x108)) != 0) {
        if (param_1 != 0) {
          func_0x0c4349f0(param_1,iVar2,0x108);
          param_1 = param_1 + 0x108;
        }
        iVar1 = iVar1 + 1;
      }
      iVar2 = *(int *)(iVar2 + -8);
    }
    FUN_0c338b00(uRam200d4ea0);
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


