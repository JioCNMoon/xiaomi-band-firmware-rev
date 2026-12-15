// FUN_0c7a4048 @ 0xc7a4048  (thumb)

void FUN_0c7a4048(undefined4 param_1,uint param_2)

{
  undefined1 auStack_3c [4];
  undefined2 uStack_38;
  undefined2 uStack_36;
  
  if (param_2 != 0) {
    FUN_0ca4ef40(6,0,0x2cc909bc,0x2cca1904,0x2cddd918,param_2 & 0xffff);
    func_0x0c596e18(auStack_3c,0,0x2c);
    uStack_36 = 0xf;
    uStack_38 = (short)param_2;
    (*pcRam200eae90)(auStack_3c);
    return;
  }
  return;
}


