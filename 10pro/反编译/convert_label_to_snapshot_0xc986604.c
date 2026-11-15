// convert_label_to_snapshot @ 0xc986604  (FUN_0c3a2658)

void convert_label_to_snapshot(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  func_0x0ca00c08(&iStack_50,0,0x38);
  iStack_4c = 0xff;
  iStack_48 = 0xcc;
  iStack_44 = 0x100;
  iStack_2c = 0x20000032;
  iStack_28 = 0x20000032;
  iStack_24 = 200;
  if (param_3 != (int *)0x0) {
    iStack_44 = param_3[3];
    if (*param_3 != 0x7fff) {
      iStack_50 = *param_3;
    }
    iStack_4c = param_3[1];
    iStack_48 = param_3[2];
    if (iStack_4c == 0x7fff) {
      iStack_4c = 0xff;
    }
    if (iStack_48 == 0x7fff) {
      iStack_48 = 0xcc;
    }
    if (iStack_44 == 0x7fff) {
      iStack_44 = 0x100;
    }
    if (param_3[4] != 0x7fff) {
      iStack_40 = param_3[4];
    }
    if (param_3[5] != 0x7fff) {
      iStack_3c = param_3[5];
    }
    if (param_3[6] != 0x7fff) {
      iStack_38 = param_3[6];
    }
    if (param_3[7] != 0x7fff) {
      iStack_34 = param_3[7];
    }
    iStack_24 = param_3[0xb];
    if (iStack_24 == 0x7fff) {
      iStack_24 = 200;
    }
    if (param_3[0xc] != 0x7fff) {
      iStack_20 = param_3[0xc];
    }
    iStack_2c = param_3[9];
    iStack_28 = param_3[10];
    if (param_3[0xd] != 0) {
      iStack_1c = param_3[0xd];
    }
  }
  func_0x0c986d20(param_1,param_2,&iStack_50);
  return;
}


