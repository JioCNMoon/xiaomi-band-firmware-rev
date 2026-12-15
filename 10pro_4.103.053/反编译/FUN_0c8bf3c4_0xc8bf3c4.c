// FUN_0c8bf3c4 @ 0xc8bf3c4  (thumb)

undefined4 FUN_0c8bf3c4(uint param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  
  if (param_1 >> 0xc == 3) {
    unaff_r5 = param_1 & 0xfff8;
    if ((param_1 & 0xfffffff8) < 0x31e1) {
      if (0x31a7 < unaff_r5) {
        switch(unaff_r5) {
        case 0x31a8:
        case 0x31d0:
          goto FUN_0c8bf41c;
        case 0x31b0:
        case 0x31b8:
        case 0x31c0:
        case 0x31c8:
        case 0x31d8:
        case 0x31e0:
          goto FUN_0c8bf480;
        default:
          goto FUN_0c8bf4bc;
        }
      }
      if (unaff_r5 == 0x3108) {
        piVar1 = (int *)FUN_0c8bd9a8(0x35,0xc8be8bd,param_2);
        goto joined_r0x0c8bf5d8;
      }
      if (unaff_r5 < 0x3108) goto FUN_0c8bf4bc;
      if (unaff_r5 < 0x3159) {
        if (unaff_r5 < 0x3148) {
          if (0x18 < (unaff_r5 - 0x3120 & 0xffff)) goto FUN_0c8bf4bc;
        }
        else if (-1 < (int)((0x10101U >> (unaff_r5 - 0x3148 & 0xff)) << 0x1f)) goto FUN_0c8bf4bc;
      }
      else if ((param_1 & 0xffffffe8) != 0x3168) goto FUN_0c8bf4bc;
FUN_0c8bf41c:
      piVar1 = (int *)FUN_0c8bd9a8(0x35,0xc8bf099,param_2);
      goto joined_r0x0c8bf5d8;
    }
    if (unaff_r5 < 0x3281) {
      if (unaff_r5 < 0x3268) goto LAB_0c8bf5ea;
      switch(unaff_r5) {
      case 0x3268:
      case 0x3270:
        break;
      case 0x3278:
      case 0x3280:
        piVar1 = (int *)FUN_0c8bd9a8(0x35,0xc8bf099,param_2);
        if (piVar1 != (int *)0x0) {
          iVar2 = *(int *)(param_2 + 0x14);
          *piVar1 = param_2 + 0x10;
          piVar1[1] = iVar2;
          **(int **)(param_2 + 0x14) = (int)piVar1;
          *(int **)(param_2 + 0x14) = piVar1;
        }
        break;
      default:
        goto FUN_0c8bf4bc;
      }
    }
    else if (0x18 < (unaff_r5 - 0x3408 & 0xffff)) goto FUN_0c8bf4bc;
  }
  else {
    FUN_0ca3dfe4(0x2ccc9554,0x28b,0);
    param_2 = unaff_r4;
    param_3 = unaff_r6;
LAB_0c8bf5ea:
    if (unaff_r5 < 0x3231) {
      if (unaff_r5 < 0x3218) {
FUN_0c8bf4bc:
        FUN_0ca4ef40(3,0,0x2ccc95c4,0x2cc66bd0,0x2cdfd06c,unaff_r5);
        return 0;
      }
    }
    else if (unaff_r5 != 0x3258) goto FUN_0c8bf4bc;
  }
FUN_0c8bf480:
  piVar1 = (int *)FUN_0c8bd9a8(0x35,0xc8bebf9,param_2);
joined_r0x0c8bf5d8:
  if (piVar1 != (int *)0x0) {
    iVar2 = *(int *)(param_2 + 0x14);
    *piVar1 = param_2 + 0x10;
    piVar1[1] = iVar2;
    **(int **)(param_2 + 0x14) = (int)piVar1;
    *(int **)(param_2 + 0x14) = piVar1;
  }
  *(undefined1 *)(param_3 + 0x23) = 1;
  return 0;
}


