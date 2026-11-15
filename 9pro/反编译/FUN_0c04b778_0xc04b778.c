//  @ 0xc04b778  (thumb)

void FUN_0c04b778(undefined4 *param_1)

{
  int iVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    func_0x0c460ac4(1,1,0x2c5dbb99,0x2c5dcff8,0xf6);
  }
  iVar1 = func_0x0c2fdba4(*param_1);
  if (iVar1 != 0) {
    func_0x0c460ac4(1,1,0x2c5dbb99,0x2c5dcff8,0xf9);
  }
  iVar1 = param_1[1];
  *(int *)param_1[2] = iVar1;
  *(undefined4 *)(iVar1 + 4) = param_1[2];
  param_1[1] = 0;
  param_1[2] = 0;
  func_0x0c0707a4(param_1);
  return;
}


