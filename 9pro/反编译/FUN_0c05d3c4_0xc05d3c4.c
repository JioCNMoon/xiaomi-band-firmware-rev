//  @ 0xc05d3c4  (thumb)

undefined4 FUN_0c05d3c4(uint param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  char cVar5;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_30 = 0;
  uStack_2c = 0;
  if (pbRam200b6750[1] != 0) {
    func_0x0c06b0e8(3,0x2c5e0075,0x2c5e2de3,pbRam200b6750[1]);
    return 0xffffffff;
  }
  *pbRam200b6750 = *pbRam200b6750 & 0xfb;
  *pbRam200b6750 = *pbRam200b6750 & 0xcf | (byte)((param_1 & 3) << 4);
  (**(code **)(pbRam200b6750 + 0xa8))(0xff);
  if (param_1 == 2) {
    uVar4 = 0x2c5e00bf;
    uStack_2c = CONCAT22(uStack_2c._2_2_,0x7d1);
  }
  else if (param_1 == 3) {
    uVar4 = 0x2c5e00d9;
    uStack_2c = CONCAT22(uStack_2c._2_2_,0x4d1);
  }
  else {
    if (param_1 != 1) {
      func_0x0c06b0e8(7,0x2c5e00f6,0x2c5e2de3);
      goto LAB_0c05d490;
    }
    uVar4 = 0x2c5e00a5;
    uStack_2c = CONCAT22(uStack_2c._2_2_,0x5d1);
  }
  func_0x0c06b0e8(7,uVar4,0x2c5e2de3);
  cVar5 = '\x04';
  do {
    iVar3 = (**(code **)(pbRam200b6750 + 0x68))(0x5a,&uStack_2c,2);
    if (iVar3 == 0) {
      uStack_30 = CONCAT22(uStack_30._2_2_,0x200);
      sVar1 = (**(code **)(pbRam200b6750 + 0x68))(0x5a,&uStack_30,2);
      sVar2 = (**(code **)(pbRam200b6750 + 0x6c))(0x5a,&uStack_30,2);
      uVar4 = 0x2c5e013f;
      if (sVar2 == 0 && sVar1 == 0) {
        if (uStack_30._1_1_ == uStack_2c._1_1_) {
          func_0x0c06b0e8(3,0x2c5e0191,0x2c5e2de3);
          break;
        }
        uVar4 = 0x2c5e0166;
      }
    }
    else {
      uVar4 = 0x2c5e0114;
    }
    func_0x0c06b0e8(3,uVar4,0x2c5e2de3);
    cVar5 = cVar5 + -1;
    func_0x0c049d4c(1000);
  } while (cVar5 != '\0');
  if (param_1 == 1) {
    return 0;
  }
LAB_0c05d490:
  *pbRam200b6750 = *pbRam200b6750 | 4;
  return 0;
}


