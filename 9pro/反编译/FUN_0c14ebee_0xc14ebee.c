// FUN_0c14ebee @ 0xc14ebee  (thumb)

void FUN_0c14ebee(undefined4 param_1,uint param_2)

{
  undefined2 uStack_a;
  
  if (param_2 < 0x100) {
    uStack_a = CONCAT11(uStack_a._1_1_,(char)param_2);
    FUN_0c14ebb4(param_1,&uStack_a,1);
  }
  else {
    uStack_a = (undefined2)param_2;
    FUN_0c14e8ba(param_1,&uStack_a,1);
  }
  return;
}


