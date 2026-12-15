// FUN_0c8b9998 @ 0xc8b9998  (thumb)

void FUN_0c8b9998(uint param_1,int param_2)

{
  int extraout_r1;
  uint uVar1;
  int iVar2;
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc64204,0x2cc66bd0,0x2cdfc974);
    return;
  }
  if (param_1 >> 0xc != 5) {
    FUN_0ca3dfe4(0x2ccc8f64,0x105,0);
    param_2 = extraout_r1;
LAB_0c8b9b56:
    if (-1 < iRam200eb2d4) {
      *(float *)(param_2 + 4) = (float)(longlong)iRam200eb2d4 / 60.0;
      return;
    }
    goto LAB_0c8b9a40;
  }
  uVar1 = param_1 & 0xfff8;
  *(undefined1 *)(param_2 + 8) = 0;
  *(undefined1 *)(param_2 + 10) = 1;
  if (0x5258 < (param_1 & 0xfffffff8)) {
    return;
  }
  if (uVar1 < 21000) {
    if (uVar1 == 0x5108) goto LAB_0c8b9b56;
    if (uVar1 != 0x5110) {
      return;
    }
    if (-1 < iRam200eb2d4) {
      *(float *)(param_2 + 4) = (float)(longlong)(iRam200eb2d4 % 0x3c);
      return;
    }
    goto LAB_0c8b9a40;
  }
  switch(uVar1) {
  case 21000:
    if (bRam20116fe8 != 0) {
      *(undefined4 *)(param_2 + 4) = uRam20116fe4;
      return;
    }
    break;
  case 0x5210:
    *(float *)(param_2 + 4) = (float)bRam20116fe8;
    return;
  case 0x5218:
    if (bRam20116ff0 != 0) {
      *(undefined4 *)(param_2 + 4) = uRam20116fec;
      return;
    }
    break;
  case 0x5220:
    *(float *)(param_2 + 4) = (float)bRam20116ff0;
    return;
  case 0x5228:
    uVar1 = uRam20116fc8;
    goto joined_r0x0c8b9a60;
  case 0x5230:
    *(float *)(param_2 + 4) = (float)(longlong)iRam20116fcc;
    return;
  case 0x5238:
    iVar2 = (int)fRam20116fd0;
    if (0x5f < iVar2) {
      iVar2 = 0x60;
    }
    *(float *)(param_2 + 4) = (float)(longlong)iVar2;
    return;
  case 0x5240:
    uVar1 = uRam20116fd4;
    goto joined_r0x0c8b9af8;
  case 0x5248:
    uVar1 = uRam20116fd8;
joined_r0x0c8b9af8:
    if (0 < (int)uVar1) goto code_r0x0c8b9a62;
    break;
  case 0x5250:
    uVar1 = uRam20116fe0;
joined_r0x0c8b9a60:
    if (-1 < (int)uVar1) {
code_r0x0c8b9a62:
      *(float *)(param_2 + 4) = (float)(longlong)(int)uVar1;
      return;
    }
    break;
  case 0x5258:
    uVar1 = uRam20116fdc;
    if (uRam20116fdc < 0x65) goto code_r0x0c8b9a62;
    if (100 < (int)uRam20116fdc) {
      *(undefined4 *)(param_2 + 4) = 0x42c80000;
      return;
    }
    break;
  default:
    goto LAB_0c8b9a44;
  }
LAB_0c8b9a40:
  *(undefined1 *)(param_2 + 10) = 0;
LAB_0c8b9a44:
  return;
}


