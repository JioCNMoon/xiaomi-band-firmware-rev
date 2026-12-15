// FUN_0c490f0c @ 0xc490f0c  (thumb)

undefined4 FUN_0c490f0c(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uStack_38;
  uint uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar2 = iRam20103d24;
  uVar1 = uRam20103d20;
  if ((int)(uRam20103d1c << 0x1f) < 0) {
    if (uRam20103d20 < 0xb) {
      uStack_38 = CONCAT31(uStack_38._1_3_,(char)(uRam20103d20 << 1));
      iVar4 = (int)&uStack_38 + 1;
    }
    else {
      if (0xffffffef < uRam20103d20) {
        FUN_0ca47fd4();
        FUN_0c9c21e8(0x20103d1c,0x2ccc2bdc,4);
        return 0;
      }
      uVar5 = uRam20103d20 + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c9c1e5c(uVar5);
      uStack_38 = uVar5 | 1;
      uStack_34 = uVar1;
      iStack_30 = iVar4;
    }
    func_0x0c595c58(iVar4,iVar2,uVar1 + 1);
  }
  else {
    uStack_38 = uRam20103d1c;
    uStack_34 = uRam20103d20;
    iStack_30 = iRam20103d24;
  }
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0x3f800000;
  uVar3 = FUN_0c439b3c();
  uVar3 = FUN_0c490698(&uStack_38,&uStack_2c,uVar3);
  if (-1 < (int)(uStack_38 << 0x1f)) {
    return uVar3;
  }
  uVar3 = FUN_0c9c1e9c(iStack_30,uStack_38 & 0xfffffffe);
  return uVar3;
}


