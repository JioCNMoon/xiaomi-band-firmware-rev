// FUN_0c8be394 @ 0xc8be394  (thumb)

void FUN_0c8be394(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int extraout_r1;
  int iVar3;
  uint uVar4;
  int iStack_1c;
  float fStack_18;
  uint3 uStack_14;
  undefined1 uStack_11;
  
  if (param_1 >> 0xc != 4) {
    iVar3 = 0;
    FUN_0ca3dfe4(0x2ccc946c,0x1cf);
    uVar1 = *(uint *)(iVar3 + 0x3c);
    if (extraout_r1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc64204,0x2cc66bd0,0x2cdfcf3c);
      return;
    }
    uVar4 = uVar1 >> 0xc;
    if (uVar4 != 4) {
      FUN_0ca3dfe4(0x2ccc946c,0x20c,0);
      iVar3 = iStack_1c;
LAB_0c8be618:
      if (uVar4 != 0x4130) {
        return;
      }
      iVar2 = FUN_0c86fa5c();
      goto LAB_0c8be57c;
    }
    uVar4 = uVar1 & 0xfff8;
    *(undefined1 *)(extraout_r1 + 8) = 0;
    *(undefined1 *)(extraout_r1 + 10) = 1;
    if ((uVar1 & 0xfffffff8) == 0x4140) {
      iVar3 = norflash_calib_seq_pattern_valid_4();
      if (iVar3 < 3) {
        *(float *)(extraout_r1 + 4) = (float)(longlong)iVar3;
        return;
      }
LAB_0c8be5e2:
      *(undefined1 *)(extraout_r1 + 10) = 0;
      *(undefined4 *)(extraout_r1 + 4) = 0;
      return;
    }
    if (0x4140 < (uVar1 & 0xfffffff8)) {
      if (uVar4 != 0x4208) {
        if (0x18 < (uVar4 - 0x4250 & 0xffff)) {
          return;
        }
        switch(uVar4) {
        case 0x4250:
          *(undefined4 *)(extraout_r1 + 4) = uRam2011716e;
          return;
        case 0x4258:
          goto code_r0x0c8be5da;
        case 0x4260:
          *(undefined4 *)(extraout_r1 + 4) = uRam201171a0;
          return;
        case 17000:
          *(undefined4 *)(extraout_r1 + 4) = uRam201171a4;
          return;
        default:
          return;
        }
      }
      if (cRam201171a8 != '\0') {
        *(float *)(extraout_r1 + 4) = (float)(longlong)(int)sRam201171aa;
        return;
      }
      goto LAB_0c8be5e2;
    }
    iVar3 = extraout_r1;
    if (0x4120 < uVar4) goto LAB_0c8be618;
    iVar3 = extraout_r1;
    switch(uVar4) {
    case 0x4108:
      iVar3 = FUN_0c8a60d0();
      if (99 < iVar3) {
        iVar3 = 100;
      }
      *(float *)(extraout_r1 + 4) = (float)(longlong)iVar3;
      break;
    case 0x4110:
      iVar2 = FUN_0c8a60b8();
      goto LAB_0c8be57c;
    case 0x4118:
      iVar2 = FUN_0c8f3078();
LAB_0c8be57c:
      *(uint *)(iVar3 + 4) = (uint)(iVar2 != 0) * 0x3f800000;
      break;
    case 0x4120:
      iVar3 = FUN_0c8fc9d4();
      *(uint *)(extraout_r1 + 4) = (uint)(iVar3 == 2) * 0x3f800000;
    }
    return;
  }
  switch(param_1 & 0xfffffff8) {
  case 0x4108:
    iVar3 = FUN_0c8a60d0();
    if (99 < iVar3) {
      iVar3 = 100;
    }
    fStack_18 = (float)(longlong)iVar3;
    iStack_1c = 0;
    _uStack_14 = 0x10000;
    iVar3 = FUN_0c8b91fc(param_2 + 0x1c,&iStack_1c);
    break;
  case 0x4110:
    iVar3 = FUN_0c8a60b8();
    goto code_r0x0c8be448;
  case 0x4118:
    iVar3 = FUN_0c8f3078();
code_r0x0c8be448:
    fStack_18 = (float)(longlong)iVar3;
    iStack_1c = 0;
    _uStack_14 = 0x10000;
    iVar3 = FUN_0c8b91fc(param_2 + 0x1c,&iStack_1c);
    if (iVar3 != 0) {
      return;
    }
    goto code_r0x0c8be41e;
  case 0x4120:
  case 0x4128:
  case 0x4130:
  case 0x4138:
    goto code_r0x0c8be426;
  case 0x4140:
    iStack_1c = 0;
    _uStack_14 = 0x10000;
    fStack_18 = 0.0;
    iVar3 = norflash_calib_seq_pattern_valid_4();
    if (iVar3 < 3) {
      fStack_18 = (float)(longlong)iVar3;
    }
    else {
      fStack_18 = 0.0;
    }
    if (2 < iVar3) {
      uStack_14 = (uint3)(ushort)uStack_14;
    }
    iVar3 = FUN_0c8b91fc(param_2 + 0x1c,&iStack_1c);
    break;
  default:
    FUN_0ca4ef40(3,0,0x2ccc9520,0x2cc66bd0,0x2cdfcf58,param_1 & 0xfff8);
    return;
  }
  if (iVar3 == 0) {
code_r0x0c8be41e:
    FUN_0c8bdb1c(param_2,&iStack_1c);
  }
code_r0x0c8be426:
  return;
code_r0x0c8be5da:
  if (cRam201171ac != '\0') {
    *(float *)(extraout_r1 + 4) = (float)(longlong)(int)sRam201171ae;
    return;
  }
  goto LAB_0c8be5e2;
}


