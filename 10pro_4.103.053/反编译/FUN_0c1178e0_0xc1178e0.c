// FUN_0c1178e0 @ 0xc1178e0  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_0c1178e0(int *param_1,int param_2,int *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStack_84 [104];
  undefined4 uStack_4;
  
  iVar4 = *param_1 + (int)param_1;
  uStack_4 = param_4;
  if (0xfcf < param_2) {
    if (param_2 == 0x2afa) {
      if (((int *)0x2 < param_3 + -0xfa) && (param_3 != (int *)0xfffffc18)) {
        return 0xffffffff;
      }
      param_1[0x22] = (int)param_3;
      return 0;
    }
    if (0x2afa < param_2) {
      if (param_2 == 0x2b0a) {
        if (0x65 < (int)param_3 + 1U) {
          return 0xffffffff;
        }
        param_1[0x23] = (int)param_3;
        return 0;
      }
      if (param_2 == 0x2b0b) {
        if (param_3 == (int *)0x0) {
          return 0xffffffff;
        }
        *param_3 = param_1[0x23];
        return 0;
      }
      return 0xfffffffb;
    }
    if (param_2 == 0x2728) {
      param_1[0x2c] = (int)param_3;
      uVar1 = FUN_0c11f218(iVar4);
      return uVar1;
    }
    if (param_2 == 0x272a) {
      param_1[0x41] = (int)param_3;
      uVar1 = FUN_0c11f218(iVar4);
      return uVar1;
    }
    if (param_2 != 0x271f) {
      return 0xfffffffb;
    }
    if (param_3 == (int *)0x0) {
      return 0xffffffff;
    }
    uVar1 = FUN_0c11f218(iVar4);
    return uVar1;
  }
  if (param_2 < 4000) {
LAB_0c1179e4:
    return 0xfffffffb;
  }
  switch(param_2) {
  case 4000:
    if (((param_3 + -0x200 < (int *)0x2) || (param_3 == (int *)0x803)) &&
       ((param_1[0x40] != 0 || ((int *)param_1[0x1b] == param_3)))) {
      param_1[0x1b] = (int)param_3;
      return 0;
    }
    break;
  case 0xfa1:
    if (param_3 != (int *)0x0) {
      *param_3 = param_1[0x1b];
      return 0;
    }
    break;
  case 0xfa2:
    if ((param_3 != (int *)0xfffffc18) && (param_3 != (int *)0xffffffff)) {
      if ((int)param_3 < 1) {
        return 0xffffffff;
      }
      if ((int)param_3 < 0x1f5) {
        param_3 = (int *)0x1f4;
      }
      else {
        piVar3 = (int *)(param_1[0x1c] * 300000);
        if ((int)(param_3 + param_1[0x1c] * -75000) < 0 == SBORROW4((int)param_3,(int)piVar3)) {
          param_3 = piVar3;
        }
      }
    }
    param_1[0x29] = (int)param_3;
    return 0;
  case 0xfa3:
    if (param_3 != (int *)0x0) {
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
      *param_3 = iVar2;
      return 0;
    }
    break;
  case 0xfa4:
    if (4 < (int)param_3 - 0x44dU) {
      return 0xffffffff;
    }
    param_1[0x21] = (int)param_3;
    goto joined_r0x0c117eb0;
  case 0xfa5:
    if (param_3 != (int *)0x0) {
      *param_3 = param_1[0x21];
      return 0;
    }
    break;
  case 0xfa6:
    if (param_3 < (int *)0x2) {
      param_1[0x25] = (int)param_3;
      param_1[0xf] = 1 - (int)param_3;
      return 0;
    }
    break;
  case 0xfa7:
    if (param_3 != (int *)0x0) {
      *param_3 = param_1[0x25];
      return 0;
    }
    break;
  case 0xfa8:
    if (4 < (int)param_3 - 0x44dU) {
      if (param_3 != (int *)0xfffffc18) {
        return 0xffffffff;
      }
      param_1[0x20] = -1000;
      goto code_r0x0c117cfc;
    }
    param_1[0x20] = (int)param_3;
joined_r0x0c117eb0:
    if (param_3 == (int *)0x44d) {
      param_1[5] = 8000;
      return 0;
    }
    if (param_3 == (int *)0x44e) {
      param_1[5] = 12000;
      return 0;
    }
code_r0x0c117cfc:
    param_1[5] = 16000;
    return 0;
  case 0xfa9:
    if (param_3 != (int *)0x0) {
      *param_3 = param_1[0x3d];
      return 0;
    }
    break;
  case 0xfaa:
    if (param_3 < (int *)0xb) {
      param_1[0xb] = (int)param_3;
      FUN_0c11f218(iVar4,0xfaa,param_3,&uStack_4,&uStack_4);
      return 0;
    }
    break;
  case 0xfab:
    if (param_3 != (int *)0x0) {
      *param_3 = param_1[0xb];
      return 0;
    }
    break;
  case 0xfac:
    if (param_3 < (int *)0x2) {
      param_1[0xc] = (int)param_3;
      return 0;
    }
    break;
  case 0xfad:
    if (param_3 != (int *)0x0) {
      *param_3 = param_1[0xc];
      return 0;
    }
    break;
  case 0xfae:
    if (param_3 < (int *)0x65) {
      param_1[10] = (int)param_3;
      FUN_0c11f218(iVar4,0xfae,param_3,&uStack_4,&uStack_4);
      return 0;
    }
    break;
  case 0xfaf:
    if (param_3 != (int *)0x0) {
      *param_3 = param_1[10];
      return 0;
    }
    break;
  case 0xfb0:
    if (param_3 < (int *)0x2) {
      param_1[0x2e] = (int)param_3;
      return 0;
    }
    break;
  case 0xfb1:
    if (param_3 != (int *)0x0) {
      *param_3 = param_1[0x2e];
      return 0;
    }
    break;
  default:
    goto LAB_0c1179e4;
  case 0xfb4:
    if (param_3 < (int *)0x2) {
      param_1[0x26] = (int)param_3;
      return 0;
    }
    break;
  case 0xfb5:
    if (param_3 != (int *)0x0) {
      *param_3 = param_1[0x26];
      return 0;
    }
    break;
  case 0xfb6:
    if ((int)param_3 < 1) {
      if (param_3 == (int *)0xfffffc18) goto code_r0x0c117c1c;
    }
    else if ((int)param_3 <= param_1[0x1c]) {
code_r0x0c117c1c:
      param_1[0x1e] = (int)param_3;
      return 0;
    }
    break;
  case 0xfb7:
    if (param_3 != (int *)0x0) {
      *param_3 = param_1[0x1e];
      return 0;
    }
    break;
  case 0xfb8:
    if ((param_3 == (int *)0xfffffc18) || ((int)param_3 - 0xbb9U < 2)) {
      param_1[0x1f] = (int)param_3;
      return 0;
    }
    break;
  case 0xfb9:
    if (param_3 != (int *)0x0) {
      *param_3 = param_1[0x1f];
      return 0;
    }
    break;
  case 0xfbb:
    if (param_3 != (int *)0x0) {
      iVar4 = param_1[0x24];
      *param_3 = iVar4 / 400;
      if (param_1[0x1b] == 0x803) {
        return 0;
      }
      *param_3 = iVar4 / 400 + param_1[0x1d];
      return 0;
    }
    break;
  case 0xfbc:
    iVar2 = param_1[1];
    func_0x0c196144(param_1 + 0x31,0,0x7dc);
    FUN_0c11f218(iVar4,0xfbc);
    FUN_0c12e0c0((int)param_1 + iVar2,param_1[0x2d],auStack_84);
    param_1[0x31] = param_1[0x1c];
    *(undefined2 *)(param_1 + 0x32) = 0x4000;
    param_1[0x39] = 0x3e9;
    param_1[0x3d] = 0x451;
    *(undefined2 *)(param_1 + 0x34) = 0x7fff;
    param_1[0x40] = 1;
    iVar4 = FUN_0c131f7c(0x3c);
    param_1[0x33] = iVar4 << 8;
    return 0;
  case 0xfbd:
    if (param_3 != (int *)0x0) {
      *param_3 = param_1[0x24];
      return 0;
    }
    break;
  case 0xfbf:
    if (param_3 != (int *)0x0) {
      *param_3 = param_1[0x227];
      return 0;
    }
    break;
  case 0xfc4:
    if (param_3 + -2 < (int *)0x11) {
      param_1[0x2a] = (int)param_3;
      return 0;
    }
    break;
  case 0xfc5:
    if (param_3 != (int *)0x0) {
      *param_3 = param_1[0x2a];
      return 0;
    }
    break;
  case 0xfc8:
    if (param_3 + -0x4e2 < (int *)0xa) {
      param_1[0x27] = (int)param_3;
      FUN_0c11f218(iVar4,0xfc8,param_3,&uStack_4,&uStack_4);
      return 0;
    }
    break;
  case 0xfc9:
    if (param_3 != (int *)0x0) {
      *param_3 = param_1[0x27];
      return 0;
    }
    break;
  case 0xfca:
    if (param_3 < (int *)0x2) {
      param_1[0x13] = (int)param_3;
      return 0;
    }
    break;
  case 0xfcb:
    if (param_3 != (int *)0x0) {
      *param_3 = param_1[0x13];
      return 0;
    }
    break;
  case 0xfce:
    if (param_3 < (int *)0x2) {
      FUN_0c11f218(iVar4,0xfce,param_3,&uStack_4,&uStack_4);
      return 0;
    }
    break;
  case 0xfcf:
    if (param_3 != (int *)0x0) {
      FUN_0c11f218(iVar4,0xfcf,param_3,&uStack_4,&uStack_4);
      return 0;
    }
  }
  return 0xffffffff;
}


