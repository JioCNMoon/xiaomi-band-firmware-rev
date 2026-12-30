// FUN_0c37c4d0 @ 0xc37c4d0  (thumb)

void FUN_0c37c4d0(int *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined8 uVar2;
  
  if (param_2 == 0x2cd464bc) {
    if ((*(char *)(param_4 + 2) == '\x02') &&
       (((uint)*(ushort *)((int)param_4 + 10) * -0x11110000 >> 0x11 |
        (uint)*(ushort *)((int)param_4 + 10) * -0x8888000 & 0xffff) < 0x889)) {
      store_demo(param_1,0x2ccf2e3c,1,0,0);
      FUN_0c130d20(6,0x2cb73c3c,0x2cb73ba8);
      iRam2010abc4 = 1;
    }
  }
  else if (param_2 == 0x2ccf2e3c) {
    if (*(code **)(*param_1 + 0x60) == (code *)&UNK_0c43bf91) {
      if ((float)param_4[2] != 0.0) {
        piRam2010abc0 = param_1 + 5;
        iVar1 = FUN_0c67e7f8(*param_4,param_4[1],1000000,0);
        param_1[7] = iVar1;
        if (iRam2010abc4 == 1) {
          FUN_0c37bef4(param_1,param_4);
        }
      }
    }
    else {
      (**(code **)(*param_1 + 0x60))(param_1,param_4);
    }
  }
  else if (param_2 == 0x2cd4645c) {
    *(ushort *)((int)piRam2010abc0 + 0x12) =
         (ushort)(((uint)*(ushort *)((int)param_4 + 0xe) << 0x11) >> 0x11);
    FUN_0c37c36c(param_1,0x3e);
    iRam2010abc4 = 0;
    iVar1 = (int)*(short *)((int)piRam2010abc0 + 0x12);
    uVar2 = FUN_0c67ddfc(*(undefined4 *)((int)piRam2010abc0 + 0xe));
    FUN_0c130d20(4,0x2cb73c4c,0x2cb73ba8);
    demostrate(param_1,0x2cd4645c,0,1,uVar2,iVar1);
    demostrate(param_1,0x2ccf2e3c,1,0);
  }
  return;
}


