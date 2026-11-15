// init_internation_text @ 0xc0e7c80  (thumb)

void init_internation_text(undefined2 param_1,undefined1 param_2,undefined4 param_3,int param_4)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)func_0x0c07110c(1,param_4 + 6,param_3,param_4,param_4);
  if (puVar1 != (undefined1 *)0x0) {
    *puVar1 = param_2;
    *(undefined2 *)(puVar1 + 2) = param_1;
    *(short *)(puVar1 + 4) = (short)param_4;
    func_0x0c4349f0(puVar1 + 6,param_3,param_4);
    func_0x0c4d9320(puVar1);
    func_0x0c070790(puVar1);
  }
  return;
}


