// FUN_0c0c7484 @ 0xc0c7484  (thumb)

void FUN_0c0c7484(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0c0d33b4();
  func_0x0c0eeacc(4,0x200a4ac2,0x200a4b4c,(int)cRam2ce47c6c,0x200a4ac2,uVar1);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  if (param_2 == 0) {
    FUN_0cacc5a4(param_1 + 0xc,0x28);
    return;
  }
  FUN_0cacc6f8(param_1[0xc]);
  return;
}


