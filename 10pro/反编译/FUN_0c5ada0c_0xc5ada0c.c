// FUN_0c5ada0c @ 0xc5ada0c  (thumb)

void FUN_0c5ada0c(undefined4 *param_1)

{
  int iVar1;
  
  if (param_1[10] == 0) {
    func_0x0c4c91b0();
    func_0x0c4c91b0(param_1[1],1);
    func_0x0c4c8518(param_1[1],0x80);
    iVar1 = param_1[10];
  }
  else {
    func_0x0c4c8960(*param_1,1);
    func_0x0c4c8960(param_1[1],1);
    iVar1 = param_1[10];
  }
  if (iVar1 == 1) {
    func_0x0c4c80f0(param_1[0xc]);
    func_0x0c4c82c0(param_1[0xc]);
    func_0x0c4c91b0(param_1[2],1);
    iVar1 = param_1[10];
  }
  else {
    func_0x0c4c8960(param_1[2],1);
    iVar1 = param_1[10];
  }
  if (iVar1 == 2) {
    func_0x0c4c7ba8(param_1[0xc]);
    param_1[0xb] = 0;
    func_0x0c4c91b0(param_1[3],1);
    func_0x0c4c91b0(param_1[4],1);
    func_0x0c4c91b0(param_1[5],1);
    func_0x0c4c80f0(param_1[6]);
    func_0x0c4c82c0(param_1[6]);
    iVar1 = param_1[10];
  }
  else {
    func_0x0c4c8960(param_1[3],1);
    func_0x0c4c8960(param_1[4],1);
    func_0x0c4c8960(param_1[5],1);
    iVar1 = param_1[10];
  }
  if (iVar1 == 3) {
    func_0x0c4c7ba8(param_1[0xc]);
    param_1[0xb] = 0;
    func_0x0c4c91b0(param_1[7],1);
    func_0x0c4c91b0(param_1[8],1);
    func_0x0c4c91b0(param_1[9],1);
    func_0x0c4c8518(param_1[8],0x80);
    return;
  }
  func_0x0c4c8960(param_1[7],1);
  func_0x0c4c8960(param_1[8],1);
  func_0x0c4c8960(param_1[9],1);
  return;
}


