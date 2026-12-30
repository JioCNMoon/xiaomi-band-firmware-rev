// FUN_0c79cdc0 @ 0xc79cdc0  (thumb)

float FUN_0c79cdc0(float param_1,int param_2)

{
  short sVar1;
  int iVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  sVar1 = *(short *)(param_2 + 0x10);
  if (sVar1 == 5) {
    uVar6 = FUN_0c67ddfc(param_1);
    uVar5 = (undefined4)((ulonglong)uVar6 >> 0x20);
    uVar4 = (undefined4)uVar6;
    iVar2 = FUN_0c67e390(uVar4,uVar5,0x745d1746,0x3fd745d1);
    if (iVar2 == 0) {
      iVar2 = FUN_0c67e390(uVar4,uVar5,0x745d1746,0x3fe745d1);
      if (iVar2 == 0) {
        iVar2 = FUN_0c67e390(uVar4,uVar5,0xd1745d17,0x3fed1745);
        if (iVar2 == 0) {
          FUN_0c67db3c(uVar4,uVar5,0xe8ba2e8c,0x3fee8ba2);
          fVar3 = (float)FUN_0c67e49c();
          param_1 = fVar3 * 7.5625 * fVar3 + 0.984375;
        }
        else {
          FUN_0c67db3c(uVar4,uVar5,0xa2e8ba2f,0x3fea2e8b);
          fVar3 = (float)FUN_0c67e49c();
          param_1 = fVar3 * 7.5625 * fVar3 + 0.9375;
        }
      }
      else {
        FUN_0c67db3c(uVar4,uVar5,0x1745d174,0x3fe1745d);
        fVar3 = (float)FUN_0c67e49c();
        param_1 = fVar3 * 7.5625 * fVar3 + 0.75;
      }
    }
    else {
      param_1 = param_1 * 7.5625 * param_1;
    }
  }
  else {
    if (sVar1 == 6) {
      if ((int)((uint)(param_1 < 0.5) << 0x1f) < 0) {
        fVar3 = -param_1 * 2.0 + 1.0;
        uVar6 = FUN_0c67ddfc(fVar3);
        uVar5 = (undefined4)((ulonglong)uVar6 >> 0x20);
        uVar4 = (undefined4)uVar6;
        iVar2 = FUN_0c67e390(uVar4,uVar5,0x745d1746,0x3fd745d1);
        if (iVar2 == 0) {
          iVar2 = FUN_0c67e390(uVar4,uVar5,0x745d1746,0x3fe745d1);
          if (iVar2 == 0) {
            iVar2 = FUN_0c67e390(uVar4,uVar5,0xd1745d17,0x3fed1745);
            if (iVar2 == 0) {
              FUN_0c67db3c(uVar4,uVar5,0xe8ba2e8c,0x3fee8ba2);
              fVar3 = (float)FUN_0c67e49c();
              fVar3 = fVar3 * 7.5625 * fVar3 + 0.984375;
            }
            else {
              FUN_0c67db3c(uVar4,uVar5,0xa2e8ba2f,0x3fea2e8b);
              fVar3 = (float)FUN_0c67e49c();
              fVar3 = fVar3 * 7.5625 * fVar3 + 0.9375;
            }
          }
          else {
            FUN_0c67db3c(uVar4,uVar5,0x1745d174,0x3fe1745d);
            fVar3 = (float)FUN_0c67e49c();
            fVar3 = fVar3 * 7.5625 * fVar3 + 0.75;
          }
        }
        else {
          fVar3 = fVar3 * 7.5625 * fVar3;
        }
        return (1.0 - fVar3) * 0.5;
      }
      uVar6 = FUN_0c67ddfc(param_1);
      uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
      uVar6 = fusion_center_subscribe_all((int)uVar6,uVar4,(int)uVar6,uVar4);
      FUN_0c67db3c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x3ff00000);
      fVar3 = (float)FUN_0c67e49c();
      uVar6 = FUN_0c67ddfc();
      uVar5 = (undefined4)((ulonglong)uVar6 >> 0x20);
      uVar4 = (undefined4)uVar6;
      iVar2 = FUN_0c67e390(uVar4,uVar5,0x745d1746,0x3fd745d1);
      if (iVar2 == 0) {
        iVar2 = FUN_0c67e390(uVar4,uVar5,0x745d1746,0x3fe745d1);
        if (iVar2 == 0) {
          iVar2 = FUN_0c67e390(uVar4,uVar5,0xd1745d17,0x3fed1745);
          if (iVar2 == 0) {
            FUN_0c67db3c(uVar4,uVar5,0xe8ba2e8c,0x3fee8ba2);
            fVar3 = (float)FUN_0c67e49c();
            fVar3 = fVar3 * 7.5625 * fVar3 + 0.984375;
          }
          else {
            FUN_0c67db3c(uVar4,uVar5,0xa2e8ba2f,0x3fea2e8b);
            fVar3 = (float)FUN_0c67e49c();
            fVar3 = fVar3 * 7.5625 * fVar3 + 0.9375;
          }
        }
        else {
          FUN_0c67db3c(uVar4,uVar5,0x1745d174,0x3fe1745d);
          fVar3 = (float)FUN_0c67e49c();
          fVar3 = fVar3 * 7.5625 * fVar3 + 0.75;
        }
      }
      else {
        fVar3 = fVar3 * 7.5625 * fVar3;
      }
      uVar6 = FUN_0c67ddfc(fVar3);
      uVar6 = _fusion_async_cb((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x3fe00000);
      fusion_center_subscribe_all((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x3fe00000);
      fVar3 = (float)FUN_0c67e49c();
      return fVar3;
    }
    if (sVar1 == 4) {
      param_1 = 1.0 - param_1;
      uVar6 = FUN_0c67ddfc(param_1);
      uVar5 = (undefined4)((ulonglong)uVar6 >> 0x20);
      uVar4 = (undefined4)uVar6;
      iVar2 = FUN_0c67e390(uVar4,uVar5,0x745d1746,0x3fd745d1);
      if (iVar2 == 0) {
        iVar2 = FUN_0c67e390(uVar4,uVar5,0x745d1746,0x3fe745d1);
        if (iVar2 == 0) {
          iVar2 = FUN_0c67e390(uVar4,uVar5,0xd1745d17,0x3fed1745);
          if (iVar2 == 0) {
            FUN_0c67db3c(uVar4,uVar5,0xe8ba2e8c,0x3fee8ba2);
            fVar3 = (float)FUN_0c67e49c();
            param_1 = fVar3 * 7.5625 * fVar3 + 0.984375;
          }
          else {
            FUN_0c67db3c(uVar4,uVar5,0xa2e8ba2f,0x3fea2e8b);
            fVar3 = (float)FUN_0c67e49c();
            param_1 = fVar3 * 7.5625 * fVar3 + 0.9375;
          }
        }
        else {
          FUN_0c67db3c(uVar4,uVar5,0x1745d174,0x3fe1745d);
          fVar3 = (float)FUN_0c67e49c();
          param_1 = fVar3 * 7.5625 * fVar3 + 0.75;
        }
      }
      else {
        param_1 = param_1 * 7.5625 * param_1;
      }
      return 1.0 - param_1;
    }
    param_1 = 1.0;
  }
  return param_1;
}


