// FUN_0c66acb0 @ 0xc66acb0  (thumb)

int FUN_0c66acb0(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *in_r12;
  undefined1 auStack_c0 [4];
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined1 uStack_b4;
  
  if ((int)((uint)bRam20128505 << 0x1b) < 0) {
    uVar2 = (uint)*(byte *)(param_1 + 8);
    switch((uint)*(byte *)(param_1 + 8)) {
    case 0:
      *(uint *)(param_1 + -4) = param_2;
      *in_r12 = param_1;
      return param_1;
    case 1:
    case 0x10:
    case 0x13:
      goto FUN_0c72ae4e;
    case 2:
    case 0x11:
    case 0x14:
    case 3:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
      return param_1;
    case 4:
      in_r12[1] = param_1;
    case 0x12:
      return param_1;
    default:
      return 1;
    }
  }
  bRam20128505 = bRam20128505 | 0x10;
  uRam201284a4 = *(undefined1 *)(param_1 + 8);
  switch(uRam201284a4) {
  case 0:
    uRam20128504 = 0;
    if (cRam201284c8 == '\x02') {
      if (cRam201284ca == '\0') {
        iVar1 = FUN_0c6719c0();
        goto code_r0x0c66ae64;
      }
      auStack_c0[0] = 3;
    }
    else {
      if (cRam201284c8 == '\x03') {
        iVar1 = FUN_0c672e00();
      }
      else {
        if (cRam201284c8 != '\x04') {
          auStack_c0[0] = 0xea;
          goto code_r0x0c66ad9e;
        }
        iVar1 = lvx_canvas();
      }
code_r0x0c66ae64:
      auStack_c0[0] = (undefined1)iVar1;
      if (iVar1 == 0) {
        return 1;
      }
    }
code_r0x0c66ad9e:
    bRam20128505 = bRam20128505 & 0xef;
    uStack_bc = 0;
    uStack_b8 = 0;
    uStack_b4 = 8;
    FUN_0c662098(8,auStack_c0);
    break;
  case 1:
    if (cRam201284d5 == '\0') {
      if (cRam201284c8 == '\x02') {
        if (cRam201284ca != '\0') goto code_r0x0c66adc4;
        iVar1 = FUN_0c6719c0(uRam20128504);
      }
      else if (cRam201284c8 == '\x03') {
        iVar1 = FUN_0c672e00();
      }
      else {
        if (cRam201284c8 != '\x04') {
          iVar1 = 0xea;
          goto code_r0x0c66adc6;
        }
        iVar1 = lvx_canvas();
      }
code_r0x0c66ae42:
      if (iVar1 == 0) {
        return 1;
      }
    }
    else {
      if (cRam201284d5 != '\x02') {
        iVar1 = FUN_0c66a304();
        goto code_r0x0c66ae42;
      }
code_r0x0c66adc4:
      iVar1 = 3;
    }
code_r0x0c66adc6:
    bRam20128505 = bRam20128505 & 0xef;
    auStack_c0[0] = (undefined1)iVar1;
    FUN_0c662098(0xb,auStack_c0);
    break;
  case 2:
    iVar1 = FUN_0c66c374(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0xc),0);
    if (iVar1 != 0) {
      bRam20128505 = bRam20128505 & 0xef;
      auStack_c0[0] = 9;
      FUN_0c662098(0xc,auStack_c0);
      return 1;
    }
    uRam201284e8 = *(undefined4 *)(param_1 + 0x10);
    uRam201284ec = *(undefined4 *)(param_1 + 0xc);
    if (cRam201284d5 == '\0') {
      if (cRam201284c8 == '\x02') {
        if (cRam201284ca == '\0') {
          iVar1 = FUN_0c6719c0(uRam20128504);
          goto joined_r0x0c66af0a;
        }
        auStack_c0[0] = 3;
      }
      else {
        if (cRam201284c8 == '\x03') {
          iVar1 = FUN_0c672e00();
joined_r0x0c66af0a:
          auStack_c0[0] = (undefined1)iVar1;
          goto joined_r0x0c66af0a;
        }
        if (cRam201284c8 == '\x04') {
          iVar1 = lvx_canvas();
          goto joined_r0x0c66af24;
        }
        auStack_c0[0] = 0xea;
      }
    }
    else {
      if (cRam201284d5 == '\x02') {
        if (cRam201284c8 == '\x01') {
          auStack_c0[0] = 0xea;
        }
        else {
          auStack_c0[0] = 3;
        }
        goto code_r0x0c66ae08;
      }
      iVar1 = FUN_0c66a3b4();
joined_r0x0c66af24:
      auStack_c0[0] = (undefined1)iVar1;
joined_r0x0c66af0a:
      if (iVar1 == 0) {
        return 1;
      }
    }
code_r0x0c66ae08:
    bRam20128505 = bRam20128505 & 0xef;
    FUN_0c662098(0xc,auStack_c0);
    break;
  case 5:
    FUN_0c66ced4(0,*(undefined4 *)(param_1 + 0xc));
    bRam20128505 = bRam20128505 & 0xef;
    return 1;
  case 0x15:
    iVar1 = FUN_0c672eec();
    if (iVar1 != 0) {
      bRam20128505 = bRam20128505 & 0xef;
      auStack_c0[0] = 0;
      uStack_bc = 0;
      FUN_0c6620c0(0,auStack_c0);
    }
  }
  return 1;
  while (uVar2 = uVar3, uVar3 != 0) {
FUN_0c72ae4e:
    uVar3 = *(uint *)(uVar2 - 4);
    if (uVar3 == param_2) {
      *(int *)(uVar2 - 4) = param_1;
      *(uint *)(param_1 + -4) = param_2;
      return param_1;
    }
  }
  if (in_r12[1] == 0) {
    *in_r12 = param_1;
  }
  else {
    *(int *)(in_r12[1] + -4) = param_1;
    *(undefined4 *)(param_1 + -4) = 0;
  }
  in_r12[1] = param_1;
  return param_1;
}


