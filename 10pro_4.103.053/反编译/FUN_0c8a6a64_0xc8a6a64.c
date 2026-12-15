// FUN_0c8a6a64 @ 0xc8a6a64  (thumb)

void FUN_0c8a6a64(uint *param_1)

{
  int iVar1;
  code *pcVar2;
  
  FUN_0c8f0d54(10,(*param_1 << 8) >> 0x18,*param_1 & 0xffff);
  pcVar2 = (code *)param_1[0x10];
  if (pcVar2 == (code *)0x0) {
    FUN_0ca4ef40(6,0,0x2ccc4180,0x2cc8ce00,0x2cdfb9c0);
    return;
  }
  if ((short)param_1[0x68] == 4) {
    FUN_0ca4ef40(4,0,0x2ccc419c,0x2cc8ce00,0x2cdfb9c0,*param_1);
    pcVar2 = (code *)param_1[0x10];
  }
  (*pcVar2)(param_1,param_1[1],param_1[2]);
  FUN_0ca4ef40(6,0,0x2ccc4214,0x2cc8ce00,0x2cdfb9c0,*param_1,(short)param_1[0x68]);
  iVar1 = func_0x0c596da0();
  if (iVar1 == 0) {
    return;
  }
  (*(code *)0x1c053449)(0,iVar1);
  return;
}


