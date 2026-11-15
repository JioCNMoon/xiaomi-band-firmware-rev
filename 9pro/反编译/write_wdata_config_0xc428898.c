// write_wdata_config @ 0xc428898  (thumb)

void write_wdata_config(int param_1,int param_2,int param_3,undefined1 param_4)

{
  int *piVar1;
  
  piVar1 = (int *)func_0x0c071170(0x14);
  func_0x0c4349c0(piVar1,0,0x14);
  piVar1[3] = 0;
  *(undefined1 *)((int)piVar1 + 0x11) = 0;
  *piVar1 = param_1;
  piVar1[1] = param_1 + param_2;
  piVar1[2] = param_3;
  *(undefined1 *)(piVar1 + 4) = param_4;
  func_0x0c316b88(uRam200d513c,&UNK_0c3ae675,&UNK_0c3ae675,piVar1,1);
  return;
}


