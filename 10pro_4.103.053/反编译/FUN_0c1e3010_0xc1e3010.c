// FUN_0c1e3010 @ 0xc1e3010  (thumb)

void FUN_0c1e3010(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_118 [64];
  undefined1 auStack_d8 [2];
  undefined1 uStack_d6;
  undefined1 uStack_d5;
  undefined2 uStack_52;
  
  func_0x0c596e18(auStack_d8,0,200);
  uStack_d6 = 1;
  uStack_52 = 0x101;
  uStack_d5 = param_2 == 0;
  iVar1 = FUN_0c913260(9,0xb,auStack_d8,200,auStack_118,0x40);
  if (iVar1 == 0) {
    return;
  }
  FUN_0c1dcc38(0xb,auStack_118,iVar1);
  return;
}


