// FUN_0c1ebb40 @ 0xc1ebb40  (thumb)

void FUN_0c1ebb40(undefined4 *param_1,undefined1 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined1 auStack_120 [64];
  undefined1 auStack_e0 [2];
  undefined1 uStack_de;
  undefined1 uStack_dd;
  undefined2 uStack_da;
  undefined1 uStack_d8;
  undefined4 uStack_d7;
  undefined2 uStack_d3;
  undefined1 uStack_5d;
  undefined2 uStack_5c;
  undefined1 uStack_58;
  undefined1 uStack_57;
  
  func_0x0c596e18(auStack_e0,0,200);
  uStack_d7 = *param_1;
  uStack_da = 0x501;
  uStack_d3 = *(undefined2 *)(param_1 + 1);
  uStack_de = 1;
  uStack_d8 = 1;
  if (param_3 != 0) {
    uStack_58 = 1;
    uStack_57 = (undefined1)param_3;
  }
  if (param_4 != 0) {
    uStack_5c = (undefined2)param_4;
    uStack_5d = 1;
  }
  uStack_dd = param_2;
  iVar1 = FUN_0c913260(9,0xb,auStack_e0,200,auStack_120,0x40);
  if (iVar1 == 0) {
    return;
  }
  FUN_0c1dcc38(0xb,auStack_120,iVar1);
  return;
}


