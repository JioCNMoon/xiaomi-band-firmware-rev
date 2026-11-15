//  @ 0xc08d864  (thumb)

int FUN_0c08d864(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *extraout_r1;
  uint *extraout_r1_00;
  uint uVar6;
  code *pcVar7;
  ulonglong uVar8;
  ushort uStack_232;
  undefined1 auStack_230 [4];
  undefined1 auStack_22c [4];
  uint uStack_228;
  int iStack_224;
  undefined1 auStack_220 [7];
  undefined1 auStack_219 [4];
  undefined1 auStack_215 [4];
  undefined1 auStack_211 [4];
  undefined1 auStack_20d [4];
  undefined1 auStack_209 [2];
  undefined1 auStack_207 [487];
  
  uStack_228 = 0;
  iStack_224 = 0;
  iVar3 = func_0x0c089998(param_1[6],&uStack_228);
  if (iVar3 != 0) {
    return iVar3;
  }
  param_1[0xc] = uStack_228;
  param_1[0xd] = iStack_224;
  if ((int)(uint)(uStack_228 == 0) <= iStack_224) {
    if (iStack_224 < (int)(uint)(uStack_228 < 0x200)) {
      func_0x0c477534(param_1[1],0x2c623605);
      return -0x18;
    }
    iVar3 = FUN_0c08cf32(param_1[6],auStack_220,0x200,0,0,0);
    if (iVar3 != 0) {
      func_0x0c477534(param_1[1],0x2c62361e);
      return iVar3;
    }
    iVar3 = func_0x0c089b3c(0x2c623645,auStack_220,7);
    if ((iVar3 == 0) && (func_0x0c08b364(auStack_219,auStack_22c), *extraout_r1 == -0x2483d8ee)) {
      func_0x0c08b364(auStack_215,auStack_230);
      uVar6 = *extraout_r1_00;
      param_1[0x61] = (uVar6 >> 0x19) + 0x7bc;
      param_1[0x60] = (uVar6 << 7) >> 0x1c;
      param_1[0x5f] = (uVar6 << 0xb) >> 0x1b;
      param_1[0x5e] = (uVar6 << 0x10) >> 0x1b;
      param_1[0x5d] = (uVar6 << 0x15) >> 0x1a;
      param_1[0x5c] = (uVar6 & 0x1f) << 1;
      param_1[100] = 0;
      func_0x0c08b364(auStack_211,param_1 + 0x70);
      func_0x0c08b364(auStack_20d,param_1 + 0x6f);
      if ((0x1ff < (int)param_1[0x6f]) &&
         (((uVar6 = param_1[0x70], uVar6 - 0x20 < 0xffe1 && ((int)param_1[0x6f] < 0x10001)) &&
          ((uVar6 - 1 & uVar6) == 0)))) {
        func_0x0c08b380(auStack_209,&uStack_232);
        if (0x1e7 < uStack_232) {
          uStack_232 = 0x1e7;
        }
        uVar6 = (uint)uStack_232;
        iVar3 = func_0x0c08a9b8(*param_1,uVar6);
        if (iVar3 != 0) {
          func_0x0c08a8f8(auStack_207,iVar3,uVar6);
          iVar2 = iStack_224;
          uVar1 = uStack_228;
          param_1[0x67] = iVar3;
          param_1[0x68] = uVar6;
          uVar8 = func_0x0c486984(uStack_228,iStack_224,param_1[0x6f],(int)param_1[0x6f] >> 0x1f);
          if (uVar8 == 0) {
            uVar8 = (ulonglong)((int)(uint)(uVar1 == 0) <= iVar2);
          }
          *(ulonglong *)(param_1 + 8) = uVar8;
          iVar3 = func_0x0c083a80(iVar3,uVar6);
          if (iVar3 == 0) {
            func_0x0c083ac8(param_1[1],0x2c62364d,param_1 + 0x67);
            return -0x11;
          }
          iVar3 = FUN_0c08d720(param_1,iVar3);
          if (iVar3 != 0) {
            return iVar3;
          }
          goto LAB_0c08da6e;
        }
        iVar3 = -1;
        uVar4 = param_1[1];
        uVar5 = 0x2c6235e4;
        goto LAB_0c08d8f8;
      }
    }
    iVar3 = -0x18;
    uVar4 = param_1[1];
    uVar5 = 0x2c623605;
LAB_0c08d8f8:
    func_0x0c477534(uVar4,uVar5);
    return iVar3;
  }
  if ((int *)param_1[6] == (int *)0x0) {
LAB_0c08da2e:
    iVar3 = 0x200;
  }
  else {
    pcVar7 = *(code **)(*(int *)param_1[6] + 0x28);
    if (pcVar7 == (code *)0x0) {
      iVar3 = 0x200;
    }
    else {
      iVar3 = (*pcVar7)();
      if (iVar3 < 0x20) goto LAB_0c08da2e;
    }
    if (0xffff < iVar3) {
      iVar3 = 0x10000;
    }
  }
  param_1[0x70] = iVar3;
  iVar3 = iRam20098158;
  if (0xfe00 < iRam20098158 - 0x200U) {
    iVar3 = 0x1000;
  }
  param_1[0x6f] = iVar3;
  param_1[0x67] = **(undefined4 **)(*(int *)param_1[2] + 4);
  uVar4 = func_0x0c08a4d0(**(undefined4 **)(*(int *)param_1[2] + 4));
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0x68] = uVar4;
LAB_0c08da6e:
  iVar3 = func_0x0c08a9b8(*param_1,param_1[0x6f]);
  param_1[0x71] = iVar3;
  if (iVar3 == 0) {
    func_0x0c477564(param_1[1]);
    return -1;
  }
  func_0x0c08a8ca(iVar3,param_1[0x6f]);
  return 0;
}


