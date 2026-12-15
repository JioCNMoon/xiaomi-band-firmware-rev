// FUN_0c66fa88 @ 0xc66fa88  (thumb)

void FUN_0c66fa88(int param_1,int param_2)

{
  int iStack_5c;
  int iStack_58;
  undefined4 *puStack_54;
  undefined2 uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_1c;
  
  FUN_0c671874(&iStack_5c);
  if ((param_1 != iStack_5c) || (param_2 != iStack_58)) {
    iStack_5c = param_1;
    iStack_58 = param_2;
    FUN_0c671850(param_1,param_2);
    FUN_0ca4ef40(6,0,0x2cc5ba20,0x2cc5eb3c,0x2cdcc828);
    FUN_0ca4ef40(6,0,0x2cc5ba4c,0x2cc5eb3c,0x2cdcc828,param_1);
    FUN_0ca4ef40(6,0,0x2cc5ba70,0x2cc5eb3c,0x2cdcc828,param_2);
    puStack_54 = &uStack_4c;
    uStack_4c = 0;
    uStack_1c = 0xc66e961;
    uStack_50 = 0x101;
    iStack_48 = param_2;
    iStack_44 = param_1;
    FUN_0c8ed800(&puStack_54);
  }
  return;
}


