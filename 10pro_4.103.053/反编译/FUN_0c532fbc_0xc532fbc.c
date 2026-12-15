// FUN_0c532fbc @ 0xc532fbc  (thumb)

uint FUN_0c532fbc(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  
  if (param_1 == 0) {
    return 0;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x54) << 0x1f) < 0) {
    uVar2 = *(uint *)(param_1 + 0x58);
    uVar4 = *(undefined4 *)(param_1 + 0x5c);
    if (uVar2 < 0xb) {
      uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar2 << 1));
      iVar1 = (int)&uStack_2c + 1;
    }
    else {
      if (0xffffffef < uVar2) {
        iVar1 = FUN_0ca47fd4();
        if (iVar1 == 0) {
          return 0;
        }
        uVar2 = *(uint *)(*(int *)(iVar1 + 0x78) + 0x1a0);
        if (uVar2 != 0) {
          return uVar2;
        }
        func_0x0c5974a8();
        uVar2 = (*(code *)0x1c030661)();
        return uVar2;
      }
      uVar3 = uVar2 + 0x10 & 0xfffffff0;
      iVar1 = FUN_0c9c1e5c(uVar3);
      uStack_2c = uVar3 | 1;
      uStack_28 = uVar2;
      iStack_24 = iVar1;
    }
    func_0x0c595c58(iVar1,uVar4,uVar2 + 1);
  }
  else {
    uStack_2c = *(uint *)(param_1 + 0x54);
    uStack_28 = *(uint *)(param_1 + 0x58);
    iStack_24 = *(int *)(param_1 + 0x5c);
  }
  if (param_2 != 0) {
    if ((uStack_2c & 1) == 0) {
      if (param_3 < (byte)uStack_2c >> 1) {
        return uStack_2c & 1;
      }
      iVar1 = (int)&uStack_2c + 1;
      uVar2 = (uint)((byte)uStack_2c >> 1);
    }
    else {
      iVar1 = iStack_24;
      uVar2 = uStack_28;
      if (param_3 < uStack_28) {
        param_2 = 0;
        goto LAB_0c533056;
      }
    }
    FUN_0ca4ee20(param_2,iVar1,uVar2);
    *(undefined1 *)(param_2 + uVar2) = 0;
  }
  if (-1 < (int)(uStack_2c << 0x1f)) {
    return param_2;
  }
LAB_0c533056:
  FUN_0c9c1eac(iStack_24,uStack_2c & 0xfffffffe);
  return param_2;
}


