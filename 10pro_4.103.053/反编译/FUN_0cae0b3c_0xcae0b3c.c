// FUN_0cae0b3c @ 0xcae0b3c  (thumb)

undefined4
FUN_0cae0b3c(float param_1,int param_2,undefined4 *param_3,undefined4 param_4,undefined2 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  
  if (param_2 == 0) {
    FUN_0caed17c(3,0xffffffff,0x2f1);
    uVar3 = 0xffffffff;
  }
  else {
    iRam2013e940 = param_2;
    FUN_0c561498(param_2,0,2000);
    FUN_0c561498(0x2013e944,0,0x44);
    iVar1 = iRam2013e940;
    *(undefined4 *)(iRam2013e940 + 0x28) = 0xc61c4400;
    *(undefined4 *)(iVar1 + 0x68) = 0x3dcccccd;
    *(undefined4 *)(iVar1 + 0x6c) = 0x3a83126f;
    *(undefined4 *)(iVar1 + 0x58) = 0x3c23d70a;
    *(undefined4 *)(iVar1 + 100) = 0x3c23d70a;
    *(undefined4 *)(iVar1 + 0x70) = 0x40b1999a;
    fVar4 = (float)FUN_0c56156c(param_1 - 1013.25);
    iVar2 = iRam2013e940;
    iVar1 = (uint)(fVar4 < 100.0) << 0x1f;
    if (iVar1 < 0) {
      *(float *)(iRam2013e940 + 0xb0) = param_1;
    }
    if (-1 < iVar1) {
      *(undefined4 *)(iVar2 + 0xb0) = 0x447d5000;
    }
    *(undefined4 *)(iVar2 + 0xac) = *(undefined4 *)(iVar2 + 0xb0);
    *(undefined4 *)(iVar2 + 0x1fc) = *(undefined4 *)(iVar2 + 0xb0);
    *(undefined4 *)(iVar2 + 0x180) = 0x40400000;
    *(undefined4 *)(iVar2 + 0x204) = param_4;
    *(undefined2 *)(iVar2 + 0x208) = param_5;
    uVar3 = 0;
    *param_3 = 2000;
  }
  return uVar3;
}


