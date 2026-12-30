// FUN_0c410ba0 @ 0xc410ba0  (thumb)

void FUN_0c410ba0(float param_1,float param_2,int param_3,int param_4)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if ((int)((uint)(param_1 < 0.2) << 0x1f) < 0) {
    city_list_create(2,0x2c75e665,0x2c7649e1,0x49,0x2c75e665,
                     (uint)(0.0 < param_2 * 100.0) * (int)(param_2 * 100.0) & 0xff,
                     (uint)(0.0 < param_1 * 100.0) * (int)(param_1 * 100.0) & 0xff);
    iVar2 = FUN_0c0653c0();
    sVar1 = (short)(int)((((float)(longlong)(iVar2 % 5) + 0.5) / 50.0 + (0.25 - param_1)) *
                        (float)(longlong)param_4);
    uVar5 = 0;
    uVar3 = 1;
    uVar4 = 2;
  }
  else {
    if (param_1 == 0.4 || param_1 < 0.4 != NAN(param_1)) {
      return;
    }
    city_list_create(2,0x2c75e665,0x2c7649f5,0x49,0x2c75e665,
                     (uint)(0.0 < param_2 * 100.0) * (int)(param_2 * 100.0) & 0xff,
                     (uint)(0.0 < param_1 * 100.0) * (int)(param_1 * 100.0) & 0xff);
    iVar2 = FUN_0c0653c0();
    sVar1 = (short)(int)((((float)(longlong)(iVar2 % 5) + 0.5) / 50.0 + (param_1 - 0.4)) *
                        (float)(longlong)param_4);
    uVar4 = 1;
    uVar3 = 2;
    uVar5 = 1;
  }
  FUN_0c4109b0(param_3 + 0x748,uVar3,3,uVar4,uVar5,sVar1 * 0x3c);
  return;
}


