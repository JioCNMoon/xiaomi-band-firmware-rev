//  @ 0xc2cccec  (thumb)

void FUN_0c2cccec(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = param_4;
  if (cRam200d020c == '\0') {
    func_0x0c1d920c(0x200d018c);
    func_0x0c1d9e5e(0x200d018c,0xff);
    func_0x0c1d9e50(0x200d018c,0xff222222);
    func_0x0c1d9e96(0x200d018c,0);
    func_0x0c1d9f22(0x200d018c,0x18);
    func_0x0c1d289e(0x200d018c,0);
    func_0x0c1d284c(0x200d018c,0);
    uVar2 = param_4;
    func_0x0c1d2888(0x200d018c,8);
    param_4 = 1;
    cRam200d020c = '\x01';
  }
  func_0x0c1c2d28(param_1,0x200d018c,0,param_4,uVar2);
  func_0x0c1baf58(param_1,0x148,0x27d1);
  iVar1 = *(int *)(param_1 + 0x24);
  if (iVar1 == 0) {
    return;
  }
  if ((short)(*(short *)(iVar1 + 0x1a) - *(short *)(iVar1 + 0x16)) == 0x2f) {
    if (*(int *)(param_1 + 0x2c) != 0) {
      uVar2 = 0x77;
      goto LAB_0c2ccd68;
    }
  }
  else if (*(int *)(param_1 + 0x2c) != 0) {
    uVar2 = 0xa7;
    goto LAB_0c2ccd68;
  }
  uVar2 = 0x70;
LAB_0c2ccd68:
  func_0x0c1baf58(param_1,0x148,uVar2);
  if (*(int *)(param_1 + 0x30) != 0) {
    func_0x0c1bafe2(*(int *)(param_1 + 0x30),7,0xc,0);
  }
  return;
}


