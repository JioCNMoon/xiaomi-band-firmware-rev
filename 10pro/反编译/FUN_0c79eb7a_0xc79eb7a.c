// FUN_0c79eb7a @ 0xc79eb7a  (thumb)

undefined4 FUN_0c79eb7a(undefined2 *param_1,undefined1 *param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 2);
  if (iVar4 == 0) {
    return 0x16;
  }
  iVar2 = func_0x0c4c8468(iVar4,0x2cce61ec);
  *(char *)(param_1 + 1) = (char)iVar2;
  switch(*param_1) {
  case 1:
    uVar3 = 8;
    break;
  case 2:
    uVar3 = 9;
    break;
  case 3:
    iVar2 = func_0x0c4c9448(iVar4,0,1);
    if (iVar2 == 0x200007d1) {
      iVar2 = func_0x0c4c7ff0(iVar4);
    }
    goto code_r0x0c79ec9e;
  case 4:
    iVar2 = func_0x0c4c9448(iVar4,0,2);
    if (iVar2 == 0x200007d1) {
      iVar2 = func_0x0c4c8a20(iVar4);
    }
code_r0x0c79ec9e:
    *param_2 = 0;
    *(float *)(param_2 + 4) = (float)(longlong)iVar2;
    return 0;
  case 5:
    uVar3 = 0x6a;
    break;
  case 6:
    uVar3 = 0x6b;
    break;
  case 7:
    uVar3 = 0x68;
    break;
  case 8:
    uVar3 = 0x69;
    break;
  case 9:
    uVar3 = 0x6f;
    break;
  case 10:
    uVar3 = 0x70;
    break;
  case 0xb:
    if (iVar2 == 0) {
      iVar4 = func_0x0c4c9448(iVar4,0,0x6c);
    }
    else {
      iVar4 = func_0x0c4c9268(iVar4);
    }
    *param_2 = 0;
    *(float *)(param_2 + 4) = (float)(longlong)iVar4 * 0.00390625;
    return 0;
  case 0xc:
    if (iVar2 == 0) {
      iVar4 = func_0x0c4c9448(iVar4,0,0x6e);
      *param_2 = (char)iVar2;
    }
    else {
      iVar4 = func_0x0c4c90b0(iVar4);
      *param_2 = 0;
    }
    *(float *)(param_2 + 4) = (float)(longlong)(iVar4 / 10);
    return 0;
  case 0xd:
    if (iVar2 == 0) {
      uVar3 = 0x5f;
    }
    else {
      uVar3 = 0x44;
    }
    bVar1 = func_0x0c4c9448(iVar4,0,uVar3);
    *param_2 = 0;
    *(float *)(param_2 + 4) = (float)bVar1 / 255.0;
    return 0;
  default:
    goto LAB_0c79ebb4;
  case 0xf:
    uVar3 = func_0x0c4c9448(iVar4,0,0x1c);
    *param_2 = 1;
    param_2[6] = (char)((uint)uVar3 >> 0x10);
    *(short *)(param_2 + 4) = (short)uVar3;
    goto LAB_0c79ebb4;
  }
  iVar4 = func_0x0c4c9448(iVar4,0,uVar3);
  *param_2 = 0;
  *(float *)(param_2 + 4) = (float)(longlong)iVar4;
LAB_0c79ebb4:
  return 0;
}


