// FUN_0c641600 @ 0xc641600  (thumb)

void FUN_0c641600(undefined4 *param_1,undefined1 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined1 auStack_f8 [64];
  undefined1 auStack_b8 [2];
  undefined1 uStack_b6;
  undefined1 uStack_b5;
  undefined2 uStack_b2;
  undefined1 uStack_b0;
  undefined4 uStack_af;
  undefined2 uStack_ab;
  undefined1 uStack_35;
  undefined2 uStack_34;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  
  func_0x0c4c8980(auStack_b8,0,0xa0);
  uStack_af = *param_1;
  uStack_b2 = 0x501;
  uStack_ab = *(undefined2 *)(param_1 + 1);
  uStack_b6 = 1;
  uStack_b0 = 1;
  if (param_3 != 0) {
    uStack_30 = 1;
    uStack_2f = (undefined1)param_3;
  }
  if (param_4 != 0) {
    uStack_34 = (undefined2)param_4;
    uStack_35 = 1;
  }
  uStack_b5 = param_2;
  iVar1 = FUN_0c9fdf38(9,0xb,auStack_b8,0xa0,auStack_f8,0x40);
  if (iVar1 == 0) {
    return;
  }
  FUN_0c648a1c(0xb,auStack_f8,iVar1);
  return;
}


