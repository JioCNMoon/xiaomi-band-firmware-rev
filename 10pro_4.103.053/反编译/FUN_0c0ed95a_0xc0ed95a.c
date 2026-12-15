// FUN_0c0ed95a @ 0xc0ed95a  (thumb)

void FUN_0c0ed95a(uint *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_c;
  
  uStack_c = param_2;
  FUN_0c0e8e88(0x30da,(int)&uStack_c + 2,param_3,param_4,param_1);
  *param_1 = uStack_c >> 0x10 & 0x1ff;
  return;
}


