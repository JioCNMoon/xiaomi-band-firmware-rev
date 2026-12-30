// lv_vg_lite_path_deinit @ 0xc050a76  (FUN_0c3a2658)

/* WARNING: Restarted to FUN_0c44e4a8 deadcode elimination for FUN_0c7a3fd0: stack */

undefined4 lv_vg_lite_path_deinit(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int in_stack_00000000;
  int *in_stack_00000004;
  undefined1 auStack_78 [104];
  
  iVar4 = *param_1 + (int)param_1;
  if (0xfcf < in_stack_00000000) {
    if (in_stack_00000000 == 0x2afa) {
      if (((int *)0x2 < in_stack_00000004 + -0xfa) && (in_stack_00000004 != (int *)0xfffffc18)) {
        return 0xffffffff;
      }
      param_1[0x22] = (int)in_stack_00000004;
      return 0;
    }
    if (0x2afa < in_stack_00000000) {
      if (in_stack_00000000 == 0x2b0a) {
        if (0x65 < (int)in_stack_00000004 + 1U) {
          return 0xffffffff;
        }
        param_1[0x23] = (int)in_stack_00000004;
        return 0;
      }
      if (in_stack_00000000 == 0x2b0b) {
        if (in_stack_00000004 == (int *)0x0) {
          return 0xffffffff;
        }
        *in_stack_00000004 = param_1[0x23];
        return 0;
      }
      return 0xfffffffb;
    }
    if (in_stack_00000000 == 0x2728) {
      param_1[0x2c] = (int)in_stack_00000004;
      uVar1 = func_0x0c058394(iVar4);
      return uVar1;
    }
    if (in_stack_00000000 == 0x272a) {
      param_1[0x41] = (int)in_stack_00000004;
      uVar1 = func_0x0c058394(iVar4);
      return uVar1;
    }
    if (in_stack_00000000 != 0x271f) {
      return 0xfffffffb;
    }
    if (in_stack_00000004 == (int *)0x0) {
      return 0xffffffff;
    }
    uVar1 = func_0x0c058394(iVar4);
    return uVar1;
  }
  if (in_stack_00000000 < 4000) {
LAB_0c050b78:
    return 0xfffffffb;
  }
  switch(in_stack_00000000) {
  case 4000:
    if (((in_stack_00000004 + -0x200 < (int *)0x2) || (in_stack_00000004 == (int *)0x803)) &&
       ((param_1[0x40] != 0 || ((int *)param_1[0x1b] == in_stack_00000004)))) {
      param_1[0x1b] = (int)in_stack_00000004;
      return 0;
    }
    break;
  case 0xfa1:
    if (in_stack_00000004 != (int *)0x0) {
      *in_stack_00000004 = param_1[0x1b];
      return 0;
    }
    break;
  case 0xfa2:
    if ((in_stack_00000004 != (int *)0xfffffc18) && (in_stack_00000004 != (int *)0xffffffff)) {
      if ((int)in_stack_00000004 < 1) {
        return 0xffffffff;
      }
      if ((int)in_stack_00000004 < 0x1f5) {
        in_stack_00000004 = (int *)0x1f4;
      }
      else {
        piVar3 = (int *)(param_1[0x1c] * 300000);
        if ((int)(in_stack_00000004 + param_1[0x1c] * -75000) < 0 ==
            SBORROW4((int)in_stack_00000004,(int)piVar3)) {
          in_stack_00000004 = piVar3;
        }
      }
    }
    param_1[0x29] = (int)in_stack_00000004;
    return 0;
  case 0xfa3:
    if (in_stack_00000004 != (int *)0x0) {
      iVar4 = param_1[0x3c];
      if (iVar4 == 0) {
        iVar4 = param_1[0x24] / 400;
      }
      iVar2 = param_1[0x29];
      if (iVar2 == -1000) {
        iVar2 = param_1[0x1c] * param_1[0x24] + (param_1[0x24] * 0x3c) / iVar4;
      }
      else if (iVar2 == -1) {
        iVar2 = (param_1[0x24] * 0x27e0) / iVar4;
      }
      *in_stack_00000004 = iVar2;
      return 0;
    }
    break;
  case 0xfa4:
    if (4 < (int)in_stack_00000004 - 0x44dU) {
      return 0xffffffff;
    }
    param_1[0x21] = (int)in_stack_00000004;
    goto joined_r0x0c051044;
  case 0xfa5:
    if (in_stack_00000004 != (int *)0x0) {
      *in_stack_00000004 = param_1[0x21];
      return 0;
    }
    break;
  case 0xfa6:
    if (in_stack_00000004 < (int *)0x2) {
      param_1[0x25] = (int)in_stack_00000004;
      param_1[0xf] = 1 - (int)in_stack_00000004;
      return 0;
    }
    break;
  case 0xfa7:
    if (in_stack_00000004 != (int *)0x0) {
      *in_stack_00000004 = param_1[0x25];
      return 0;
    }
    break;
  case 0xfa8:
    if (4 < (int)in_stack_00000004 - 0x44dU) {
      if (in_stack_00000004 != (int *)0xfffffc18) {
        return 0xffffffff;
      }
      param_1[0x20] = -1000;
      goto code_r0x0c050e90;
    }
    param_1[0x20] = (int)in_stack_00000004;
joined_r0x0c051044:
    if (in_stack_00000004 == (int *)0x44d) {
      param_1[5] = 8000;
      return 0;
    }
    if (in_stack_00000004 == (int *)0x44e) {
      param_1[5] = 12000;
      return 0;
    }
code_r0x0c050e90:
    param_1[5] = 16000;
    return 0;
  case 0xfa9:
    if (in_stack_00000004 != (int *)0x0) {
      *in_stack_00000004 = param_1[0x3d];
      return 0;
    }
    break;
  case 0xfaa:
    if (in_stack_00000004 < (int *)0xb) {
      param_1[0xb] = (int)in_stack_00000004;
      func_0x0c058394(iVar4,0xfaa,in_stack_00000004,&stack0x00000008,&stack0x00000008);
      return 0;
    }
    break;
  case 0xfab:
    if (in_stack_00000004 != (int *)0x0) {
      *in_stack_00000004 = param_1[0xb];
      return 0;
    }
    break;
  case 0xfac:
    if (in_stack_00000004 < (int *)0x2) {
      param_1[0xc] = (int)in_stack_00000004;
      return 0;
    }
    break;
  case 0xfad:
    if (in_stack_00000004 != (int *)0x0) {
      *in_stack_00000004 = param_1[0xc];
      return 0;
    }
    break;
  case 0xfae:
    if (in_stack_00000004 < (int *)0x65) {
      param_1[10] = (int)in_stack_00000004;
      func_0x0c058394(iVar4,0xfae,in_stack_00000004,&stack0x00000008,&stack0x00000008);
      return 0;
    }
    break;
  case 0xfaf:
    if (in_stack_00000004 != (int *)0x0) {
      *in_stack_00000004 = param_1[10];
      return 0;
    }
    break;
  case 0xfb0:
    if (in_stack_00000004 < (int *)0x2) {
      param_1[0x2e] = (int)in_stack_00000004;
      return 0;
    }
    break;
  case 0xfb1:
    if (in_stack_00000004 != (int *)0x0) {
      *in_stack_00000004 = param_1[0x2e];
      return 0;
    }
    break;
  default:
    goto LAB_0c050b78;
  case 0xfb4:
    if (in_stack_00000004 < (int *)0x2) {
      param_1[0x26] = (int)in_stack_00000004;
      return 0;
    }
    break;
  case 0xfb5:
    if (in_stack_00000004 != (int *)0x0) {
      *in_stack_00000004 = param_1[0x26];
      return 0;
    }
    break;
  case 0xfb6:
    if ((int)in_stack_00000004 < 1) {
      if (in_stack_00000004 == (int *)0xfffffc18) goto code_r0x0c050db0;
    }
    else if ((int)in_stack_00000004 <= param_1[0x1c]) {
code_r0x0c050db0:
      param_1[0x1e] = (int)in_stack_00000004;
      return 0;
    }
    break;
  case 0xfb7:
    if (in_stack_00000004 != (int *)0x0) {
      *in_stack_00000004 = param_1[0x1e];
      return 0;
    }
    break;
  case 0xfb8:
    if ((in_stack_00000004 == (int *)0xfffffc18) || ((int)in_stack_00000004 - 0xbb9U < 2)) {
      param_1[0x1f] = (int)in_stack_00000004;
      return 0;
    }
    break;
  case 0xfb9:
    if (in_stack_00000004 != (int *)0x0) {
      *in_stack_00000004 = param_1[0x1f];
      return 0;
    }
    break;
  case 0xfbb:
    if (in_stack_00000004 != (int *)0x0) {
      iVar4 = param_1[0x24];
      *in_stack_00000004 = iVar4 / 400;
      if (param_1[0x1b] == 0x803) {
        return 0;
      }
      *in_stack_00000004 = iVar4 / 400 + param_1[0x1d];
      return 0;
    }
    break;
  case 0xfbc:
    iVar2 = param_1[1];
    func_0x0c0c7e28(param_1 + 0x31,0,0x7dc);
    func_0x0c058394(iVar4,0xfbc);
    func_0x0c06723c((int)param_1 + iVar2,param_1[0x2d],auStack_78);
    param_1[0x31] = param_1[0x1c];
    *(undefined2 *)(param_1 + 0x32) = 0x4000;
    param_1[0x39] = 0x3e9;
    param_1[0x3d] = 0x451;
    *(undefined2 *)(param_1 + 0x34) = 0x7fff;
    param_1[0x40] = 1;
    iVar4 = func_0x0c06b0f8(0x3c);
    param_1[0x33] = iVar4 << 8;
    return 0;
  case 0xfbd:
    if (in_stack_00000004 != (int *)0x0) {
      *in_stack_00000004 = param_1[0x24];
      return 0;
    }
    break;
  case 0xfbf:
    if (in_stack_00000004 != (int *)0x0) {
      *in_stack_00000004 = param_1[0x227];
      return 0;
    }
    break;
  case 0xfc4:
    if (in_stack_00000004 + -2 < (int *)0x11) {
      param_1[0x2a] = (int)in_stack_00000004;
      return 0;
    }
    break;
  case 0xfc5:
    if (in_stack_00000004 != (int *)0x0) {
      *in_stack_00000004 = param_1[0x2a];
      return 0;
    }
    break;
  case 0xfc8:
    if (in_stack_00000004 + -0x4e2 < (int *)0xa) {
      param_1[0x27] = (int)in_stack_00000004;
      func_0x0c058394(iVar4,0xfc8,in_stack_00000004,&stack0x00000008,&stack0x00000008);
      return 0;
    }
    break;
  case 0xfc9:
    if (in_stack_00000004 != (int *)0x0) {
      *in_stack_00000004 = param_1[0x27];
      return 0;
    }
    break;
  case 0xfca:
    if (in_stack_00000004 < (int *)0x2) {
      param_1[0x13] = (int)in_stack_00000004;
      return 0;
    }
    break;
  case 0xfcb:
    if (in_stack_00000004 != (int *)0x0) {
      *in_stack_00000004 = param_1[0x13];
      return 0;
    }
    break;
  case 0xfce:
    if (in_stack_00000004 < (int *)0x2) {
      func_0x0c058394(iVar4,0xfce,in_stack_00000004,&stack0x00000008,&stack0x00000008);
      return 0;
    }
    break;
  case 0xfcf:
    if (in_stack_00000004 != (int *)0x0) {
      func_0x0c058394(iVar4,0xfcf,in_stack_00000004,&stack0x00000008,&stack0x00000008);
      return 0;
    }
  }
  return 0xffffffff;
}


