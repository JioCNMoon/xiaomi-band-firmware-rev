// FUN_0c45f69c @ 0xc45f69c  (thumb)

bool FUN_0c45f69c(ushort param_1,undefined4 param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 auStack_22 [3];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined2 uStack_14;
  
  uStack_18 = 0;
  uStack_1c = (uint)param_1;
  uStack_14 = 0;
  auStack_22[0] = param_3;
  func_0x0c4349f0((int)&uStack_1c + 2,auStack_22,2);
  iVar1 = FUN_0c05c7e8(param_2,&uStack_1c,4);
  if (iVar1 != 0) {
    FUN_0c06b0e8(3,0x2c77ed02);
  }
  return iVar1 == 0;
}


