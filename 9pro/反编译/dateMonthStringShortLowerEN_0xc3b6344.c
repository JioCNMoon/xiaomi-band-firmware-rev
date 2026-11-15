// dateMonthStringShortLowerEN @ 0xc3b6344  (thumb)

void dateMonthStringShortLowerEN(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  short sVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)param_1[6];
  uVar1 = *param_1;
  if (puVar3 == (undefined4 *)0x0) {
    func_0x0c06b0e8(3,0x2c74b303,0x2c6d86f8,0x2c74c44b);
  }
  else {
    sVar2 = *(short *)((int)puVar3 + 10) + 1;
    *(short *)((int)puVar3 + 10) = sVar2;
    if (*(short *)(puVar3 + 2) <= sVar2) {
      if (puVar3[1] != 0) {
        FUN_0c3b3700(uVar1,puVar3);
      }
      if (param_2 != 0) {
        func_0x0c1bbaba(uVar1,1);
      }
      if ((code *)*puVar3 != (code *)0x0) {
        (*(code *)*puVar3)(param_1);
      }
      func_0x0c1d8498(puVar3);
    }
  }
  return;
}


