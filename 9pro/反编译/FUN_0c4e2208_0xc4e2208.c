// FUN_0c4e2208 @ 0xc4e2208  (thumb)

void FUN_0c4e2208(int param_1,int param_2,uint param_3,int param_4,undefined4 *param_5)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uStack_c;
  
  FUN_0c4e4dc0(0x2c7bc9b4,0x2c7bc754,0x2c7bc738,0x2c7bda8c,0x73,param_1);
  FUN_0c4e4dc0(0x2c7bc9dc,0x2c7bc754,0x2c7bc738,0x2c7bda8c,0x74,param_3);
  uStack_c = 0;
  while( true ) {
    uVar1 = func_0x0c434888(param_1);
    if (uVar1 <= uStack_c) break;
    *(byte *)(uStack_c + param_4) =
         *(byte *)((uStack_c - param_3 * (uStack_c / param_3)) + param_2) ^
         *(byte *)(uStack_c + param_1);
    uStack_c = uStack_c + 1;
  }
  uVar2 = func_0x0c434888(param_1);
  *param_5 = uVar2;
  return;
}


