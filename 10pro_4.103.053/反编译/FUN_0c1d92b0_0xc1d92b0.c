// FUN_0c1d92b0 @ 0xc1d92b0  (thumb)

int FUN_0c1d92b0(int param_1,int param_2)

{
  int iVar1;
  
  if (param_1 == 2) {
    iVar1 = func_0x0c597140(*(undefined4 *)(param_2 + 4),0x2cc73508);
    if (iVar1 == 0) {
      FUN_0ca4ef40(6,0,0x2cbcb73c,0x2cbcb188,0x2cd780a0);
      iVar1 = FUN_0c1d8f60();
      if (iVar1 != 0) {
        FUN_0ca4ef40(3,0,0x2cbcb75c,0x2cbcb188,0x2cd780a0);
      }
    }
    else {
      iVar1 = func_0x0c597140(*(undefined4 *)(param_2 + 4),0x2ccce4c4);
      if (iVar1 == 0) {
        FUN_0ca4ef40(6,0,0x2cbcb780,0x2cbcb188,0x2cd780a0);
        iVar1 = FUN_0c1d8e50(0);
        if (iVar1 != 0) {
          FUN_0ca4ef40(3,0,0x2cbcb7a4,0x2cbcb188,0x2cd780a0);
        }
      }
      else {
        iVar1 = func_0x0c597140(*(undefined4 *)(param_2 + 4),0x2cbcb7c8);
        if (iVar1 != 0) {
          return 0;
        }
        FUN_0ca4ef40(6,0,0x2cbcb7d0,0x2cbcb188,0x2cd780a0);
        iVar1 = FUN_0c1d8e50(1);
        if (iVar1 != 0) {
          FUN_0ca4ef40(3,0,0x2cbcb7f4,0x2cbcb188,0x2cd780a0);
        }
      }
    }
  }
  else {
    FUN_0ca4ef40(6,0,0x2cbcb70c,0x2cbcb188,0x2cd780a0);
    iVar1 = -1;
  }
  return iVar1;
}


