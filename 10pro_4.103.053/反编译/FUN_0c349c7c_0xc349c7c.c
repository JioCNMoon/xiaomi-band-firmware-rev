// FUN_0c349c7c @ 0xc349c7c  (thumb)

undefined4 FUN_0c349c7c(undefined4 param_1,undefined4 *param_2,uint param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uStack_28;
  undefined2 uStack_24;
  
  if (param_3 < 0xf3) {
    if (param_3 < 0xf1) {
      if (param_3 != 0) {
        return 6;
      }
      uStack_28 = uRam2cda04cc;
      uStack_24 = (undefined2)uRam2cda04d0;
      if (bRam20101f8c < 4) {
        puVar6 = (undefined4 *)0x20101f8e;
        puVar5 = puVar6;
        do {
          iVar2 = FUN_0c347bf4(puVar5,param_2);
          puVar5 = (undefined4 *)((int)puVar5 + 10);
          if (iVar2 == 0) {
            return 1;
          }
        } while (puVar5 != (undefined4 *)0x20101fb6);
        do {
          iVar2 = FUN_0c347bf4(puVar6,&uStack_28);
          if (iVar2 == 0) {
            iVar2 = FUN_0c35e984(0,param_2,0);
            if (iVar2 == 0xffff) {
              return 7;
            }
            bRam20101f8c = bRam20101f8c + 1;
            *puVar6 = *param_2;
            uVar1 = *(undefined2 *)(param_2 + 1);
            *(short *)((int)puVar6 + 6) = (short)iVar2;
            *(undefined2 *)(puVar6 + 1) = uVar1;
            *(undefined2 *)(puVar6 + 2) = 0x640;
            uVar3 = FUN_0c35d27c(puVar6,1);
            return uVar3;
          }
          puVar6 = (undefined4 *)((int)puVar6 + 10);
        } while (puVar6 != (undefined4 *)0x20101fb6);
        iVar2 = FUN_0c367338(3);
        if (iVar2 != 0) {
          FUN_0ca4ef40(3,0,0x2cbfe294);
        }
        return 1;
      }
      return 0x33;
    }
    uVar4 = *(uint *)((param_3 + 0xf & 0xff) * 4 + 0x2cd9fbfc);
    if ((int)uVar4 < 0) {
      return 7;
    }
  }
  else {
    if (param_3 != 0xf5) {
      return 6;
    }
    uVar4 = 2;
  }
  if (param_2 != (undefined4 *)0x0) {
    uVar3 = FUN_0c35b8dc(param_2,&stack0xffffffe4,*(undefined2 *)((uVar4 & 0xff) * 10 + 0x2cd9fc54))
    ;
    return uVar3;
  }
  return 7;
}


