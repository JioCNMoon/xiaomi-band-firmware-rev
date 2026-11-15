// start_firmware_update @ 0xc4c1474  (FUN_0c3a2658)

void start_firmware_update(undefined2 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [4];
  undefined1 auStack_c4 [12];
  undefined2 uStack_b8;
  undefined1 uStack_b6;
  undefined2 uStack_b0;
  undefined1 uStack_a8;
  uint uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  
  if (cRam200d4918 == '\0') {
    func_0x0c130d20(6,0x2cbb2454,0x2cb7aa24,0x2cd27190);
    return;
  }
  func_0x0c4c8980(auStack_c8,0,0xb8);
  func_0x0c130d20(6,0x2cbb2480,0x2cb7aa24,0x2cd27190,param_2);
  uRam200d4919 = (undefined1)param_2;
  uStack_b0 = 0x201;
  uStack_b8 = param_1;
  uStack_b6 = uRam200d4919;
  func_0x0c4c0568(auStack_c8,auStack_c4);
  func_0x0c4c03c0(&uStack_e0);
  uStack_a0 = uStack_e0;
  uStack_9c = uStack_dc;
  uStack_98 = uStack_d8;
  uStack_94 = uStack_d4;
  uStack_a8 = (undefined1)uStack_e0;
  if ((uStack_e0 & 0xff) != 0) {
    uStack_a8 = 1;
  }
  uStack_90 = uStack_d0;
  uStack_8c = uStack_cc;
  if (param_2 == 0) {
    uRam20114298 = 1;
    iVar1 = func_0x0c3fe65c(0x10);
  }
  else {
    if (param_2 == 3) {
      uRam20114298 = 0;
    }
    iVar1 = func_0x0c3fe65c(0x10);
  }
  if (((-1 < iVar1) || (iVar1 = func_0x0c3fe65c(0x15), -1 < iVar1)) &&
     (iVar1 = func_0x0c4c0328(iVar1,0x1a,0x14,auStack_c8,0xb8), iVar1 == 0)) {
    if (param_2 == 0) {
      uVar2 = 60000;
    }
    else {
      uVar2 = 3000;
    }
    func_0x0c223b84(0x20114210,&UNK_0c581311,uVar2,0,uVar2,0);
    return;
  }
  std_parse_gsv(0x20114210);
  return;
}


