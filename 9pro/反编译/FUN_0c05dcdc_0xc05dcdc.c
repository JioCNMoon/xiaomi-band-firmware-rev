//  @ 0xc05dcdc  (thumb)

undefined4 FUN_0c05dcdc(void)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  short *psVar6;
  short *psVar7;
  undefined2 uStack_a0;
  undefined1 uStack_9e;
  short asStack_9c [7];
  short sStack_8e;
  short sStack_8c;
  short sStack_8a;
  short sStack_88;
  short sStack_86;
  short sStack_84;
  short sStack_82;
  short asStack_80 [50];
  
  func_0x0c4349c0(asStack_80,0,0x60);
  asStack_9c[0] = 0;
  asStack_9c[1] = 0;
  asStack_9c[2] = 0;
  asStack_9c[3] = 0;
  asStack_9c[4] = 0;
  asStack_9c[5] = 0;
  func_0x0c4349c0(asStack_9c + 6,0,0x10);
  uStack_a0 = 0x10;
  sVar1 = (**(code **)(iRam200b6750 + 0x68))(0x5a,&uStack_a0,2);
  sVar2 = (**(code **)(iRam200b6750 + 0x6c))(0x5a,asStack_80,0x60);
  if (sVar2 == 0 && sVar1 == 0) {
    uStack_a0 = 0x70;
    sVar1 = (**(code **)(iRam200b6750 + 0x68))(0x5a,&uStack_a0,2);
    sVar2 = (**(code **)(iRam200b6750 + 0x6c))
                      (0x5a,asStack_9c + 6,(uint)*(byte *)(iRam200b6750 + 0x35) << 1);
    if (sVar2 == 0 && sVar1 == 0) {
      uStack_a0 = 0x72;
      sVar1 = (**(code **)(iRam200b6750 + 0x68))(0x5a,&uStack_a0,2);
      sVar2 = (**(code **)(iRam200b6750 + 0x6c))
                        (0x5a,asStack_9c,(uint)*(byte *)(iRam200b6750 + 0x34) << 1);
      if (sVar2 == 0 && sVar1 == 0) {
        uStack_a0 = 0x500;
        uStack_9e = 0;
        iVar3 = (**(code **)(iRam200b6750 + 0x68))(0x5a,&uStack_a0,3);
        if (iVar3 == 0) {
          func_0x0c06b0e8(7,0x2c5e0751,0x2c5e2f03);
          iVar3 = 0;
          psVar6 = asStack_80;
          psVar7 = asStack_9c;
          do {
            iVar5 = (int)*psVar7;
            iVar3 = iVar3 + 8;
            func_0x0c06b0e8(7,0x2c5e0765,0x2c5e2f03,(int)*psVar6,(int)psVar6[1],(int)psVar6[2],
                            (int)psVar6[3],(int)psVar6[4],(int)psVar6[5],(int)psVar6[6],
                            (int)psVar6[7],iVar5);
            psVar6 = psVar6 + 8;
            psVar7 = psVar7 + 1;
          } while (iVar3 != 0x30);
          func_0x0c06b0e8(7,0x2c5e0789,0x2c5e2f03,(int)asStack_9c[6],(int)sStack_8e,(int)sStack_8c,
                          (int)sStack_8a,(int)sStack_88,(int)sStack_86,(int)sStack_84,(int)sStack_82
                          ,iVar5);
          return 0;
        }
        uVar4 = 0x2c5e0733;
      }
      else {
        uVar4 = 0x2c5e0718;
      }
    }
    else {
      uVar4 = 0x2c5e06fd;
    }
  }
  else {
    uVar4 = 0x2c5e06e2;
  }
  func_0x0c06b0e8(3,uVar4,0x2c5e2f03);
  return 0xffffffff;
}


