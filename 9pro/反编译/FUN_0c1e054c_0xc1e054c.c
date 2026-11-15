//  @ 0xc1e054c  (thumb)

undefined4 FUN_0c1e054c(undefined2 *param_1,undefined1 *param_2)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  
  if ((param_1 == (undefined2 *)0x0) || (iVar3 = *(int *)(param_1 + 2), iVar3 == 0)) {
    return 0x16;
  }
  switch(*param_1) {
  case 1:
    iVar3 = func_0x0c44f230();
    break;
  case 2:
    iVar3 = func_0x0c44f220();
    break;
  case 3:
    iVar3 = func_0x0c1ba668(iVar3,0);
    goto code_r0x0c1e0580;
  case 4:
    iVar3 = func_0x0c1ba676(iVar3,0);
code_r0x0c1e0580:
    *param_2 = 0;
    goto code_r0x0c1e0584;
  case 5:
    uVar4 = 0x6e;
    goto code_r0x0c1e05da;
  case 6:
    uVar4 = 0x6f;
code_r0x0c1e05da:
    uVar2 = func_0x0c1c427c(iVar3,0,uVar4);
    *param_2 = 0;
code_r0x0c1e05ea:
    fVar5 = (float)(longlong)(int)(short)uVar2;
code_r0x0c1e0620:
    *(float *)(param_2 + 4) = fVar5;
    return 0;
  case 7:
    if (*(char *)(param_1 + 1) == '\x01') {
      iVar3 = (int)*(short *)(iVar3 + 0x36);
    }
    else {
      iVar3 = func_0x0c1bae40(iVar3,0);
    }
    fVar5 = (float)(longlong)iVar3 * 0.00390625;
    *param_2 = 0;
    goto code_r0x0c1e0620;
  case 8:
    if (*(char *)(param_1 + 1) == '\x01') {
      uVar2 = *(ushort *)(iVar3 + 0x30) / 10;
      *param_2 = 0;
      goto code_r0x0c1e05ea;
    }
    iVar3 = func_0x0c1bae4e(iVar3,0);
    *param_2 = 0;
    iVar3 = (int)(short)(iVar3 / 10);
    goto code_r0x0c1e0584;
  case 9:
    if (*(char *)(param_1 + 1) == '\x01') {
      sVar1 = func_0x0c1ba758();
    }
    else {
      sVar1 = func_0x0c1ba6c8(iVar3,0);
    }
    *(float *)(param_2 + 4) = (float)(longlong)(int)sVar1 / 255.0;
    *param_2 = 0;
    return 0;
  default:
    goto LAB_0c1e05c0;
  case 0xb:
    uVar4 = func_0x0c1ba684(iVar3,0);
    *(undefined4 *)(param_2 + 4) = uVar4;
    *param_2 = 1;
    goto LAB_0c1e05c0;
  }
  *param_2 = 0;
code_r0x0c1e0584:
  *(float *)(param_2 + 4) = (float)(longlong)iVar3;
LAB_0c1e05c0:
  return 0;
}


