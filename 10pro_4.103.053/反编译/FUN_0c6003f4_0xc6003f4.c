// FUN_0c6003f4 @ 0xc6003f4  (thumb)

void FUN_0c6003f4(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  
  if (iRam201052f4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc464e8,0x2cc454b0,0x2cdc4fc4);
  }
  else if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc46668,0x2cc454b0,0x2cdc4fc4);
  }
  else {
    param_2 = param_2 & 0xff;
    iVar2 = *(int *)(*(int *)(iRam201052f4 + 0xc) + param_2 * 4);
    if (iVar2 != 0) {
      if (*(int *)(iRam201052f4 + 0x3c) == *(int *)(iVar2 + 4)) {
        func_0x0c5966b0(iRam201052f4 + 0x3c,0xc5ffe79);
        piVar1 = (int *)(iRam201052f4 + 0xc);
        *(undefined4 *)(iRam201052f4 + 0x3c) = 0;
        iVar2 = *(int *)(*piVar1 + param_2 * 4);
      }
    }
    func_0x0c596b38(iVar2);
    *(undefined4 *)(*(int *)(iRam201052f4 + 0xc) + param_2 * 4) = 0;
  }
  return;
}


