// FUN_0c8b9ba0 @ 0xc8b9ba0  (thumb)

uint FUN_0c8b9ba0(uint param_1)

{
  uint uVar1;
  undefined4 unaff_r4;
  undefined1 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 in_lr;
  float fVar2;
  int iVar3;
  undefined8 uVar4;
  
  uVar1 = param_1 >> 0xc;
  if (uVar1 == 1) {
    switch((param_1 << 0x14) >> 0x1c) {
    case 1:
      if ((param_1 >> 3 & 0x18) != 0) {
        return param_1;
      }
      fVar2 = *(float *)((param_1 >> 3 & 0x1f) * 4 + 0x201170a0);
      break;
    case 2:
      uVar1 = (param_1 << 0x18) >> 0x1b;
      if (0x14 < uVar1) {
        return param_1;
      }
      fVar2 = *(float *)(uVar1 * 4 + 0x2011704c);
      break;
    case 3:
      uVar1 = (param_1 << 0x18) >> 0x1b;
      if (0xc < uVar1) {
        return param_1;
      }
      fVar2 = *(float *)(uVar1 * 4 + 0x20117018);
      break;
    case 4:
      uVar1 = (param_1 << 0x18) >> 0x1b;
      if (8 < uVar1) {
        return param_1;
      }
      goto code_r0x0c8b9c1a;
    default:
      return param_1;
    }
  }
  else {
    unaff_r7 = &stack0xfffffff8;
    in_lr = 0xc8b9c1b;
    param_1 = FUN_0ca3dfe4(0x2ccc9008,0x91,0);
    register0x00000054 = (BADSPACEBASE *)unaff_r7;
code_r0x0c8b9c1a:
    fVar2 = *(float *)(uVar1 * 4 + 0x20116ff4);
  }
  uVar1 = param_1 & 7;
  if (uVar1 == 0) {
    return param_1;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r9;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r8;
  *(undefined1 **)((int)register0x00000054 + -0x10) = unaff_r7;
  *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
  if ((int)((uint)(fVar2 < 0.0) << 0x1f) < 0) {
    uVar4 = FUN_0ca9d35c(fVar2);
    *(undefined4 *)((int)register0x00000054 + -0x28) = 0x2cdfcf20;
    *(undefined8 *)((int)register0x00000054 + -0x20) = uVar4;
    *(uint *)((int)register0x00000054 + -0x24) = param_1;
    uVar1 = FUN_0ca4ef40(3,0,0x2ccc9390,0x2cc66bd0);
  }
  else {
    iVar3 = (int)fVar2;
    while (uVar1 = uVar1 - 1, uVar1 != 0) {
      iVar3 = iVar3 / 10;
      if (iVar3 == 0) {
        return 0x66666667;
      }
    }
    uVar1 = iVar3 * 0x66666667;
  }
  return uVar1;
}


