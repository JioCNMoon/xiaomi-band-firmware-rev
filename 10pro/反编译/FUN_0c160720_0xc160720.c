// FUN_0c160720 @ 0xc160720  (thumb)

bool FUN_0c160720(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                 undefined4 param_5)

{
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  undefined2 uStack_18;
  undefined2 uStack_16;
  undefined4 uStack_14;
  
  uStack_14 = param_5;
  _uStack_18 = CONCAT22(param_4,0x10);
  _uStack_1c = CONCAT22(param_3,param_2);
  iRam200f75fc = send_report(&uStack_1c);
  return iRam200f75fc == 0;
}


