// FUN_0c8be4d4 @ 0xc8be4d4  (thumb)

void FUN_0c8be4d4(uint param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int unaff_r4;
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc64204,0x2cc66bd0,0x2cdfcf3c);
    return;
  }
  uVar2 = param_1 >> 0xc;
  if (uVar2 != 4) {
    FUN_0ca3dfe4(0x2ccc946c,0x20c,0);
LAB_0c8be618:
    if (uVar2 != 0x4130) {
      return;
    }
    iVar1 = FUN_0c86fa5c();
    param_2 = unaff_r4;
    goto LAB_0c8be57c;
  }
  uVar2 = param_1 & 0xfff8;
  *(undefined1 *)(param_2 + 8) = 0;
  *(undefined1 *)(param_2 + 10) = 1;
  if ((param_1 & 0xfffffff8) == 0x4140) {
    iVar1 = norflash_calib_seq_pattern_valid_4();
    if (iVar1 < 3) {
      *(float *)(param_2 + 4) = (float)(longlong)iVar1;
      return;
    }
LAB_0c8be5e2:
    *(undefined1 *)(param_2 + 10) = 0;
    *(undefined4 *)(param_2 + 4) = 0;
    return;
  }
  if (0x4140 < (param_1 & 0xfffffff8)) {
    if (uVar2 != 0x4208) {
      if (0x18 < (uVar2 - 0x4250 & 0xffff)) {
        return;
      }
      switch(uVar2) {
      case 0x4250:
        *(undefined4 *)(param_2 + 4) = uRam2011716e;
        return;
      case 0x4258:
        goto code_r0x0c8be5da;
      case 0x4260:
        *(undefined4 *)(param_2 + 4) = uRam201171a0;
        return;
      case 17000:
        *(undefined4 *)(param_2 + 4) = uRam201171a4;
        return;
      default:
        return;
      }
    }
    if (cRam201171a8 != '\0') {
      *(float *)(param_2 + 4) = (float)(longlong)(int)sRam201171aa;
      return;
    }
    goto LAB_0c8be5e2;
  }
  unaff_r4 = param_2;
  if (0x4120 < uVar2) goto LAB_0c8be618;
  switch(uVar2) {
  case 0x4108:
    iVar1 = FUN_0c8a60d0();
    if (99 < iVar1) {
      iVar1 = 100;
    }
    *(float *)(param_2 + 4) = (float)(longlong)iVar1;
    break;
  case 0x4110:
    iVar1 = FUN_0c8a60b8();
    goto LAB_0c8be57c;
  case 0x4118:
    iVar1 = FUN_0c8f3078();
LAB_0c8be57c:
    *(uint *)(param_2 + 4) = (uint)(iVar1 != 0) * 0x3f800000;
    break;
  case 0x4120:
    iVar1 = FUN_0c8fc9d4();
    *(uint *)(param_2 + 4) = (uint)(iVar1 == 2) * 0x3f800000;
  }
  return;
code_r0x0c8be5da:
  if (cRam201171ac != '\0') {
    *(float *)(param_2 + 4) = (float)(longlong)(int)sRam201171ae;
    return;
  }
  goto LAB_0c8be5e2;
}


