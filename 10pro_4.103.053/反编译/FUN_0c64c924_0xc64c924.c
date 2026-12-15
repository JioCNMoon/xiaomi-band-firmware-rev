// FUN_0c64c924 @ 0xc64c924  (thumb)

undefined4 FUN_0c64c924(int param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined4 auStack_178 [2];
  undefined2 uStack_170;
  undefined1 uStack_168;
  undefined4 uStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined1 uStack_b0;
  
  iVar5 = param_2;
  FUN_0ca4ef40(6,0,0x2cc54030,0x2cc542e4,0x2cdca104,param_2);
  if (param_2 == 1) {
    *(undefined1 *)(param_1 + 0x5c) = 3;
    if ((*(int *)(param_1 + 4) != 0) && (*(char *)(param_1 + 0x70) != '\0')) {
      FUN_0c8a64dc();
      *(undefined1 *)(param_1 + 0x70) = 0;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x5c) = 1;
    uVar8 = FUN_0ca4fa14(0);
    *(undefined8 *)(param_1 + 0x60) = uVar8;
    uVar8 = FUN_0c8fadf4();
    *(undefined8 *)(param_1 + 0x68) = uVar8;
    if ((*(int *)(param_1 + 4) != 0) && (*(char *)(param_1 + 0x70) == '\0')) {
      FUN_0c8a641c();
      *(undefined1 *)(param_1 + 0x70) = 1;
    }
  }
  if ((*(char *)(param_1 + 0x71) == '\0') || (*(short *)(param_1 + 0x72) == 0)) {
    uVar6 = FUN_0ca4ef40(3,0,0x2cc5404c,0x2cc542e4,0x2cdca104,iVar5);
    return uVar6;
  }
  iVar5 = FUN_0c861974();
  if (iVar5 == 0) {
    func_0x0c596e18(auStack_178,0,0x160);
    auStack_178[0] = 0x41102;
    uStack_168 = (undefined1)param_2;
    uStack_170 = 5;
    uVar6 = FUN_0c8ee6ac(auStack_178,0,0);
    return uVar6;
  }
  param_1 = param_1 + 0xb4;
  iStack_c4 = param_1;
  if (param_2 == 0) {
    iVar5 = func_0x0c597140(param_1,0x2cc527fc);
    if (iVar5 != 0) {
      iVar5 = FUN_0c85fd14(0x200eadc0,param_1);
      if (iVar5 == 0) {
        FUN_0ca4ef40(3,0,0x2ccbfb50,0x2cc56d34);
      }
      else {
        cVar1 = *(char *)(iVar5 + 0x10a);
        if (cVar1 == '\x02') {
          uVar6 = 0;
          goto FUN_0c85f9e0;
        }
        if (cVar1 == '\x04') {
          uVar6 = 0;
          goto FUN_0c85fa70;
        }
        if (cVar1 == '\x01') {
          uVar6 = 0;
          goto FUN_0c85f958;
        }
        FUN_0ca4ef40(3,0,0x2ccbfb6c,0x2cc56d34);
      }
      return 0;
    }
    uVar6 = 7;
  }
  else {
    iVar5 = func_0x0c597140(param_1,0x2cc527fc);
    if (iVar5 != 0) {
      iVar5 = FUN_0c85fd14(0x200eadc0,param_1);
      if (iVar5 == 0) {
        FUN_0ca4ef40(3,0,0x2ccbfb50,0x2cc56d34);
      }
      else {
        cVar1 = *(char *)(iVar5 + 0x10a);
        if (cVar1 == '\x02') {
          uVar6 = 1;
FUN_0c85f9e0:
          func_0x0c596e18(&uStack_c0,0,0xa8);
          uStack_d0 = 0x2cdf8944;
          iStack_cc = 5;
          uStack_c0 = 0x50005;
          uStack_c8 = uVar6;
          FUN_0ca4ef40(6,0,0x2ccbf4bc,0x2cc56d34);
          uStack_b0 = (undefined1)uVar6;
          uStack_b4 = CONCAT31(uStack_b4._1_3_,5);
          uStack_bc = iRam201166a4;
          uStack_b4 = CONCAT22(9,(undefined2)uStack_b4);
          iRam201166a4 = iRam201166a4 + 1;
          uStack_b8 = param_1;
          iStack_cc = FUN_0c862528(&uStack_c0);
          if (-1 < iStack_cc) {
            return 1;
          }
          uStack_d0 = 0x2cdf8944;
          FUN_0ca4ef40(3,0,0x2ccbf4e0,0x2cc56d34);
          return 0;
        }
        if (cVar1 == '\x04') {
          uVar6 = 1;
FUN_0c85fa70:
          func_0x0c596e18(&uStack_c0,0,0xa8);
          uStack_d0 = 0x2cdf8928;
          iStack_cc = 5;
          uStack_c0 = 0x50005;
          uStack_c8 = uVar6;
          FUN_0ca4ef40(6,0,0x2ccbf4bc,0x2cc56d34);
          uStack_bc = iRam201166a4;
          iRam201166a4 = iRam201166a4 + 1;
          uStack_b0 = (undefined1)uVar6;
          uStack_b4 = CONCAT31(uStack_b4._1_3_,4);
          uStack_b4 = CONCAT22(8,(undefined2)uStack_b4);
          uStack_b8 = param_1;
          iStack_cc = FUN_0c862528(&uStack_c0);
          if (-1 < iStack_cc) {
            return 1;
          }
          uStack_d0 = 0x2cdf8928;
          FUN_0ca4ef40(3,0,0x2ccbf4e0,0x2cc56d34);
          return 0;
        }
        if (cVar1 == '\x01') {
          uVar6 = 1;
FUN_0c85f958:
          func_0x0c596e18(&uStack_c0,0,0xa8);
          uStack_d0 = 0x2cdf8960;
          iStack_cc = 5;
          uStack_c0 = 0x50005;
          uStack_c8 = uVar6;
          FUN_0ca4ef40(6,0,0x2ccbf4bc,0x2cc56d34);
          uStack_bc = iRam201166a4;
          iRam201166a4 = iRam201166a4 + 1;
          uStack_b0 = (undefined1)uVar6;
          uStack_b4 = CONCAT31(uStack_b4._1_3_,6);
          uStack_b4 = CONCAT22(7,(undefined2)uStack_b4);
          uStack_b8 = param_1;
          iStack_cc = FUN_0c862528(&uStack_c0);
          if (-1 < iStack_cc) {
            return 1;
          }
          uStack_d0 = 0x2cdf8960;
          FUN_0ca4ef40(3,0,0x2ccbf4e0,0x2cc56d34);
          return 0;
        }
        FUN_0ca4ef40(3,0,0x2ccbfb6c,0x2cc56d34);
      }
      return 0;
    }
    uVar6 = 8;
  }
  uVar7 = 0;
  func_0x0c596e18(&uStack_c8,0,0xa8);
  iStack_dc = 5;
  uStack_d4 = 0x2cc527fc;
  uStack_c8 = 0x50005;
  uStack_e0 = 0x2cdf88f0;
  uStack_d8 = uVar6;
  uStack_d0 = uVar7;
  iStack_cc = uVar7;
  FUN_0ca4ef40(6,0,0x2ccbf53c,0x2cc56d34);
  uVar3 = uStack_b8;
  uStack_bc = CONCAT22(10,(undefined2)uStack_bc);
  uStack_bc = CONCAT31(uStack_bc._1_3_,7);
  uStack_c0 = 0x2cc527fc;
  iStack_c4 = iRam201166a4;
  iRam201166a4 = iRam201166a4 + 1;
  bVar2 = (byte)uVar6;
  uStack_b8 = CONCAT31(uStack_b8._1_3_,bVar2);
  uVar4 = uStack_b8;
  uStack_b8._2_2_ = SUB42(uVar3,2);
  switch(uVar6) {
  case 0:
  case 1:
  case 4:
  case 5:
  case 7:
  case 8:
    uStack_b8._0_2_ = (ushort)bVar2;
    uStack_b4 = 0;
    uVar4 = uStack_b8;
    break;
  case 2:
  case 3:
    uStack_b8._0_2_ = CONCAT11(1,bVar2);
    uStack_b8 = (uint)(ushort)uStack_b8;
    uStack_b4 = 0;
    iStack_dc = FUN_0c862528(&uStack_c8);
    goto joined_r0x0c85fc2c;
  case 6:
    uStack_b8._0_2_ = (ushort)bVar2;
    uVar4 = uStack_b8;
    uStack_b4 = uVar7;
  }
  uStack_b8 = uVar4;
  iStack_dc = FUN_0c862528(&uStack_c8);
joined_r0x0c85fc2c:
  if (iStack_dc < 0) {
    uStack_e0 = 0x2cdf88f0;
    FUN_0ca4ef40(3,0,0x2ccbf4e0,0x2cc56d34);
    return 0;
  }
  return 1;
}


