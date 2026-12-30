// FUN_0c2233a4 @ 0xc2233a4  (FUN_0c3a2658)

undefined4 FUN_0c2233a4(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  *(undefined8 *)(param_2 + 0x30) = 0;
  *(int *)(param_2 + 0x24) = param_1;
  *(int *)(param_2 + 0x28) = param_4;
  *(undefined1 *)(param_2 + 0x20) = 0x12;
  *(undefined1 *)(param_2 + 4) = 6;
  *(undefined4 *)(param_2 + 0x2c) = 0;
  *(undefined4 *)(param_2 + 0xb8) = 0;
  *(undefined4 *)(param_2 + 0xcc) = 0;
  if (param_3 == 0) {
    func_0x0c124180(0x2cb3eafc,0x82d);
  }
  else {
    if (param_4 == 0) {
      *(int *)(param_2 + 0x34) = param_3;
      func_0x0c2221ac(param_2 + 0xf0);
      return *(undefined4 *)(param_2 + 0x2c);
    }
    iVar1 = vg_font_create(param_3);
    *(int *)(param_2 + 0x34) = iVar1;
    if (iVar1 != 0) {
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
      func_0x0c221150(param_1,param_2 + 0xf0,1,&UNK_0c2e21ad,&UNK_0c2e1cd5);
      return 0;
    }
  }
  return 0xfffffff4;
}


