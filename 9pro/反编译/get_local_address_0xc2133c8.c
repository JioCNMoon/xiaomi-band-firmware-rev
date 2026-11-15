// get_local_address @ 0xc2133c8  (thumb)

void get_local_address(int param_1,undefined4 *param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  uint uStack_b8;
  int iStack_b4;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  uint uStack_78;
  int iStack_74;
  undefined1 auStack_4c [48];
  
  if (*(int *)(param_1 + 0x2c) == 0) {
    func_0x0c06b0e8(3,0x2c63b1de,0x2c695608,0x2c699687,0x2c692fc4);
  }
  else {
    func_0x0c1baf58(*(int *)(param_1 + 0x2c),0x130,0x27d1);
    pcVar2 = (char *)*param_2;
    if (*pcVar2 == '\0') {
      uVar3 = *(undefined4 *)(param_1 + 0x2c);
      pcVar2 = (char *)func_0x0c0645e0(0x2c6988aa);
    }
    else {
      uVar3 = *(undefined4 *)(param_1 + 0x2c);
    }
    func_0x0c1e3e08(uVar3,pcVar2);
    func_0x0c03b094(0,&uStack_b8);
    uStack_78 = uStack_b8;
    iStack_74 = iStack_b4;
    func_0x0c0712d4(&uStack_78,auStack_4c);
    uStack_a8 = param_2[3];
    uStack_a4 = 0;
    func_0x0c0712d4(&uStack_a8,&uStack_78);
    uStack_c0 = param_2[4];
    uStack_bc = 0;
    func_0x0c0712d4(&uStack_c0,&uStack_a8);
    if (-iStack_b4 < (int)(uint)((uint)param_2[4] < uStack_b8)) {
      func_0x0c1c303a(*(undefined4 *)(param_1 + 0x2c),0xff4e4e4e,0);
    }
    func_0x0c1bc880(*(undefined4 *)(param_1 + 0x2c));
    iVar1 = *(int *)(param_1 + 0x2c);
    if (0x8f < (short)((*(short *)(iVar1 + 0x1a) + 1) - *(short *)(iVar1 + 0x16))) {
      func_0x0c1e44d8(iVar1,1);
      func_0x0c1baf58(*(undefined4 *)(param_1 + 0x2c),0x128,0x90);
    }
  }
  return;
}


