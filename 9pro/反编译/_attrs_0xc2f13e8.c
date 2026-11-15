// _attrs @ 0xc2f13e8  (thumb)

undefined4 _attrs(int param_1,int param_2,uint param_3,int param_4)

{
  int extraout_r1;
  
  if ((((param_1 == 0) || (param_4 = *(int *)(param_1 + 4), param_4 == 0)) || (param_2 == 0)) ||
     (param_3 < 0xc)) {
    func_0x0c064b8a(0x2c6ede94,0x185,0);
    param_2 = extraout_r1;
  }
  *(undefined4 *)(param_4 + 0x28) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_4 + 0x2c) = *(undefined4 *)(param_2 + 8);
  return 0;
}


