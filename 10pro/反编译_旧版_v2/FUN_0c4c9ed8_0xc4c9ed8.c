// FUN_0c4c9ed8 @ 0xc4c9ed8  (FUN_0c3a2658)

float FUN_0c4c9ed8(undefined4 param_1,byte *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  float fVar5;
  longlong lVar6;
  
  if (param_2 == (byte *)0x0) {
    iVar1 = 0;
    if (sRam20114330 != 0x78) {
      if (sRam20114364 == 0x78) {
        iVar1 = 1;
      }
      else if (sRam20114398 == 0x78) {
        iVar1 = 2;
      }
      else if (sRam201143cc == 0x78) {
        iVar1 = 3;
      }
      else if (sRam20114400 == 0x78) {
        iVar1 = 4;
      }
      else {
        if (sRam20114434 != 0x78) goto LAB_0c4ca066;
        iVar1 = 5;
      }
    }
    param_2 = *(byte **)(iVar1 * 0x34 + 0x20114340);
    if (param_2 == (byte *)0x0) {
LAB_0c4ca066:
      func_0x0c130d20(4,0x2cbb4420,0x2cb7aa24,0x2cd27934);
      return 0.0;
    }
  }
  func_0x0c4ba58c(10);
  iVar1 = func_0x0c4cd8b8();
  lVar6 = func_0x0c4ba58c(0xf);
  if (((iVar1 != 0) || (lVar6 != 0)) && (iRam20114498 == 0)) {
    if (*(int *)(param_2 + 0x50) == 1) {
      iRam20114498 = 1;
    }
    else {
      func_0x0c4c9db0();
    }
  }
  switch(param_1) {
  case 4:
  case 0x16:
    iVar1 = func_0x0c4ba58c(10);
    if (iVar1 == 0x11) {
      fVar5 = (float)((int)fRam2011430c + (int)fRam20114308 + (int)fRam20114310 + (int)fRam20114314
                     + (int)fRam20114318);
    }
    else {
      fVar5 = *(float *)(param_2 + 0x1c);
    }
    goto joined_r0x0c4ca0ba;
  case 5:
    fVar5 = *(float *)(param_2 + 0x2c);
    break;
  case 6:
  case 0x17:
    fVar5 = (float)(uint)*(ushort *)(param_2 + 2);
    break;
  case 7:
    fVar5 = (float)(uint)*(ushort *)(param_2 + 0xc);
    break;
  default:
    goto LAB_0c4ca0a8;
  case 9:
    fVar5 = (float)(uint)*(ushort *)(param_2 + 0x18);
    break;
  case 0x10:
    fVar5 = *(float *)(param_2 + 0x14);
    break;
  case 0x11:
    fVar5 = *(float *)(param_2 + 0x34);
    break;
  case 0x12:
  case 0x6e:
    fVar5 = *(float *)(param_2 + 0x38);
    break;
  case 0x13:
    fVar5 = *(float *)(param_2 + 0x20);
    break;
  case 0x14:
    fVar5 = *(float *)(param_2 + 0x3c);
    break;
  case 0x15:
  case 0x71:
    fVar5 = *(float *)(param_2 + 0x40);
    break;
  case 0x18:
    if ((iRam20114304 != 0) && (-1 < (int)((uint)*(byte *)(iRam20114304 + 0x14) << 0x1f))) {
      return fRam20114300;
    }
  case 0x3c:
    fVar5 = *(float *)(param_2 + 0x50);
    break;
  case 0x19:
    fVar5 = fRam20114308;
    break;
  case 0x1a:
    fVar5 = fRam20114318;
    break;
  case 0x1b:
    fVar5 = fRam2011430c;
    break;
  case 0x1c:
    fVar5 = fRam20114310;
    break;
  case 0x1d:
    fVar5 = fRam20114314;
    break;
  case 0x1e:
  case 0x29:
  case 0x72:
    fVar5 = *(float *)(param_2 + 0x48);
    break;
  case 0x20:
  case 0x21:
  case 0x2d:
  case 0x47:
    fVar5 = *(float *)(param_2 + 0x50);
joined_r0x0c4ca0ba:
    if (cRam201142fc != '\0') {
      fVar5 = 5.04469e-40;
    }
    break;
  case 0x22:
  case 0x3b:
  case 0x6a:
    fVar5 = *(float *)(param_2 + 0x54);
    break;
  case 0x23:
    fVar5 = *(float *)(param_2 + 0xcc);
    break;
  case 0x24:
  case 0x27:
    fVar5 = (float)(uint)*(ushort *)(param_2 + 0xc0);
    break;
  case 0x25:
    fVar5 = *(float *)(param_2 + 0xbc);
    break;
  case 0x26:
    fVar5 = *(float *)(param_2 + 0xb8);
    break;
  case 0x28:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x6b:
    fVar5 = *(float *)(param_2 + 0xa0);
    break;
  case 0x2a:
  case 0x48:
    fVar5 = (float)((uint)(0.0 < *(float *)(param_2 + 0x28)) * (int)*(float *)(param_2 + 0x28));
    break;
  case 0x2b:
    fVar5 = (float)(uint)*(ushort *)(param_2 + 0x4c);
    break;
  case 0x2e:
    fVar5 = (float)((uint)(0.0 < *(float *)(param_2 + 0x58)) * (int)*(float *)(param_2 + 0x58));
    break;
  case 0x3a:
    uVar2 = func_0x0c4ba58c(9);
    fVar5 = -(float)*(uint *)(param_2 + 0x2c) +
            ((float)*(uint *)(param_2 + 0x1c) / (float)uVar2) * 1000.0;
    break;
  case 0x40:
    uVar2 = func_0x0c4ba58c(7);
    uVar4 = *(uint *)(param_2 + 0x54);
    if (uVar4 < uVar2) {
code_r0x0c4ca0ce:
      return (float)(uVar2 - uVar4);
    }
    goto LAB_0c4ca0a8;
  case 0x41:
    func_0x0c4ba58c(10);
    uVar3 = func_0x0c4f81a4();
    iVar1 = func_0x0c4f7e08(uVar3,0x2d);
    if (iVar1 != 0) {
      uVar2 = func_0x0c4f7af4(iVar1,0x2d,4);
      if (*(uint *)(param_2 + 0x50) < uVar2) {
        fVar5 = (float)(uVar2 - *(uint *)(param_2 + 0x50));
      }
      else {
        fVar5 = 0.0;
      }
      func_0x0c4f75d8(uVar3);
      return fVar5;
    }
    func_0x0c4f75d8(uVar3);
    goto LAB_0c4ca0a8;
  case 0x42:
  case 0x46:
    uVar2 = func_0x0c4ba58c(7);
    uVar4 = *(uint *)(param_2 + 0x50);
    if (uVar4 < uVar2) goto code_r0x0c4ca0ce;
    goto LAB_0c4ca0a8;
  case 0x43:
  case 0x44:
  case 0x45:
    uVar2 = func_0x0c4ba58c(7);
    uVar4 = *(uint *)(param_2 + 0xa0);
    if (uVar4 < uVar2) goto code_r0x0c4ca0ce;
LAB_0c4ca0a8:
    fVar5 = 0.0;
    break;
  case 0x49:
    fVar5 = (float)(uint)param_2[0xe];
    break;
  case 0x4f:
    fVar5 = (float)(uint)*(ushort *)(param_2 + 0xb2);
    break;
  case 0x5b:
    fVar5 = *(float *)(param_2 + 0x80);
    break;
  case 0x5c:
    fVar5 = *(float *)(param_2 + 0x88);
    break;
  case 0x5d:
    fVar5 = (float)(uint)*(ushort *)(param_2 + 0x84);
    break;
  case 0x5e:
    fVar5 = (float)(uint)*(ushort *)(param_2 + 0x8c);
    break;
  case 0x5f:
    fVar5 = (float)(uint)*(ushort *)(param_2 + 0x90);
    break;
  case 0x60:
    fVar5 = (float)(uint)*(ushort *)(param_2 + 0x8e);
    break;
  case 0x61:
    fVar5 = (float)(uint)*(ushort *)(param_2 + 0x98);
    break;
  case 0x62:
    fVar5 = (float)(uint)*(ushort *)(param_2 + 0x9c);
    break;
  case 99:
    fVar5 = (float)(uint)*(ushort *)(param_2 + 0x9a);
    break;
  case 100:
    fVar5 = (float)(uint)*(ushort *)(param_2 + 0x92);
    break;
  case 0x65:
    fVar5 = (float)(uint)*(ushort *)(param_2 + 0x96);
    break;
  case 0x66:
    fVar5 = (float)(uint)*(ushort *)(param_2 + 0x94);
    break;
  case 0x68:
    fVar5 = *(float *)(param_2 + 0x5c);
    break;
  case 0x69:
    fVar5 = *(float *)(param_2 + 100);
    break;
  case 0x6d:
    fVar5 = *(float *)(param_2 + 0x44);
    break;
  case 0x6f:
    fVar5 = *(float *)(param_2 + 0x30);
    break;
  case 0x70:
    fVar5 = *(float *)(param_2 + 0xa4);
    break;
  case 0x73:
    fVar5 = (float)(uint)*param_2;
    break;
  case 0x76:
    fVar5 = (float)(uint)param_2[0xd8];
    break;
  case 0x77:
    fVar5 = (float)(uint)param_2[0xd9];
    break;
  case 0x88:
    fVar5 = *(float *)(param_2 + 0x6c);
  }
  return fVar5;
}


