// FUN_0c9165c4 @ 0xc9165c4  (thumb)

int FUN_0c9165c4(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  int iStack_24;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_0ca4ef40(4,0,0x2ccdac6c,0x2ccdad88,0x2ce07e34);
    iVar2 = -1;
  }
  else {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    iStack_28 = FUN_0c915af4(&uStack_34,&uStack_30);
    uVar1 = uStack_34;
    if (iStack_28 != 0) {
      FUN_0ca4ef40(3,0,0x2ccdb094,0x2ccdad88,0x2ce07e34);
      return iStack_28;
    }
    iStack_24 = iStack_28;
    FUN_0c915cb4(uStack_34,uStack_30,&iStack_28);
    iVar2 = iStack_24;
    *param_1 = param_2;
    param_1[3] = uVar1;
    uStack_2c = param_2;
    FUN_0c916300(iStack_24,iStack_28,&uStack_2c,&uStack_2c,param_1);
    if (param_3 != 0) {
      func_0x0c596c98(param_1[2],param_1[1],4,param_3);
    }
    if (iVar2 != 0) {
      FUN_0ca57f88(iVar2);
    }
    FUN_0ca4ef40(6,0,0x2ccdb0ac,0x2ccdad88,0x2ce07e34);
    iVar2 = 0;
  }
  return iVar2;
}


