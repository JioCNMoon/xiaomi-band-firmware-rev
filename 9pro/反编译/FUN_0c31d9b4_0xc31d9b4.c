//  @ 0xc31d9b4  (thumb)

void FUN_0c31d9b4(int *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  
  func_0x0c46a6f2(*puRam200d4edc,param_1);
  if (*param_1 != 0) {
    func_0x0c30ec40(param_1);
  }
  while (param_1[1] != 0) {
    FUN_0c31d8d8(param_1,0x15);
  }
  func_0x0c070790(param_1[3]);
  if ((short)param_1[7] != 0) {
    puVar1 = (undefined2 *)func_0x0c071170(4);
    *puVar1 = (short)param_1[7];
    puVar1[1] = 1;
    func_0x0c31a180();
  }
  iVar2 = func_0x0c071170(8);
  func_0x0c4349f0(iVar2,param_1 + 9,6);
  *(short *)(iVar2 + 6) = (short)param_1[7];
  func_0x0c31771c(param_1[5],param_1[6],6,iVar2);
  func_0x0c070790(param_1 + -2);
  return;
}


